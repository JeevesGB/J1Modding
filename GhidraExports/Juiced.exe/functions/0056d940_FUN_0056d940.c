// FUN_0056d940 at 0056d940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d940(undefined4 param_1,undefined4 param_2,double *param_3)

{
  int iVar1;
  undefined4 local_18 [6];
  
  local_18[0] = param_2;
  iVar1 = FUN_0057e1a0(local_18);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 4) != 0) {
    if (*(int *)(iVar1 + 4) == 1) {
      _DAT_0075a8c8 = *(double *)(iVar1 + 0x10) + *param_3;
      FUN_0056dea0();
      return;
    }
    FUN_0056dbc0(param_1,param_2,param_3);
    return;
  }
  _DAT_0075a8d0 = *(int *)(iVar1 + 0x10) + *(int *)param_3;
  FUN_0056dea0();
  return;
}

