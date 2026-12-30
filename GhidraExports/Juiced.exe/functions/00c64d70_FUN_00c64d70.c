// FUN_00c64d70 at 00c64d70

int FUN_00c64d70(char *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int local_c;
  undefined1 *local_8;
  
  local_c = 0;
  local_8 = param_3;
  uVar3 = 0;
  sVar1 = _strlen(param_1);
  FUN_00c55fb0(param_4,&DAT_0103d2c8,uVar3,sVar1);
  while (puVar2 = (undefined1 *)FUN_00c560b0(local_8,param_1), puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    FUN_00c55fc0(param_4,local_8);
    FUN_00c55fc0(param_4,param_2);
    local_8 = puVar2 + sVar1;
    local_c = local_c + 1;
  }
  FUN_00c55fc0(param_4,local_8);
  return local_c;
}

