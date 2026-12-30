// FUN_00d9c370 at 00d9c370

undefined4 __thiscall FUN_00d9c370(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char local_11;
  int local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = 0;
  while( true ) {
    local_c = FUN_00d9faf0(local_c,param_3,&local_8);
    if (local_c == 0) {
      return 0;
    }
    local_11 = '\x01';
    uVar1 = FUN_00d9bde0(local_c);
    if (local_8 == *(int *)(param_1 + 0x54)) {
      local_11 = FUN_00d9beb0(uVar1,local_c,param_4);
    }
    else if (local_8 == *(int *)(param_1 + 0x58)) {
      local_11 = FUN_00d9c1f0(uVar1,local_c,param_4);
    }
    else if (local_8 == *(int *)(param_1 + 0x5c)) {
      local_11 = FUN_00d9c360(uVar1,local_c,param_4);
    }
    if (local_11 == '\0') break;
    local_c = local_c + 1;
  }
  return 0;
}

