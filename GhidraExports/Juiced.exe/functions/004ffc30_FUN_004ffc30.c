// FUN_004ffc30 at 004ffc30

void FUN_004ffc30(int param_1)

{
  int in_EAX;
  int unaff_EBX;
  int in_stack_00000014;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  if ((in_stack_00000030 < *(uint *)(in_EAX + 0x2c)) ||
     ((in_stack_00000030 == *(uint *)(in_EAX + 0x2c) &&
      (in_stack_0000002c <= *(uint *)(in_EAX + 0x28))))) {
    FUN_004fa0c0();
    FUN_004fff80();
  }
  else {
    FUN_005006d0(in_EAX,unaff_EBX + 0x40);
    FUN_004ff7b0();
  }
  if (in_stack_00000014 != 0) {
    FUN_0059ade0();
  }
  if (param_1 != 0) {
    FUN_0059ade0();
  }
  return;
}

