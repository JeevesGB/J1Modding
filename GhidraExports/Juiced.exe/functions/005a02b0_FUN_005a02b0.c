// FUN_005a02b0 at 005a02b0

void FUN_005a02b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint in_stack_00000018;
  
  uVar2 = in_stack_00000018;
  puVar3 = (uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x10);
  while (uVar2 < uVar1) {
    if (puVar3 + -4 != (uint *)(param_1 + -0x24)) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    *(uint *)(param_1 + -0x14) = *puVar3;
    FUN_0059fa80(puVar3 + 1);
    puVar3 = puVar3 + 9;
    param_1 = param_1 + 0x24;
    uVar1 = *puVar3;
  }
  if (&stack0x00000008 != (undefined1 *)(param_1 + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(uint *)(param_1 + -0x14) = uVar2;
  FUN_0059fa80(&stack0x0000001c);
  FUN_0059e350();
  return;
}

