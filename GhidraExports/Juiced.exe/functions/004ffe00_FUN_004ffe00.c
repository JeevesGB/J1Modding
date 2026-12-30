// FUN_004ffe00 at 004ffe00

void FUN_004ffe00(int param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_30;
  
  if (0x40 < (int)(in_EAX - param_1 & 0xffffffc0U)) {
    iVar1 = in_EAX + -0x30;
    do {
      FUN_004fa0c0();
      if (param_1 != iVar1 + -0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (param_1 + 0x10 != iVar1) {
        thunk_FUN_01060c70();
      }
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x38);
      FUN_004fa0c0();
      FUN_00500270(param_1,0,(-0x10 - param_1) + iVar1 >> 6);
      if (uStack_30 != 0) {
        FUN_0059ade0();
      }
      if (local_40 != 0) {
        FUN_0059ade0();
      }
      iVar1 = iVar1 + -0x40;
    } while (0x40 < (int)((0x30 - param_1) + iVar1 & 0xffffffc0U));
  }
  return;
}

