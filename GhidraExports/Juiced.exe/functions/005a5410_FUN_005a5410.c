// FUN_005a5410 at 005a5410

void __thiscall FUN_005a5410(int param_1)

{
  undefined4 in_EAX;
  int unaff_EBP;
  int unaff_EDI;
  int in_stack_0000001c;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000034;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(unaff_EDI + 0x10) = in_EAX;
  if (in_stack_0000002c == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar1 = 0;
  uVar2 = 0;
  if (in_stack_0000002c == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar3 = 0;
  FUN_00429820(in_stack_00000024,in_stack_00000028);
  FUN_005a57e0(unaff_EBP,0,(unaff_EBP - in_stack_0000001c) / 0x14,uVar1,uVar2,in_stack_0000002c,
               uVar3,in_stack_00000034);
  if (in_stack_00000024 != 0) {
    FUN_0059ade0();
  }
  return;
}

