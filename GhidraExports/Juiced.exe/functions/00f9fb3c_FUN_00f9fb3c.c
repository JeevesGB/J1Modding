// FUN_00f9fb3c at 00f9fb3c

undefined4 __thiscall FUN_00f9fb3c(undefined4 param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    uVar1 = 3;
  }
  else {
    FUN_00f9fa9c(param_2,param_1);
    iVar2 = FUN_00f9fb9c(*param_3);
    *param_4 = iVar2;
    if (*param_4 == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

