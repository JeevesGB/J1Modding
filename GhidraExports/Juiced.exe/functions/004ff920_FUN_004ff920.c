// FUN_004ff920 at 004ff920

uint __thiscall FUN_004ff920(uint param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int in_stack_00000014;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  do {
    while( true ) {
      if ((*(uint *)(param_1 + 0x2c) < in_stack_00000030) ||
         ((*(uint *)(param_1 + 0x2c) == in_stack_00000030 &&
          (*(uint *)(param_1 + 0x28) <= in_stack_0000002c)))) break;
      param_1 = param_1 + 0x40;
    }
    do {
      uVar1 = in_EAX;
      in_EAX = uVar1 - 0x40;
      if (in_stack_00000030 < *(uint *)(uVar1 - 0x14)) break;
    } while ((in_stack_00000030 != *(uint *)(uVar1 - 0x14)) ||
            (*(uint *)(uVar1 - 0x18) < in_stack_0000002c));
    if (in_EAX <= param_1) {
      if (in_stack_00000014 != 0) {
        FUN_0059ade0();
      }
      if (param_2 != 0) {
        FUN_0059ade0();
      }
      return param_1;
    }
    FUN_004ffef0();
    param_1 = param_1 + 0x40;
  } while( true );
}

