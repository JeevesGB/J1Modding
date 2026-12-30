// FUN_005a5660 at 005a5660

void FUN_005a5660(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint in_stack_00000018;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = param_1;
  while (in_stack_00000018 < uVar1) {
    if (param_1 != iVar2 + -0x14) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(param_1 + 0x10);
    uVar1 = *(uint *)(param_1 + 0x24);
    param_1 = param_1 + 0x14;
    iVar2 = iVar2 + 0x14;
  }
  if (&param_2 != (undefined4 *)(iVar2 + -0x14)) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(uint *)(iVar2 + -4) = in_stack_00000018;
  if (param_2 != 0) {
    FUN_0059ade0();
  }
  return;
}

