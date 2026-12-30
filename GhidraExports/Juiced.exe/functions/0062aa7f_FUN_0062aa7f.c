// FUN_0062aa7f at 0062aa7f

int FUN_0062aa7f(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_3;
  iVar1 = *param_2;
  piVar3 = (int *)(param_1 + iVar1);
  iVar6 = piVar3[4];
  iVar5 = piVar3[1];
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  if (-1 < iVar5) {
    if (iVar5 < 2) {
      iVar5 = *piVar3;
      if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
        iVar5 = 4;
        iVar4 = 4;
      }
      else {
        iVar5 = 0;
        iVar4 = 0;
      }
      *param_2 = iVar1 + 0x1c;
      *param_3 = *param_3 + iVar4 * iVar6 * 4;
      return iVar5 * iVar6 * 4;
    }
    if (iVar5 < 4) {
      iVar5 = *piVar3;
      if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
        iVar5 = 4;
        iVar4 = 4;
      }
      else {
        iVar5 = 0;
        iVar4 = 0;
      }
      *param_2 = iVar1 + 0x1c;
      *param_3 = *param_3 + iVar4 * iVar6 * 0x10;
      return iVar5 * iVar6 * 0x10;
    }
    if (iVar5 == 4) {
      if ((*piVar3 < 10) || (0xe < *piVar3)) {
        iVar5 = 4;
      }
      else {
        iVar5 = 0;
      }
      *param_2 = iVar1 + 0x14;
      *param_3 = *param_3 + iVar6 * 4;
      return iVar5 * iVar6;
    }
    if (iVar5 == 5) {
      iVar5 = piVar3[5];
      param_3 = (int *)0x0;
      *param_2 = iVar1 + 0x18;
      iVar1 = *piVar2;
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        iVar4 = FUN_0062aa7f(param_1,param_2,piVar2);
        param_3 = (int *)((int)param_3 + iVar4);
      }
      *piVar2 = (*piVar2 - iVar1) * (iVar6 + -1) + *piVar2;
      return (int)param_3 * iVar6;
    }
  }
  return 0;
}

