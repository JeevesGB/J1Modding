// FUN_0044ea30 at 0044ea30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0044ea30(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar6;
  bool bVar7;
  int iStack_28;
  int iStack_c;
  
  iVar3 = SUB_0075dc74;
  iVar2 = *(int *)(SUB_0075dc74 + 0x34);
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x20) + 0x98) = 1;
  if (*(int *)(iVar2 + 0x20) != 1) {
    iVar4 = *(int *)(iVar3 + 0x48);
    if ((iVar4 != 0) && (*(int **)(iVar4 + 8) != (int *)0x0)) {
      *(undefined4 *)(iVar4 + 0x58) = 1;
      if (*(int *)(iVar4 + 0x10) != 0) {
        (**(code **)(**(int **)(iVar4 + 8) + 0x24))(*(int *)(iVar4 + 0x10));
        iVar3 = SUB_0075dc74;
      }
    }
    iVar4 = *(int *)(iVar3 + 0x4c);
    if ((iVar4 != 0) && (*(int **)(iVar4 + 8) != (int *)0x0)) {
      *(undefined4 *)(iVar4 + 0xc) = 1;
      (**(code **)(**(int **)(iVar4 + 8) + 0xb4))();
      iVar3 = SUB_0075dc74;
    }
  }
  if ((*(int *)(iVar3 + 0x50) != 0) &&
     (piVar6 = *(int **)(*(int *)(iVar3 + 0x50) + 0x1c), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x20))(1);
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (*(int *)(iVar3 + 0x18) != 1) {
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x18);
  }
  iVar3 = DAT_00727c20;
  *(undefined4 *)(iVar2 + 0x20) = 1;
  FUN_004bccd0(*(undefined4 *)(iVar3 + 0x34),1,0);
  iVar2 = FUN_005a9910(&DAT_006eec5c);
  iVar3 = FUN_005a9910("BackMenu");
  if (iVar3 != 0) {
    FUN_005ae960();
    FUN_005af510(0);
    *(undefined4 *)(iVar3 + 0x1a0) = 1;
  }
  FUN_005ae960();
  FUN_005af510(0);
  bVar7 = DAT_0075df5c == 0;
  *(undefined4 *)(iVar2 + 0x1a0) = 1;
  if (bVar7) {
    FUN_005af740();
    if (iVar3 != 0) {
      pvVar1 = (void *)((int)*(void **)(iVar3 + 0x11c) + 4);
      if (*(void **)(iVar3 + 0x120) != pvVar1) {
        _memmove(*(void **)(iVar3 + 0x11c),pvVar1,(int)*(void **)(iVar3 + 0x120) - (int)pvVar1);
      }
      *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + -4;
    }
    *(undefined4 *)(unaff_EBP + 0x24) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + 0x24) = 1;
  }
  if ((DAT_0075df64 == 0) && (FUN_005af740(), iVar3 != 0)) {
    pvVar1 = (void *)((int)*(void **)(iVar3 + 0x11c) + 4);
    if (*(void **)(iVar3 + 0x120) != pvVar1) {
      _memmove(*(void **)(iVar3 + 0x11c),pvVar1,(int)*(void **)(iVar3 + 0x120) - (int)pvVar1);
    }
    *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + -4;
  }
  if ((DAT_0075df6c != 0) && (FUN_005af740(), iVar3 != 0)) {
    pvVar1 = (void *)((int)*(void **)(iVar3 + 0x11c) + 4);
    if (*(void **)(iVar3 + 0x120) != pvVar1) {
      _memmove(*(void **)(iVar3 + 0x11c),pvVar1,(int)*(void **)(iVar3 + 0x120) - (int)pvVar1);
    }
    *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + -4;
  }
  piVar6 = *(int **)(SUB_0075dc74 + 0x6c);
  if (*piVar6 == 2) {
    iVar2 = piVar6[1];
    if (iVar2 < 0) {
LAB_0044ec8b:
      FUN_005af740();
      if (iVar3 != 0) {
        pvVar1 = (void *)((int)*(void **)(iVar3 + 0x11c) + 4);
        if (*(void **)(iVar3 + 0x120) != pvVar1) {
          _memmove(*(void **)(iVar3 + 0x11c),pvVar1,(int)*(void **)(iVar3 + 0x120) - (int)pvVar1);
        }
        *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + -4;
      }
    }
    else if (iVar2 < 3) {
      if ((piVar6[0x1f] == 1) && (FUN_005af740(), iVar3 != 0)) {
        FUN_005af710();
      }
    }
    else {
      if (iVar2 != 4) goto LAB_0044ec8b;
      iVar2 = FUN_004a6420();
      if ((*(char *)(iVar2 + 5) == '\0') && (FUN_005af740(), iVar3 != 0)) {
        FUN_005af710();
      }
    }
  }
  iVar4 = FUN_005a9910("player");
  iVar2 = SUB_0075dc74;
  if (iVar4 != 0) {
    if (1 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58)) {
      *(undefined4 *)(iVar4 + 0x58) = 0;
      piVar6 = *(int **)(*(int *)(*(int *)(iVar2 + 0x34) + 0xc) + 0x10);
      if (piVar6 != (int *)0x0) {
        FUN_004094b0();
        if (unaff_EBX != iStack_28) {
          uVar5 = FUN_0041d2c9();
          return uVar5;
        }
        FUN_0042e410();
        FUN_0040abc0();
        if (*piVar6 == 1) {
          FUN_005af740();
          FUN_005af740();
          if (iVar3 != 0) {
            FUN_005af710();
            FUN_005af710();
          }
          FUN_0059c000(&DAT_006f087c,2);
          FUN_0040abc0();
        }
        else {
          FUN_0059c000(&DAT_006f087c,1);
          FUN_0040abc0();
        }
        FUN_005b15a0();
        if (unaff_EBX != 0) {
          FUN_0059ade0();
        }
        goto LAB_0044ede7;
      }
    }
    *(undefined4 *)(iVar4 + 0x58) = 1;
  }
LAB_0044ede7:
  iVar2 = FUN_005af680(&DAT_006f0874);
  if (((iVar2 != 0) && (DAT_0075df6c != 0)) && (*(int *)(DAT_0075df6c + 0xc) == 0)) {
    FUN_005af090();
  }
  *(undefined4 *)(unaff_EBP + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + 0x10) = 0;
  *(undefined4 *)(unaff_EBP + 0x14) = 0;
  *(undefined4 *)(unaff_EBP + 0x18) = 0;
  *(undefined4 *)(unaff_EBP + 0x20) = 0;
  *(undefined4 *)(unaff_EBP + 0x2c) = 0;
  *(undefined4 *)(unaff_EBP + 0x28) = 0;
  *(undefined4 *)(unaff_EBP + 0x1c) = 1;
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x10))(0);
  piVar6 = *(int **)(iStack_c + 0x5c);
  if (piVar6 != *(int **)(iStack_c + 0x60)) {
    do {
      iVar2 = *piVar6;
      iVar3 = FUN_005cbe06(iVar2 + 0x38,"COUNTDOWNBOX");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(iStack_c + 0x60));
  }
  return 1;
}

