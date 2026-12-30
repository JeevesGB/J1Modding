// FUN_00f7c26c at 00f7c26c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00f7c26c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 100) {
    param_2 = 1000;
  }
  *param_1 = 0;
  param_1[1] = param_2;
  uVar1 = (*_DAT_100111ac)(param_1[1]);
  param_1[2] = uVar1;
  if (param_1[2] != 0) {
    *(undefined1 *)param_1[2] = 0;
  }
  return param_1;
}

