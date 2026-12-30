// FUN_00b7ea70 at 00b7ea70

uint FUN_00b7ea70(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_5 != (undefined4 *)0x0) {
    _memset(param_5,0,8);
  }
  FUN_00b7edf0(param_1,0);
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  local_8 = (*DAT_0104d8ce)(0,0,0xf003f);
  if (local_8 == 0) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
      uVar2 = (*DAT_0104d576)();
      param_5[1] = uVar2;
    }
  }
  else {
    if (param_4 == 0) {
      local_14 = 3;
    }
    else {
      local_14 = 1;
    }
    local_c = (*DAT_0104d8d2)(local_8,param_1,param_2,0xf01ff,1,local_14,1,param_3,0,0,0,0,0);
    if ((local_c == 0) &&
       ((iVar1 = (*DAT_0104d576)(), iVar1 == 0x431 || (iVar1 = (*DAT_0104d576)(), iVar1 == 0x430))))
    {
      local_c = (*DAT_0104d8d6)(local_8,param_1,0xf01ff);
    }
    if (local_c == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 2;
        uVar2 = (*DAT_0104d576)();
        param_5[1] = uVar2;
      }
    }
    else {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_10 = (*DAT_0104d8da)(local_c,0,0);
      if (local_10 == 0) {
        iVar1 = (*DAT_0104d576)();
        local_10 = (uint)(iVar1 == 0x420);
        if ((local_10 == 0) && (param_5 != (undefined4 *)0x0)) {
          *param_5 = 3;
          uVar2 = (*DAT_0104d576)();
          param_5[1] = uVar2;
        }
      }
      else {
        local_10 = FUN_00b7ec80(local_c,4,&local_30);
        if ((local_10 == 0) && (param_5 != (undefined4 *)0x0)) {
          *param_5 = 4;
          uVar2 = (*DAT_0104d576)();
          param_5[1] = uVar2;
        }
      }
      if (local_10 == 0) {
        (*DAT_0104d8de)(local_c);
        if (local_c != 0) {
          (*DAT_0104d8e2)(local_c);
        }
        return 0;
      }
    }
    (*DAT_0104d8e2)(local_8);
  }
  if (local_c != 0) {
    (*DAT_0104d8e2)(local_c);
  }
  return local_10;
}

