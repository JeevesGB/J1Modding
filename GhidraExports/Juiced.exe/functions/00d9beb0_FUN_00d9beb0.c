// FUN_00d9beb0 at 00d9beb0

undefined4 __thiscall FUN_00d9beb0(int param_1,undefined4 param_2,int param_3)

{
  size_t sVar1;
  char *_Str;
  undefined4 uVar2;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = *(int *)(param_3 + 2);
  local_8 = local_c - *(int *)(*(int *)(param_1 + 0x24) + 0x34);
  local_14 = FUN_00c3b150(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),local_8,
                          &local_18,&local_10);
  if (local_14 != 0) {
    _Str = *(char **)(*(int *)(*(int *)(*(int *)(param_1 + 0x30) + local_18 * 4) + 0x10) + 0xc +
                     local_10 * 0x18);
    uVar2 = 0;
    sVar1 = _strlen(_Str);
    local_1c = FUN_00d9af30(sVar1,_Str,uVar2);
    local_20 = (undefined4 *)0x0;
    FUN_00d9bf80(param_2,local_8,&local_20);
    if (local_20 != (undefined4 *)0x0) {
      local_20[2] = local_1c;
      *local_20 = 0;
    }
  }
  return 1;
}

