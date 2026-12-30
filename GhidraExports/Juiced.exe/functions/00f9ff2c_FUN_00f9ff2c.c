// FUN_00f9ff2c at 00f9ff2c

undefined4 FUN_00f9ff2c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_stack_00000018;
  uint in_stack_0000001c;
  uint local_24 [3];
  int local_18;
  byte local_11;
  int local_10;
  int local_c;
  int local_8;
  
  if ((in_stack_00000018 == 0) || (in_stack_0000001c < 8)) {
    uVar1 = 3;
  }
  else {
    local_8 = FUN_00f9fb9c(*param_2);
    if (local_8 == 0) {
      uVar1 = 5;
    }
    else {
      for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
        local_11 = 0;
        for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
          (*(code *)0x244c8dba)(local_24);
          local_11 = local_11 | (byte)((local_24[0] & 1) << ((byte)local_18 & 0x1f));
        }
        *(byte *)(local_8 + local_10 + 8) = local_11;
      }
      local_c = in_stack_00000018;
      FUN_00fa63bc(in_stack_00000018 + 4,local_8 + 8,8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

