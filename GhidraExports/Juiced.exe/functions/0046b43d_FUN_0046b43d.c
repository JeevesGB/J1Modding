// FUN_0046b43d at 0046b43d

/* WARNING: Removing unreachable block (ram,0x0046b5ce) */

void FUN_0046b43d(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char *param_4,
                 undefined4 *param_5)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int extraout_EDX;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  int *piVar12;
  
  unaff_EBP[1] = unaff_EDI;
  *unaff_EBP = &PTR_LAB_006f1628;
  unaff_EBP[2] = 0;
  unaff_EBP[3] = 0;
  unaff_EBP[0xe] = unaff_EDI;
  thunk_FUN_01066f30();
  iVar7 = DAT_007666c0;
  if (DAT_007666c0 != 0) {
    FUN_0059af90();
    uVar5 = FUN_0059af90();
    FUN_0040da40(iVar7 + 0x10,uVar5);
    uVar5 = FUN_0059af90();
    FUN_0059b310(uVar5);
  }
  puVar6 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c == 0) {
    unaff_EDI = 0;
  }
  else {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar6 + 4))(0x154,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EDI != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005a5df0(iVar7,*(undefined4 *)(SUB_0075dc74 + 0xc),
                         *(undefined4 *)(SUB_0075dc74 + 0x24),*(undefined4 *)(SUB_0075dc74 + 0x14),
                         &DAT_006edc54,1,1,1,1,1);
  }
  unaff_EBP[2] = uVar5;
  FUN_005a89d0(uVar5,"ui_unlocked");
  FUN_005a89d0(unaff_EBP[2],"ui_locked");
  iVar7 = DAT_007666c0;
  if (DAT_007666c0 != 0) {
    FUN_0059af90();
    piVar12 = (int *)(iVar7 + 0x10);
    piVar9 = piVar12;
    uVar5 = FUN_0059af90(piVar12);
    FUN_0040da40(uVar5,piVar9);
    if (*piVar12 != 0) {
      FUN_00401420();
    }
    *piVar12 = 0;
  }
  iVar7 = SUB_0075dc74;
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) = 0;
  if (**(int **)(iVar7 + 0x6c) == 4) {
LAB_0046b6d4:
    if (param_5 != (undefined4 *)0x0) {
      piVar9 = (int *)FUN_0046c730(&param_5,unaff_EBP);
      puVar6 = (undefined4 *)*piVar9;
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
      }
      param_3 = puVar6;
      if (param_5 != (undefined4 *)0x0) {
        param_5[1] = param_5[1] + -1;
        uVar2 = param_5[1];
        if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
          if ((int)uVar2 < 0) {
            (**(code **)*param_5)(0);
          }
          else {
            (**(code **)*param_5)(1);
          }
        }
      }
      FUN_0059a910();
      puVar4 = param_5;
      FUN_0059a770(&param_3);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + -1;
        uVar2 = puVar4[1];
        if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
          if ((int)uVar2 < 0) {
            (**(code **)*puVar4)(0);
          }
          else {
            (**(code **)*puVar4)(1);
          }
        }
      }
      iVar7 = puVar6[2];
      while (iVar7 != 3) {
        Sleep(10);
        iVar7 = FUN_0051cad0();
        if (iVar7 == 0) {
          FUN_0051cb30();
        }
        FUN_005a6910(unaff_EBP[2]);
        FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
        iVar7 = puVar6[2];
      }
      puVar6[1] = puVar6[1] + -1;
      uVar2 = puVar6[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar6)(0);
        }
        else {
          (**(code **)*puVar6)(1);
        }
      }
      goto LAB_0046b7ef;
    }
  }
  else if (param_5 != (undefined4 *)0x0) {
    piVar9 = (int *)unaff_EBP[2];
    if (((piVar9[1] - *piVar9 & 0xfffffffcU) == 0) || (*(int *)(*(int *)*piVar9 + 0xa0) == 0)) {
LAB_0046b5a7:
      iVar7 = *piVar9;
      if (iVar7 != piVar9[1]) {
        do {
          FUN_005a6bb0();
          iVar7 = iVar7 + 4;
        } while (iVar7 != piVar9[1]);
      }
      piVar9[1] = *piVar9;
      iVar7 = piVar9[0xc];
      if (iVar7 != 0) {
        if (*(int **)(iVar7 + 0xa0) != (int *)0x0) {
          (**(code **)(**(int **)(iVar7 + 0xa0) + 0xc))(iVar7);
        }
        FUN_005a6bb0();
        piVar9[0xc] = 0;
      }
      FUN_005a6c10("startup",0);
    }
    else {
      uVar5 = FUN_005a8d80("startup");
      iVar7 = FUN_005cbe06(uVar5);
      if (iVar7 != 0) goto LAB_0046b5a7;
    }
    iVar7 = ((int *)unaff_EBP[2])[1];
    if (((iVar7 - *(int *)unaff_EBP[2] & 0xfffffffcU) != 0) &&
       (iVar7 = *(int *)(iVar7 + -4), iVar7 != 0)) {
      piVar9 = *(int **)(iVar7 + 0x5c);
      if (piVar9 != *(int **)(iVar7 + 0x60)) {
        do {
          iVar11 = *piVar9;
          iVar8 = FUN_005ca650(iVar11 + 0x38,"ACCLAIMLOGO");
          if (iVar8 != 0) {
            *(undefined4 *)(iVar11 + 0x58) = 1;
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != *(int **)(iVar7 + 0x60));
      }
      iVar7 = FUN_005a9910("JUICELOGO");
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0xa4) = 0x3e4ccccd;
      }
    }
    FUN_005a6910(unaff_EBP[2]);
    FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
    FUN_005a6910(unaff_EBP[2]);
    FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
    FUN_005a6910(unaff_EBP[2]);
    FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
    goto LAB_0046b6d4;
  }
  FUN_0046ae10();
