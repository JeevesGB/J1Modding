// FUN_00c64b10 at 00c64b10

void FUN_00c64b10(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_424 [512];
  undefined1 local_224 [512];
  int local_24;
  void *local_20;
  char local_19;
  undefined4 local_18;
  size_t local_14;
  void *local_10;
  void *local_c;
  void *local_8;
  
  local_18 = 0;
  local_c = (void *)0x0;
  local_10 = (void *)0x0;
  local_8 = (void *)0x0;
  local_20 = (void *)0x0;
  local_14 = _strlen(param_1);
  if (param_3 != 0) {
    iVar1 = FUN_00c647d0(param_1);
    local_19 = '\x01' - (iVar1 != 1);
    if (local_19 == '\0') {
      local_8 = operator_new(local_14 + 0x100);
      local_20 = operator_new(local_14 + 0x100);
      FUN_00c55fb0(local_8,param_1,local_20);
    }
    else {
      local_c = operator_new(local_14 * 2 + 0x200);
      local_10 = operator_new(local_14 * 2 + 0x200);
      FUN_00c64800(param_1,local_c);
    }
    for (local_24 = 0; local_24 < param_4; local_24 = local_24 + 1) {
      if (local_19 == '\0') {
        uVar2 = FUN_00c64d70(local_24 * 0x204 + param_3,param_3 + 0x100 + local_24 * 0x204,local_8,
                             local_20);
        *(undefined4 *)(param_3 + 0x200 + local_24 * 0x204) = uVar2;
        FUN_00c55fb0(local_8,local_20);
      }
      else {
        (*DAT_0104d65a)(0,0,param_3 + 0x100 + local_24 * 0x204,0xffffffff,local_424,0x200);
        (*DAT_0104d65a)(0,0,local_24 * 0x204 + param_3,0xffffffff,local_224,0x200);
        uVar2 = FUN_00c64e20(local_224,local_424,local_c,local_10);
        *(undefined4 *)(param_3 + 0x200 + local_24 * 0x204) = uVar2;
        FUN_00d9ff7a(local_c,local_10);
      }
    }
    if (local_19 == '\0') {
      FUN_00c55fb0(param_2,local_8);
    }
    else {
      FUN_00c64860(local_c,param_2);
    }
  }
  return;
}

