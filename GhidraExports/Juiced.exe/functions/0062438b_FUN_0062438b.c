// FUN_0062438b at 0062438b

int __thiscall FUN_0062438b(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_1c [16];
  double local_c;
  
  if (param_2 != (int *)0x0) {
    if ((param_2[6] * param_2[5] == 1) && (iVar1 = FUN_0061e6b8(param_2[4]), iVar1 != 0)) {
      iVar1 = FUN_0061f04c(param_2);
      if (((iVar1 != 0) && (iVar1 = FUN_00623b2e(param_2,local_1c), -1 < iVar1)) &&
         (iVar1 = FUN_0061ef72(&local_c,local_1c,param_2 + 0xc), -1 < iVar1)) {
        if (local_c == 0.0) {
          param_3 = param_4;
        }
        iVar1 = FUN_006483c9(param_3);
        return iVar1;
      }
      iVar1 = FUN_005f890c(0x24);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00648c41();
      }
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x10) = 2;
        iVar2 = (**(code **)(*param_2 + 4))();
        *(int *)(iVar1 + 0x18) = iVar2;
        if (iVar2 != 0) {
          if (param_3 != (int *)0x0) {
            iVar2 = (**(code **)(*param_3 + 4))();
            *(int *)(iVar1 + 0x1c) = iVar2;
            if (iVar2 == 0) {
              return 0;
            }
          }
          if (param_4 != (int *)0x0) {
            iVar2 = (**(code **)(*param_4 + 4))();
            *(int *)(iVar1 + 0x20) = iVar2;
            if (iVar2 == 0) {
              return 0;
            }
          }
          iVar2 = FUN_005f890c(0x14);
          if (iVar2 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_00648421(iVar1,0,"Stmts");
          }
          if (iVar1 != 0) {
            return iVar1;
          }
        }
      }
    }
    else {
      FUN_0061e0cb(param_1,param_2 + 0xc,0xbcb,"float expected");
    }
  }
  return 0;
}

