// FUN_00c63210 at 00c63210

void * FUN_00c63210(char *param_1)

{
  size_t sVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  void *local_8;
  
  sVar1 = _strlen(param_1);
  uVar2 = extraout_var;
  local_8 = operator_new(sVar1 + 1);
  if (local_8 != (void *)0x0) {
    FUN_00c55fb0(local_8,param_1,uVar2);
    FUN_00c64230(&local_8);
  }
  return local_8;
}

