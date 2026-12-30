// FUN_00b7edf0 at 00b7edf0

undefined4 FUN_00b7edf0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_42c [1024];
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  if (param_2 != (undefined4 *)0x0) {
    _memset(param_2,0,8);
  }
  local_8 = (*DAT_0104d8ce)(0,0,0xf003f);
  local_c = 0;
  if (local_8 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
      uVar1 = (*DAT_0104d576)();
      param_2[1] = uVar1;
    }
    uVar1 = 0;
  }
  else {
    local_c = (*DAT_0104d8d6)(local_8,param_1,0xf01ff);
    if (local_c == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 2;
        uVar1 = (*DAT_0104d576)();
        param_2[1] = uVar1;
      }
      (*DAT_0104d8e2)(local_8);
      uVar1 = 0;
    }
    else {
      iVar2 = (*DAT_0104d8ca)(local_c,local_2c);
      if (iVar2 == 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 5;
          uVar1 = (*DAT_0104d576)();
          param_2[1] = uVar1;
        }
        (*DAT_0104d8e2)(local_c);
        (*DAT_0104d8e2)(local_8);
        uVar1 = 0;
      }
      else {
        if (local_28 != 1) {
          iVar2 = (*DAT_0104d8c6)(local_c,1,local_2c);
          if (iVar2 == 0) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 6;
              uVar1 = (*DAT_0104d576)();
              param_2[1] = uVar1;
            }
            (*DAT_0104d8e2)(local_c);
            (*DAT_0104d8e2)(local_8);
            return 0;
          }
          (*DAT_0104d5b6)(100);
          while ((iVar2 = (*DAT_0104d8ca)(local_c,local_2c), iVar2 != 0 && (local_28 == 3))) {
            (*DAT_0104d5b6)(100);
          }
          (*DAT_0104d5b6)(5000);
          if (local_28 != 1) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 7;
              uVar1 = (*DAT_0104d576)();
              param_2[1] = uVar1;
            }
            (*DAT_0104d8e2)(local_c);
            (*DAT_0104d8e2)(local_8);
            return 0;
          }
        }
        iVar2 = (*DAT_0104d8de)(local_c);
        if (iVar2 == 0) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 8;
            uVar1 = (*DAT_0104d576)();
            param_2[1] = uVar1;
          }
          (*DAT_0104d8e2)(local_c);
          (*DAT_0104d8e2)(local_8);
          uVar1 = 0;
        }
        else {
          (*DAT_0104d8e2)(local_c);
          (*DAT_0104d8e2)(local_8);
          FUN_00b7f360(param_1);
          FUN_00b7f410(param_1,local_42c,0x400);
          (*DAT_0104d5ae)(local_42c);
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}

