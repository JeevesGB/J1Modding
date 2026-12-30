// FUN_004ffb30 at 004ffb30

void FUN_004ffb30(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int unaff_EBX;
  int iVar2;
  int local_40;
  int iStack_30;
  
  FUN_00500210(unaff_EBX,param_1,param_3);
  if (param_1 < param_2) {
    iVar2 = param_1 + 0x10;
    do {
      if ((*(uint *)(unaff_EBX + 0x2c) <= *(uint *)(iVar2 + 0x1c)) &&
         ((*(uint *)(iVar2 + 0x1c) != *(uint *)(unaff_EBX + 0x2c) ||
          (*(uint *)(unaff_EBX + 0x28) < *(uint *)(iVar2 + 0x18))))) {
        FUN_004fa0c0();
        if (unaff_EBX != iVar2 + -0x10) {
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        if (unaff_EBX + 0x10 != iVar2) {
          thunk_FUN_01060c70();
        }
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(unaff_EBX + 0x20);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(unaff_EBX + 0x28);
        *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x2c);
        *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(unaff_EBX + 0x30);
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(unaff_EBX + 0x34);
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(unaff_EBX + 0x38);
        FUN_004fa0c0();
        FUN_00500270();
        if (iStack_30 != 0) {
          FUN_0059ade0();
        }
        if (local_40 != 0) {
          FUN_0059ade0();
        }
      }
      uVar1 = iVar2 + 0x30;
      iVar2 = iVar2 + 0x40;
    } while (uVar1 < param_2);
  }
  FUN_004ffe00(unaff_EBX,param_3);
  return;
}

