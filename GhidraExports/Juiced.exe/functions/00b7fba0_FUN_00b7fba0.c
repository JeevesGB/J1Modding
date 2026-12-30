// FUN_00b7fba0 at 00b7fba0

undefined4 FUN_00b7fba0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000018;
  uint in_stack_0000001c;
  code *in_stack_00000020;
  undefined4 local_2c;
  void *local_28;
  uint local_24 [2];
  int local_1c;
  byte local_15;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if ((in_stack_00000018 == 0) || (in_stack_0000001c < 0x208)) {
    uVar1 = 3;
  }
  else {
    local_10 = FUN_00b7f610(*param_2);
    if (local_10 == 0) {
      uVar1 = 5;
    }
    else {
      local_c = in_stack_00000018;
      _memcpy((void *)(in_stack_00000018 + 4),(void *)(local_10 + 0x10c),8);
      for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
        local_15 = 0;
        for (local_1c = 0; local_1c < 8; local_1c = local_1c + 1) {
          (*DAT_0104d5be)(local_24);
          local_15 = local_15 | (byte)((local_24[0] & 1) << ((byte)local_1c & 0x1f));
        }
        *(byte *)(local_10 + local_14 + 0x210) = local_15;
      }
      local_8 = 0x100;
      if ((in_stack_00000020 != (code *)0x0) &&
         (local_28 = operator_new(8), local_28 != (void *)0x0)) {
        local_2c = 8;
        iVar2 = (*in_stack_00000020)(1,local_10 + 0x210,8,local_28,&local_2c);
        if (iVar2 == 0) {
          _memcpy((void *)(local_10 + 0x210),local_28,8);
        }
      }
      _memcpy((void *)(local_c + 0x108),(void *)(local_10 + 0x210),8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

