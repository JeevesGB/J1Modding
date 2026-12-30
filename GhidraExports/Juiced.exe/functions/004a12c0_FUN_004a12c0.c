// FUN_004a12c0 at 004a12c0

void FUN_004a12c0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_3 + 1;
  iVar1 = (param_1[1] - *param_1 >> 2) + -1;
  if (iVar1 < iVar2) {
    iVar2 = 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar1 < iVar2) {
    iVar2 = 0;
  }
  FUN_004a0f20(param_1,param_4,param_3,param_5);
  FUN_004a1120(param_1,param_4,iVar2,param_6);
  return;
}

