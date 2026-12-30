// FUN_005fbeb2 at 005fbeb2

undefined4 __thiscall FUN_005fbeb2(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  param_1[10] = param_2;
  param_3[4] = param_1[6];
  iVar4 = 0;
  param_3[5] = param_1[7];
  iVar3 = FUN_005fb780();
  if (iVar3 != 0) {
    *param_3 = 0xc;
    goto LAB_005fc062;
  }
  param_3[4] = param_1[6];
  param_3[5] = param_1[7];
  pcVar2 = (char *)*param_1;
  if ((char *)param_1[1] <= pcVar2) {
    *param_3 = 0xd;
    goto LAB_005fc062;
  }
  cVar1 = *pcVar2;
  if (((cVar1 < '0') || ('9' < cVar1)) && (cVar1 != '.')) {
    if (cVar1 == '\'') {
      iVar4 = FUN_005fbd25(pcVar2,param_3 + 2);
      if (iVar4 != 0) {
        *param_3 = 2;
        goto LAB_005fc062;
      }
    }
    else if (cVar1 == '\"') {
      iVar4 = FUN_005fbd68(pcVar2,param_3 + 2);
      if (iVar4 != 0) {
        *param_3 = 10;
        goto LAB_005fc062;
      }
    }
    else if (((*(byte *)(param_1 + 10) & 4) == 0) || (cVar1 != '<')) {
      iVar3 = _isalpha((int)cVar1);
      if ((iVar3 != 0) || (*(char *)*param_1 == '_')) {
        if (((*(byte *)(param_1 + 10) & 2) != 0) &&
           (iVar4 = FUN_005fbc07(*param_1,param_3 + 2), iVar4 != 0)) {
          *param_3 = 0;
          goto LAB_005fc062;
        }
        iVar4 = FUN_005fb0f7(*param_1,param_3 + 2);
        if (iVar4 != 0) {
          *param_3 = 9;
          goto LAB_005fc062;
        }
      }
    }
    else {
      iVar4 = FUN_005fbd68(pcVar2,param_3 + 2);
      if (iVar4 != 0) {
        *param_3 = 0xb;
        goto LAB_005fc062;
      }
    }
LAB_005fc04d:
    iVar4 = FUN_005fb17b(*param_1,param_3 + 2);
    *param_3 = 1;
  }
  else {
    iVar4 = FUN_005faf6c(pcVar2,param_3 + 2);
    if (iVar4 == 0) {
      iVar4 = FUN_005fb8a9(*param_1,param_3 + 2);
      if (((iVar4 == 0) && (iVar4 = FUN_005fb94d(*param_1,param_3 + 2), iVar4 == 0)) &&
         (iVar4 = FUN_005fb9cb(*param_1,param_3 + 2), iVar4 == 0)) goto LAB_005fc04d;
      *param_3 = 2;
      iVar3 = FUN_005fb2d3(*param_1 + iVar4,param_3);
    }
    else {
      *param_3 = 5;
      iVar3 = FUN_005fb289(*param_1 + iVar4,param_3);
    }
    iVar4 = iVar4 + iVar3;
  }
LAB_005fc062:
  param_3[6] = *param_1;
  param_3[7] = iVar4;
  *param_1 = *param_1 + iVar4;
  return 0;
}

