// FUN_005a4fb0 at 005a4fb0

uint * FUN_005a4fb0(uint *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000020;
  
  while( true ) {
    uVar1 = *(uint *)(param_2 - 4);
    while (uVar1 < in_stack_00000020) {
      uVar1 = *(uint *)(param_2 - 0x18);
      param_2 = param_2 - 0x14;
    }
    uVar1 = *(uint *)(param_3 + 0x10);
    uVar2 = param_3;
    while (param_3 = uVar2 + 0x14, in_stack_00000020 < uVar1) {
      uVar1 = *(uint *)(uVar2 + 0x24);
      uVar2 = param_3;
    }
    if (param_2 <= param_3) break;
    param_2 = param_2 - 0x14;
    FUN_005a55c0();
  }
  *param_1 = param_2;
  if (param_4 != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

