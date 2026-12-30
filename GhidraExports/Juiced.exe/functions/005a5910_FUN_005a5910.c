// FUN_005a5910 at 005a5910

void __thiscall FUN_005a5910(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint in_stack_0000001c;
  
  while (param_3 < param_1) {
    iVar3 = (param_1 + -1) / 2;
    iVar1 = param_2 + iVar3 * -0x14;
    if (in_stack_0000001c <= *(uint *)(iVar1 + -4)) break;
    iVar4 = param_2 + (param_1 * 5 + 5) * -4;
    if (iVar1 + -0x14 != iVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar1 + -4);
    param_1 = iVar3;
  }
  puVar2 = (undefined4 *)(param_2 + (param_1 * 5 + 5) * -4);
  if (&param_4 != puVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  puVar2[4] = in_stack_0000001c;
  if (param_4 != 0) {
    FUN_0059ade0();
  }
  return;
}

