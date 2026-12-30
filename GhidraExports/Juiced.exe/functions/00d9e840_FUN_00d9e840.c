// FUN_00d9e840 at 00d9e840

int FUN_00d9e840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                code *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  uint local_8;
  
  local_8 = 3;
  local_c = 0;
  while( true ) {
    cVar1 = FUN_00d9ec60(&param_1,param_2,&param_3,param_4,local_8);
    if (cVar1 == '\0') break;
    local_10 = FUN_00d9ed20(param_1,param_2,param_3,param_4,0);
    if (local_8 <= local_10) {
      (*param_5)(param_1,param_3,local_8);
    }
    local_c = local_c + local_8;
    puVar2 = (undefined4 *)iterator__operator_(local_14,local_8);
    param_1 = *puVar2;
    puVar2 = (undefined4 *)iterator__operator_(local_18,local_8);
    param_3 = *puVar2;
  }
  return local_c;
}

