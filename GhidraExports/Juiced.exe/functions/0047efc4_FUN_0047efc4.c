// FUN_0047efc4 at 0047efc4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047efc4(void)

{
  undefined4 unaff_EBP;
  undefined4 in_stack_00000020;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000034;
  uint in_stack_0000003c;
  undefined4 in_stack_00000048;
  uint in_stack_0000004c;
  int in_stack_00000060;
  int in_stack_00000070;
  int in_stack_000002d0;
  
  FUN_005aeea0(unaff_EBP,&stack0x00000060,0);
  if (in_stack_00000060 != 0) {
    FUN_0059ade0();
  }
  FUN_00409370();
  FUN_005aeea0(in_stack_00000020,&stack0x00000060,0);
  if (in_stack_00000060 != 0) {
    FUN_0059ade0();
  }
  FUN_00409370();
  FUN_005aeea0(in_stack_0000002c,&stack0x00000060,0);
  if (in_stack_00000060 != 0) {
    FUN_0059ade0();
  }
  FUN_00409370();
  FUN_005aeea0(in_stack_00000048,&stack0x00000060,0);
  if (in_stack_00000060 != 0) {
    FUN_0059ade0();
  }
  FUN_005aeea0(in_stack_00000034,&stack0x00000070,0);
  if (in_stack_00000070 != 0) {
    FUN_0059ade0();
  }
  if (in_stack_0000003c < in_stack_0000004c) {
    FUN_005af510();
    FUN_005af510();
    FUN_005af510();
    FUN_005af510();
    FUN_005af510();
  }
  *(undefined4 *)(in_stack_000002d0 + 0x14) = 0;
  *(undefined4 *)(in_stack_000002d0 + 0x10) = 1;
  return;
}

