// FUN_006439c2 at 006439c2

void FUN_006439c2(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
  }
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_00675cc1(*param_2);
    *param_2 = 0;
  }
  if (iVar1 != 0) {
    FUN_0064360f(iVar1);
    FUN_00675cc1(iVar1);
    *param_1 = 0;
  }
  return;
}

