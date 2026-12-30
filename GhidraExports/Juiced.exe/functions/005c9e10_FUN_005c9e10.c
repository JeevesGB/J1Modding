// FUN_005c9e10 at 005c9e10

undefined4 __fastcall FUN_005c9e10(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_005c9d50(param_2,param_1,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_4 != 0) {
    *param_3 = local_4 + 4;
    return 1;
  }
  *param_3 = 0;
  return 1;
}

