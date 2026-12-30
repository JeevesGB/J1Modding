// FUN_005d9d6e at 005d9d6e

int FUN_005d9d6e(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 *param_8,int param_9,
                undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_cc [72];
  undefined4 local_84;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_005e7208();
  FUN_005eab93();
  if (param_1 == 0) {
    iVar2 = -0x7789f794;
  }
  else if ((param_4 == 0) || (param_8 == (undefined4 *)0x0)) {
    iVar2 = -0x7789f794;
  }
  else {
    if (param_9 == -1) {
      param_9 = 0x80004;
    }
    iVar1 = FUN_005ead67(local_cc,param_1,param_2,param_3,0,0);
    if (-1 < iVar1) {
      local_60 = param_5;
      local_5c = param_6;
      local_64 = param_4;
      local_58 = 0;
      local_54[0] = *param_8;
      local_54[1] = param_8[1];
      local_54[2] = param_8[2];
      local_54[3] = param_8[3];
      local_44 = 0;
      local_40 = 1;
      puVar3 = local_54;
      puVar4 = local_3c;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      local_1c = local_84;
      local_18 = param_10;
      local_14 = param_7;
      iVar1 = FUN_005eaa56(local_cc,&local_64,param_9);
      iVar2 = 0;
      if (-1 < iVar1) goto LAB_005d9e3f;
    }
    iVar2 = iVar1;
  }
LAB_005d9e3f:
  thunk_FUN_005eac85();
  FUN_005e7212();
  return iVar2;
}

