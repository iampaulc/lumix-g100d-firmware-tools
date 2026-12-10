# lumix-g100d-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix G100D** (`G100DV15.bin`, v1.50 (0x0150)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **G100D** ("MC3231" (rev 0x0150)) |
| **Firmware File** | `G100DV15.bin` (100.53 MB, v1.50 (0x0150)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 37 (8 plain/sparse [flg=2], 29 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/fts/zip/G100DV15.zip |

## Usage

```bash
node open-camera-firmware.mjs info G100DV15.bin
node open-camera-firmware.mjs unpack G100DV15.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
