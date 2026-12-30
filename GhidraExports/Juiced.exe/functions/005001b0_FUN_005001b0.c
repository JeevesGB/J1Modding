// FUN_005001b0 at 005001b0

void FUN_005001b0(void)

{
  uint uVar1;
  uint uVar2;
  int in_EAX;
  uint in_stack_00000014;
  uint in_stack_00000018;
  int in_stack_00000088;
  int in_stack_00000098;
  
  uVar2 = in_stack_00000018;
  uVar1 = in_stack_00000014;
  while( true ) {
    if ((uVar2 < *(uint *)(in_EAX + -0x9c)) ||
       ((uVar2 == *(uint *)(in_EAX + -0x9c) && (uVar1 <= *(uint *)(in_EAX + -0xa0))))) break;
    FUN_004ff800(in_EAX,in_EAX + -0xb0);
    in_EAX = in_EAX + -0xb0;
  }
  FUN_004ff800(in_EAX,&stack0x00000004);
  if (in_stack_00000098 != 0) {
    FUN_0059ade0();
  }
  if (in_stack_00000088 != 0) {
    FUN_0059ade0();
  }
  return;
}

