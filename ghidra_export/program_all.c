// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 8

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r3;
  undefined4 uVar3;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 extraout_r12;
  undefined4 in_r12;
  undefined4 uVar4;
  char in_NG;
  undefined1 in_ZR;
  bool in_CY;
  char in_OV;
  undefined1 uVar5;
  undefined4 in_cr3;
  undefined4 in_s11;
  undefined4 in_s12;
  undefined4 in_s13;
  undefined4 in_s14;
  undefined4 in_s15;
  undefined4 unaff_s16;
  
  if (in_NG != in_OV) {
    param_1 = param_1 + (unaff_r6 >> 0xc);
  }
  uVar5 = in_CY;
  if (!(bool)in_ZR) {
    uVar5 = 0x24000000 < param_4 || param_4 + 0xdc000000 < (uint)in_CY;
    in_OV = SBORROW4(param_4,0x24000000) != SBORROW4(param_4 + 0xdc000000,(uint)!in_CY);
    unaff_r7 = (undefined4 *)(param_4 - (!in_CY + 0x24000000));
    in_NG = (int)unaff_r7 < 0;
    in_ZR = unaff_r7 == (undefined4 *)0x0;
  }
  uVar4 = *(undefined4 *)(param_3 + -4);
  uVar3 = *(undefined4 *)(param_3 + -8);
  iVar2 = *(int *)(param_3 + -0x10);
  uVar1 = *(undefined4 *)(param_3 + -0x14);
  param_3 = param_3 + -0x14;
  if ((bool)uVar5 && !(bool)in_ZR) {
    *unaff_r7 = in_s11;
    unaff_r7[1] = in_s12;
    unaff_r7[2] = in_s13;
    unaff_r7[3] = in_s14;
    unaff_r7[4] = in_s15;
    unaff_r7[5] = unaff_s16;
    unaff_r7 = unaff_r7 + 0xc6;
  }
  if ((bool)in_ZR) {
    software_interrupt(0x15ff8f);
  }
  if (!(bool)uVar5 || (bool)in_ZR) {
    uVar4 = 0x18;
    func_0xff0657ec(param_1,uVar1);
    param_3 = extraout_r2;
    iVar2 = extraout_r3;
    in_r12 = extraout_r12;
  }
  if ((bool)uVar5 && !(bool)in_ZR) {
    coprocessor_movefromRt(4,5,in_cr3);
    in_r12 = coprocessor_movefromRt2(4,5,in_cr3);
  }
  if (!(bool)in_OV) {
    uVar4 = *(undefined4 *)(iVar2 + -4);
    unaff_r8 = *(undefined4 *)(iVar2 + -0x10);
    unaff_r7 = *(undefined4 **)(iVar2 + -0x14);
    uVar3 = *(undefined4 *)(iVar2 + -0x18);
    param_3 = *(int *)(iVar2 + -0x20);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = iVar2;
    *(undefined4 *)(param_3 + 0xc) = uVar3;
    *(undefined4 **)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = uVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r3;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 uVar4;
  char in_NG;
  undefined1 in_ZR;
  bool in_CY;
  undefined1 in_OV;
  undefined1 uVar5;
  undefined4 in_cr3;
  undefined4 in_s11;
  undefined4 in_s12;
  undefined4 in_s13;
  undefined4 in_s14;
  undefined4 in_s15;
  undefined4 unaff_s16;
  
  uVar5 = in_CY;
  if (!(bool)in_ZR) {
    uVar5 = 0x24000000 < param_4 || param_4 + 0xdc000000 < (uint)in_CY;
    in_OV = SBORROW4(param_4,0x24000000) != SBORROW4(param_4 + 0xdc000000,(uint)!in_CY);
    unaff_r7 = (undefined4 *)(param_4 - (!in_CY + 0x24000000));
    in_NG = (int)unaff_r7 < 0;
    in_ZR = unaff_r7 == (undefined4 *)0x0;
  }
  uVar4 = *(undefined4 *)(param_3 + -4);
  uVar3 = *(undefined4 *)(param_3 + -8);
  iVar2 = *(int *)(param_3 + -0x10);
  uVar1 = *(undefined4 *)(param_3 + -0x14);
  param_3 = param_3 + -0x14;
  if ((bool)uVar5 && !(bool)in_ZR) {
    *unaff_r7 = in_s11;
    unaff_r7[1] = in_s12;
    unaff_r7[2] = in_s13;
    unaff_r7[3] = in_s14;
    unaff_r7[4] = in_s15;
    unaff_r7[5] = unaff_s16;
    unaff_r7 = unaff_r7 + 0xc6;
  }
  if ((bool)in_ZR) {
    software_interrupt(0x15ff8f);
  }
  if (!(bool)uVar5 || (bool)in_ZR) {
    uVar4 = 0x18;
    func_0xff0657ec(param_1,uVar1);
    param_3 = extraout_r2;
    iVar2 = extraout_r3;
    in_r12 = extraout_r12;
  }
  if ((bool)uVar5 && !(bool)in_ZR) {
    coprocessor_movefromRt(4,5,in_cr3);
    in_r12 = coprocessor_movefromRt2(4,5,in_cr3);
  }
  if (!(bool)in_OV) {
    uVar4 = *(undefined4 *)(iVar2 + -4);
    unaff_r8 = *(undefined4 *)(iVar2 + -0x10);
    unaff_r7 = *(undefined4 **)(iVar2 + -0x14);
    uVar3 = *(undefined4 *)(iVar2 + -0x18);
    param_3 = *(int *)(iVar2 + -0x20);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = iVar2;
    *(undefined4 *)(param_3 + 0xc) = uVar3;
    *(undefined4 **)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = uVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r3;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 uVar4;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr3;
  undefined4 in_s11;
  undefined4 in_s12;
  undefined4 in_s13;
  undefined4 in_s14;
  undefined4 in_s15;
  undefined4 unaff_s16;
  
  uVar4 = *(undefined4 *)(param_3 + -4);
  uVar3 = *(undefined4 *)(param_3 + -8);
  iVar2 = *(int *)(param_3 + -0x10);
  uVar1 = *(undefined4 *)(param_3 + -0x14);
  param_3 = param_3 + -0x14;
  if ((bool)in_CY && !(bool)in_ZR) {
    *unaff_r7 = in_s11;
    unaff_r7[1] = in_s12;
    unaff_r7[2] = in_s13;
    unaff_r7[3] = in_s14;
    unaff_r7[4] = in_s15;
    unaff_r7[5] = unaff_s16;
    unaff_r7 = unaff_r7 + 0xc6;
  }
  if ((bool)in_ZR) {
    software_interrupt(0x15ff8f);
  }
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar4 = 0x18;
    func_0xff0657ec(param_1,uVar1);
    param_3 = extraout_r2;
    iVar2 = extraout_r3;
    in_r12 = extraout_r12;
  }
  if ((bool)in_CY && !(bool)in_ZR) {
    coprocessor_movefromRt(4,5,in_cr3);
    in_r12 = coprocessor_movefromRt2(4,5,in_cr3);
  }
  if (!(bool)in_OV) {
    uVar4 = *(undefined4 *)(iVar2 + -4);
    unaff_r8 = *(undefined4 *)(iVar2 + -0x10);
    unaff_r7 = *(undefined4 **)(iVar2 + -0x14);
    uVar3 = *(undefined4 *)(iVar2 + -0x18);
    param_3 = *(int *)(iVar2 + -0x20);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = iVar2;
    *(undefined4 *)(param_3 + 0xc) = uVar3;
    *(undefined4 **)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = uVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int extraout_r2;
  int extraout_r3;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr3;
  undefined4 in_s11;
  undefined4 in_s12;
  undefined4 in_s13;
  undefined4 in_s14;
  undefined4 in_s15;
  undefined4 unaff_s16;
  
  if ((bool)in_CY && !(bool)in_ZR) {
    *unaff_r7 = in_s11;
    unaff_r7[1] = in_s12;
    unaff_r7[2] = in_s13;
    unaff_r7[3] = in_s14;
    unaff_r7[4] = in_s15;
    unaff_r7[5] = unaff_s16;
    unaff_r7 = unaff_r7 + 0xc6;
  }
  if ((bool)in_ZR) {
    software_interrupt(0x15ff8f);
  }
  if (!(bool)in_CY || (bool)in_ZR) {
    unaff_lr = 0x18;
    func_0xff0657ec();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    in_r12 = extraout_r12;
  }
  if ((bool)in_CY && !(bool)in_ZR) {
    coprocessor_movefromRt(4,5,in_cr3);
    in_r12 = coprocessor_movefromRt2(4,5,in_cr3);
  }
  if (!(bool)in_OV) {
    unaff_lr = *(undefined4 *)(param_4 + -4);
    unaff_r8 = *(undefined4 *)(param_4 + -0x10);
    unaff_r7 = *(undefined4 **)(param_4 + -0x14);
    unaff_r6 = *(undefined4 *)(param_4 + -0x18);
    param_3 = *(int *)(param_4 + -0x20);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = param_4;
    *(undefined4 *)(param_3 + 0xc) = unaff_r6;
    *(undefined4 **)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = unaff_lr;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int extraout_r2;
  int extraout_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr3;
  
  if ((bool)in_ZR) {
    software_interrupt(0x15ff8f);
  }
  if (!(bool)in_CY || (bool)in_ZR) {
    unaff_lr = 0x18;
    func_0xff0657ec();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    in_r12 = extraout_r12;
  }
  if ((bool)in_CY && !(bool)in_ZR) {
    coprocessor_movefromRt(4,5,in_cr3);
    in_r12 = coprocessor_movefromRt2(4,5,in_cr3);
  }
  if (!(bool)in_OV) {
    unaff_lr = *(undefined4 *)(param_4 + -4);
    unaff_r8 = *(undefined4 *)(param_4 + -0x10);
    unaff_r7 = *(undefined4 *)(param_4 + -0x14);
    unaff_r6 = *(undefined4 *)(param_4 + -0x18);
    param_3 = *(int *)(param_4 + -0x20);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = param_4;
    *(undefined4 *)(param_3 + 0xc) = unaff_r6;
    *(undefined4 *)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = unaff_lr;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int extraout_r2;
  int extraout_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr3;
  
  if (!(bool)in_CY || (bool)in_ZR) {
    unaff_lr = 0x18;
    func_0xff0657ec();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    in_r12 = extraout_r12;
  }
  if ((bool)in_CY && !(bool)in_ZR) {
    coprocessor_movefromRt(4,5,in_cr3);
    in_r12 = coprocessor_movefromRt2(4,5,in_cr3);
  }
  if (!(bool)in_OV) {
    unaff_lr = *(undefined4 *)(param_4 + -4);
    unaff_r8 = *(undefined4 *)(param_4 + -0x10);
    unaff_r7 = *(undefined4 *)(param_4 + -0x14);
    unaff_r6 = *(undefined4 *)(param_4 + -0x18);
    param_3 = *(int *)(param_4 + -0x20);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = param_4;
    *(undefined4 *)(param_3 + 0xc) = unaff_r6;
    *(undefined4 *)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = unaff_lr;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr3;
  
  if (in_CY && !in_ZR) {
    coprocessor_movefromRt(4,5,in_cr3);
    in_r12 = coprocessor_movefromRt2(4,5,in_cr3);
  }
  if (!in_OV) {
    unaff_lr = *(undefined4 *)(param_4 + -4);
    unaff_r8 = *(undefined4 *)(param_4 + -0x10);
    unaff_r7 = *(undefined4 *)(param_4 + -0x14);
    unaff_r6 = *(undefined4 *)(param_4 + -0x18);
    param_3 = *(int *)(param_4 + -0x20);
  }
  if (!in_ZR && (bool)in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = param_4;
    *(undefined4 *)(param_3 + 0xc) = unaff_r6;
    *(undefined4 *)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = unaff_lr;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  
  if (!in_OV) {
    unaff_lr = *(undefined4 *)(param_4 + -4);
    unaff_r8 = *(undefined4 *)(param_4 + -0x10);
    unaff_r7 = *(undefined4 *)(param_4 + -0x14);
    unaff_r6 = *(undefined4 *)(param_4 + -0x18);
    param_3 = *(int *)(param_4 + -0x20);
  }
  if (!in_ZR && (bool)in_NG == in_OV) {
    *(int *)(param_3 + 4) = param_3;
    *(int *)(param_3 + 8) = param_4;
    *(undefined4 *)(param_3 + 0xc) = unaff_r6;
    *(undefined4 *)(param_3 + 0x10) = unaff_r7;
    *(undefined4 *)(param_3 + 0x14) = unaff_r8;
    *(undefined4 *)(param_3 + 0x18) = in_r12;
    *(undefined4 *)(param_3 + 0x1c) = unaff_lr;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


