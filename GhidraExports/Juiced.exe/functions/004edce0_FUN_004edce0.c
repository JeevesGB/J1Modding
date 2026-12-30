// FUN_004edce0 at 004edce0

int FUN_004edce0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_64;
  char local_60;
  undefined4 local_5c [12];
  undefined4 local_2c [11];
  
  iVar1 = FUN_004edd90();
  if (iVar1 == 0) {
    local_5c[0xb] = param_1;
    local_5c[1] = 0;
    local_5c[0] = 10000;
    local_5c[2] = 0;
    local_5c[3] = 0;
    local_5c[4] = 0;
    local_5c[5] = 0;
    local_5c[6] = 0;
    local_5c[7] = 0;
    local_5c[8] = 0;
    local_5c[9] = 0xffffffff;
    local_5c[10] = 0;
    puVar2 = local_5c;
    puVar3 = local_2c;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    thunk_FUN_0105dfb0(&DAT_00769210,local_5c + 0xb);
    if (local_60 != '\0') {
      if (DAT_0075e020 != (int *)0x0) {
        (**(code **)(*DAT_0075e020 + 0x10))(param_1);
      }
      return local_64 + 0x14;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  return 0;
}

