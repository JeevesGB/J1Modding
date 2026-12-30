// FUN_0067a5d2 at 0067a5d2

undefined4 __thiscall FUN_0067a5d2(int param_1,char *param_2,int *param_3,char param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  *param_3 = 0;
  while( true ) {
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      return 0x80004005;
    }
    while (iVar2 = _isalnum((int)cVar1), iVar2 == 0) {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    iVar2 = _tolower((int)*param_2);
    if (iVar2 == param_4) break;
    while (iVar2 = _isalnum((int)*param_2), iVar2 != 0) {
      param_2 = param_2 + 1;
    }
  }
  iVar2 = 0;
  if (*param_3 == 0) {
    *param_3 = (int)param_2;
    return 0;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    piVar3 = *(int **)(param_1 + 0x14);
    do {
      if (*(int *)(*piVar3 + 4) == param_5) {
        iVar2 = *piVar3;
      }
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar2 + 0x60);
      goto LAB_0067a65d;
    }
  }
  uVar4 = 0;
LAB_0067a65d:
  FUN_0064fe96(param_1,uVar4,0x119d,
               "cannot bind the same variable to multiple constants in the same constant bank");
  return 0x80004005;
}

