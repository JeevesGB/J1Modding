// FUN_0059fd80 at 0059fd80

void FUN_0059fd80(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint in_stack_0000001c;
  undefined4 in_stack_00000030;
  
  uVar1 = in_stack_0000001c;
  if (*(uint *)(param_1 + -0x14) <= in_stack_0000001c) {
    FUN_0059ecc0();
    FUN_005a02b0(param_2);
    FUN_0059e350();
    return;
  }
  FUN_005a0710(&param_2,param_1);
  if (&stack0x0000000c != (undefined1 *)(param_1 + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(uint *)(param_1 + -0x14) = uVar1;
  FUN_0059fa80();
  FUN_0059e350();
  return;
}

