// FUN_005d9f4f at 005d9f4f

int FUN_005d9f4f(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9,
                int param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_bc [72];
  undefined4 local_74;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58 [6];
  undefined4 local_40 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_005e7208();
  FUN_005ead38();
  if (((param_1 == 0) || (param_4 == 0)) || (param_9 == (undefined4 *)0x0)) {
    iVar1 = -0x7789f794;
  }
  else {
    if (param_10 == -1) {
      param_10 = 0x80004;
    }
    iVar1 = FUN_005eb25b(local_bc,param_1,param_2,param_3,0,0);
    if (-1 < iVar1) {
      local_64 = param_5;
      local_60 = param_6;
      local_5c = param_7;
      local_68 = param_4;
      puVar2 = param_9;
      puVar3 = local_58;
      for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = local_40;
      for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_9;
        param_9 = param_9 + 1;
        puVar2 = puVar2 + 1;
      }
      local_20 = local_74;
      local_1c = param_11;
      local_18 = param_8;
      iVar1 = FUN_005eaa56(local_bc,&local_68,param_10);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  thunk_FUN_005ead3e();
  FUN_005e7212();
  return iVar1;
}

