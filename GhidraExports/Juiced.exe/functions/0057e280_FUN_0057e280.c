// FUN_0057e280 at 0057e280

int FUN_0057e280(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (0 < param_1[1]) {
    do {
      piVar1 = *(int **)(*param_1 + iVar4 * 4);
      iVar2 = *piVar1;
      do {
        iVar2 = iVar2 + -1;
        if (iVar2 < 0) goto LAB_0057e2c5;
        iVar5 = piVar1[2] * iVar2 + piVar1[5];
        iVar3 = (*param_2)(iVar5,param_3);
      } while (iVar3 != 0);
      if (iVar5 != 0) {
        return iVar5;
      }
LAB_0057e2c5:
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[1]);
  }
  return 0;
}

