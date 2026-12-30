// FUN_00f7c31c at 00f7c31c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00f7c31c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1[1] <= *param_1 + 1 + param_3) {
    while (param_1[1] <= *param_1 + 1 + param_3) {
      param_1[1] = param_1[1] << 1;
    }
    iVar1 = (*_DAT_100111b8)(param_1[2],param_1[1]);
    if (iVar1 == 0) {
      return 0;
    }
    param_1[2] = iVar1;
  }
  FUN_00f841bc(param_1[2] + *param_1,param_2,param_3);
  *param_1 = *param_1 + param_3;
  *(undefined1 *)(param_1[2] + *param_1) = 0;
  return 1;
}