LAB_0046b7ef:
  pcVar3 = param_4;
  iVar7 = unaff_EBP[2];
  if (*(int *)(iVar7 + 0xbc) == 0) {
    *(undefined4 *)(iVar7 + 0xbc) = 1;
    pcVar10 = param_4;
    do {
      cVar1 = *pcVar10;
      pcVar10[(iVar7 + 0xc0) - (int)param_4] = cVar1;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
  }
  iVar7 = FUN_005cbe06(param_4,"disclaimer");
  if ((iVar7 == 0) || (iVar7 = FUN_005cbe06(pcVar3,"bootupcheck"), iVar7 == 0)) {
    unaff_EBP[10] = 0;
  }
  else {
    unaff_EBP[10] = 1;
  }
  param_5 = *(undefined4 **)(*(int *)(SUB_0075dc74 + 100) + 0x54);
  iVar7 = unaff_EBP[2];
  iVar11 = SUB_0075dc74;
  if ((iVar7 != 0) && (unaff_EBP[3] != 0)) {
    if (*(int *)(iVar7 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar7 + 0xac) + 0x40))(unaff_EBP[3],param_5);
    }
    iVar11 = SUB_0075dc74;
    unaff_EBP[5] = param_5;
    unaff_EBP[4] = param_5;
  }
  if (unaff_EBP[2] != 0) {
    FUN_005a8850(*(undefined4 *)(*(int *)(iVar11 + 100) + 0x58));
    iVar11 = extraout_EDX;
  }
  unaff_EBP[6] = 0;
  unaff_EBP[7] = 0;
  unaff_EBP[8] = 0;
  unaff_EBP[9] = 0;
  FUN_005a62d0(*(undefined4 *)(iVar11 + 8));
  unaff_EBP[0xf] = 0;
  unaff_EBP[0xb] = 0;
  unaff_EBP[0xc] = 0;
  unaff_EBP[0xd] = 0;
  unaff_EBP[0x14] = 0xffffffff;
  unaff_EBP[0x15] = 0xffffffff;
  return;
}

