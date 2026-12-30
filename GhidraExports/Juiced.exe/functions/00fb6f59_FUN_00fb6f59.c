// FUN_00fb6f59 at 00fb6f59

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00fb6f59(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  iVar2 = _DAT_10009a68;
  if (param_2 != 0) {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_00fb6fa1;
    if ((_DAT_1000a15c != (code *)0x0) &&
       (iVar2 = (*_DAT_1000a15c)(param_1,param_2,param_3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_00fb6e80(param_1,param_2,param_3);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_00fb6fa1:
  iVar2 = FUN_00fb6e4c(param_1,param_2,param_3);
  if (param_2 == 1) {
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_00fb6e80(param_1,0,param_3);
  }
  if ((param_2 != 0) && (param_2 != 3)) {
    return iVar2;
  }
  iVar3 = FUN_00fb6e80(param_1,param_2,param_3);
  param_2 = iVar2;
  if (iVar3 == 0) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    if (_DAT_1000a15c != (code *)0x0) {
      iVar2 = (*_DAT_1000a15c)(param_1,iVar1,param_3);
      return iVar2;
    }
    return param_2;
  }
  return 0;
}

