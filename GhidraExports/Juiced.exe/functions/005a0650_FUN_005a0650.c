// FUN_005a0650 at 005a0650

void __thiscall FUN_005a0650(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint in_stack_0000001c;
  
  while (param_3 < param_1) {
    iVar4 = (param_1 + -1) / 2;
    iVar1 = param_2 + iVar4 * -0x24;
    if (in_stack_0000001c <= *(uint *)(iVar1 + -0x14)) break;
    iVar3 = param_2 + (param_1 * 9 + 9) * -4;
    if (iVar1 + -0x24 != iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar1 + -0x14);
    FUN_0059fa80(iVar1 + -0x10);
    param_1 = iVar4;
  }
  puVar2 = (undefined1 *)(param_2 + (param_1 * 9 + 9) * -4);
  if (&stack0x0000000c != puVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(uint *)(puVar2 + 0x10) = in_stack_0000001c;
  FUN_0059fa80(&stack0x00000020);
  FUN_0059e350();
  return;
}

