// FUN_0059f7f0 at 0059f7f0

uint * FUN_0059f7f0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000020;
  
  while( true ) {
    uVar1 = *(uint *)(param_2 - 0x14);
    while (uVar1 < in_stack_00000020) {
      uVar1 = *(uint *)(param_2 - 0x38);
      param_2 = param_2 - 0x24;
    }
    uVar1 = *(uint *)(param_3 + 0x10);
    uVar2 = param_3;
    while (param_3 = uVar2 + 0x24, in_stack_00000020 < uVar1) {
      uVar1 = *(uint *)(uVar2 + 0x34);
      uVar2 = param_3;
    }
    if (param_2 <= param_3) break;
    param_2 = param_2 - 0x24;
    FUN_005a01f0();
  }
  *param_1 = param_2;
  FUN_0059e350();
  return param_1;
}

