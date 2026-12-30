// FUN_0046d8f0 at 0046d8f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0046d8f0(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puStack_34;
  undefined2 *puStack_30;
  char acStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  bVar2 = true;
  iVar5 = 0;
  piVar6 = (int *)(param_1 + 0xc);
  do {
    FUN_0046d330(param_1,iVar5);
    if (piVar6[0x12] == 0) {
      bVar2 = false;
    }
    FUN_00459d90();
    FUN_0042e480(1.0 - *(float *)(*piVar6 + 0x4c));
    iVar4 = SUB_0075dc74;
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar5 < 2);
  if (bVar2) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x54) =
         *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x84);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar3 = "loading";
      *(undefined4 *)(iVar5 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar5 + -0x6edc3c] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  *(undefined4 *)(*(int *)(iVar4 + 100) + 0x50) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(*(int *)(iVar4 + 0x68) + 0x50) = *(undefined4 *)(param_1 + 0x40);
  if (*(int *)(*(int *)(iVar4 + 0x18) + 0x2c) < 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x58) = 0;
    (**(code **)(**(int **)(iVar4 + 0x18) + 0x3c))(1);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x58) = 1;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (((((*(int *)(iVar5 + 0x40) == 0) &&
        (iVar4 = *(int *)(param_1 + 0x10), *(int *)(iVar4 + 0x40) == 0)) &&
       (*(int *)(iVar5 + 0x40) == 0)) &&
      ((*(int *)(iVar5 + 0x3c) == 0 && (*(int *)(iVar4 + 0x40) == 0)))) &&
     (*(int *)(iVar4 + 0x3c) == 0)) {
    FUN_0048e500();
    FUN_0048e500();
    FUN_004094b0();
    if (puStack_34 != puStack_30) {
      *puStack_34 = 0;
      puStack_30 = puStack_34;
    }
    FUN_0059c000("BHP%d",1);
    iVar4 = FUN_005a9910(acStack_24);
    FUN_0059c000(&DAT_006eea20,
                 (int)ROUND(*(float *)(*(int *)(**(int **)(param_1 + 0x4c) +
                                               *(int *)(param_1 + 0x3c) * 4) + 0x88)));
    FUN_0040abc0();
    FUN_00429880(DAT_007608e0);
    FUN_005b2390();
    iVar5 = *(int *)(iVar4 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar4 + 0x58) = 0;
    if (puStack_34 != puStack_30) {
      *puStack_34 = 0;
    }
    FUN_0059c000("BHP%d",2);
    iVar4 = FUN_005a9910(acStack_24);
    FUN_0059c000(&DAT_006eea20,
                 (int)ROUND(*(float *)(*(int *)(**(int **)(param_1 + 0x50) +
                                               *(int *)(param_1 + 0x40) * 4) + 0x88)));
    FUN_0040abc0();
    FUN_00429880(DAT_007608e0);
    FUN_005b2390();
    iVar5 = *(int *)(iVar4 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar4 + 0x58) = 0;
    if (puStack_34 != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
    return 1;
  }
  FUN_0059c000("BHP%d",1);
  if ((acStack_24[0] != '\0') &&
     (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
    do {
      iVar5 = *piVar6;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,acStack_24);
      if (iVar4 == 0) goto LAB_0046dc52;
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_0046dc52:
  *(undefined4 *)(iVar5 + 0x58) = 1;
  FUN_0059c000("BHP%d",2);
  if ((acStack_24[0] != '\0') &&
     (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
    do {
      iVar5 = *piVar6;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,acStack_24);
      if (iVar4 == 0) goto LAB_0046dca1;
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_0046dca1:
  *(undefined4 *)(iVar5 + 0x58) = 1;
  return 1;
}

