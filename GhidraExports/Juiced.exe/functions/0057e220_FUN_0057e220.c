// FUN_0057e220 at 0057e220

void FUN_0057e220(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0) && (param_2 != (code *)0x0)) && (iVar2 = 0, 0 < param_1[1])) {
    do {
      piVar1 = *(int **)(*param_1 + iVar2 * 4);
      iVar3 = 0;
      if (0 < *piVar1) {
        do {
          (*param_2)(piVar1[2] * iVar3 + piVar1[5],param_3);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1]);
  }
  return;
}

