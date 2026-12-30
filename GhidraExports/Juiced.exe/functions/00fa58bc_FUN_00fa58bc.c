// FUN_00fa58bc at 00fa58bc

undefined4 FUN_00fa58bc(undefined4 param_1,undefined4 *param_2)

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
  local_8 = (*(code *)0x8b08538b)(0,0,0xf003f);
  local_c = 0;
  if (local_8 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
      uVar1 = (*(code *)0x8bffff34)();
      param_2[1] = uVar1;
    }
    uVar1 = 0;
  }
  else {
    local_c = (*(code *)0xbe182444)(local_8,param_1,0xf01ff);
    if (local_c == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 2;
        uVar1 = (*(code *)0x8bffff34)();
        param_2[1] = uVar1;
      }
      (*(code *)0xe80574c9)(local_8);
      uVar1 = 0;
    }
    else {
      iVar2 = (*(code *)0xd5e81824)(local_c,local_2c);
      if (iVar2 == 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 5;
          uVar1 = (*(code *)0x8bffff34)();
          param_2[1] = uVar1;
        }
        (*(code *)0xe80574c9)(local_c);
        (*(code *)0xe80574c9)(local_8);
        uVar1 = 0;
      }
      else {
        if (local_28 != 1) {
          iVar2 = (*(code *)0x8dffff34)(local_c,1,local_2c);
          if (iVar2 == 0) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 6;
              uVar1 = (*(code *)0x8bffff34)();
              param_2[1] = uVar1;
            }
            (*(code *)0xe80574c9)(local_c);
            (*(code *)0xe80574c9)(local_8);
            return 0;
          }
          (*(code *)0xffff34a8)(100);
          while ((iVar2 = (*(code *)0xd5e81824)(local_c,local_2c), iVar2 != 0 && (local_28 == 3))) {
            (*(code *)0xffff34a8)(100);
          }
          (*(code *)0xffff34a8)(5000);
          if (local_28 != 1) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 7;
              uVar1 = (*(code *)0x8bffff34)();
              param_2[1] = uVar1;
            }
            (*(code *)0xe80574c9)(local_c);
            (*(code *)0xe80574c9)(local_8);
            return 0;
          }
        }
        iVar2 = (*(code *)0x4c8dba04)(local_c);
        if (iVar2 == 0) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 8;
            uVar1 = (*(code *)0x8bffff34)();
            param_2[1] = uVar1;
          }
          (*(code *)0xe80574c9)(local_c);
          (*(code *)0xe80574c9)(local_8);
          uVar1 = 0;
        }
        else {
          (*(code *)0xe80574c9)(local_c);
          (*(code *)0xe80574c9)(local_8);
          FUN_00fa5e2c(param_1);
          FUN_00fa5edc(param_1,local_42c,0x400);
          (*(code *)0x344ee818)(local_42c);
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}

