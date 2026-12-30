// FUN_004789f0 at 004789f0

undefined4 __thiscall FUN_004789f0(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined4 *puVar10;
  int local_10 [4];
  
  if (*(int *)(param_1 + 0x18) != 0) {
    if (((*(int *)(*(int *)(param_2 + 0x40) + 0x44) != 0) ||
        (*(int *)(*(int *)(param_2 + 0x40) + 0x3c) != 0)) && (iVar3 = FUN_005a9fa0(), iVar3 == 0)) {
      return 1;
    }
    iVar3 = FUN_004e6250();
    piVar8 = DAT_0075df64;
    if (iVar3 == 0) {
      if (DAT_0075df64 == (int *)0x0) {
        return 1;
      }
      if (DAT_0075df64[3] == 0) {
        return 1;
      }
    }
    bVar9 = DAT_0075df64 != (int *)0x0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (bVar9) {
      (**(code **)(*piVar8 + 0x28))();
    }
    iVar3 = FUN_004e6250();
    if (iVar3 != 0) {
      iVar3 = thunk_FUN_01066a70(0);
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x1c) = 1;
      return 1;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    FUN_00409510();
    FUN_005a7f40(0);
    thunk_FUN_0105d680();
    return 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (((*(int *)(*(int *)(param_2 + 0x40) + 0x44) != 0) ||
        (*(int *)(*(int *)(param_2 + 0x40) + 0x3c) != 0)) && (iVar3 = FUN_005a9fa0(), iVar3 == 0)) {
      return 1;
    }
    iVar3 = FUN_004716f0();
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      thunk_FUN_0105d680();
      return 1;
    }
    if (*(int *)(DAT_0075df6c + 0xe4) != -1) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar4 = "link_lobby";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar3 + -0x6f1174] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
    }
    return 1;
  }
  if ((DAT_0075df64 == (int *)0x0) || (DAT_0075df64[3] == 0)) {
    puVar10 = &DAT_00761500;
LAB_00478be0:
    FUN_005aa0c0(puVar10);
  }
  else {
    if (DAT_0075df64[4] != 0) {
      iVar3 = FUN_004e6250();
      if (iVar3 == 0) {
        puVar10 = &DAT_00764b60;
      }
      else {
        puVar10 = &DAT_007614e0;
      }
      goto LAB_00478be0;
    }
    FUN_004094b0();
    FUN_00429880(DAT_0075eefc);
    FUN_00461210(local_10);
    FUN_005aa0c0(local_10);
    if (local_10[0] != 0) {
      FUN_0059ade0();
    }
  }
  iVar3 = FUN_005a9910("M_HOST_NAME");
  if (iVar3 != 0) {
    if ((DAT_0075df64 == (int *)0x0) || (DAT_0075df64[4] == 0)) {
      piVar8 = *(int **)(param_2 + 0x5c);
      if (piVar8 != *(int **)(param_2 + 0x60)) {
        do {
          iVar7 = *piVar8;
          iVar5 = FUN_005ca650(iVar7 + 0x38,"REFRESH");
          if (iVar5 != 0) {
            *(undefined4 *)(iVar7 + 0x58) = 1;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      FUN_005a9aa0(param_2,"REFRESH",0);
    }
    fVar2 = *(float *)(*(int *)(param_2 + 0x40) + 0x104) + *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = fVar2;
    if ((1.0 < fVar2) &&
       (bVar9 = DAT_0075df64 != (int *)0x0, *(undefined4 *)(param_1 + 0xc) = 0, bVar9)) {
      FUN_00564230();
    }
    fVar2 = *(float *)(*(int *)(param_2 + 0x40) + 0x104) + *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x10) = fVar2;
    if ((1.0 < fVar2) && (*(int *)(iVar3 + 0x14c) == 0)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_00477760(param_1,param_2);
      thunk_FUN_0040ae83(param_1);
    }
    iVar7 = -1;
    iVar5 = FUN_005af7a0();
    if (iVar5 != 0) {
      iVar7 = *(int *)(iVar5 + 0x24);
      FUN_00597750();
    }
    iVar5 = *(int *)(param_1 + 0x14);
    iVar6 = FUN_005975a0();
    if (iVar6 == 0) {
      if (iVar5 != -1) {
        piVar8 = (int *)(DAT_0079d29c + iVar5 * 0x18);
        *piVar8 = *piVar8 + -1;
      }
      if (iVar7 != -1) {
        piVar8 = (int *)(DAT_0079d29c + iVar7 * 0x18);
        *piVar8 = *piVar8 + 1;
      }
      *(int *)(param_1 + 0x14) = iVar7;
      thunk_FUN_0040ae83(param_1);
    }
    if (iVar7 != -1) {
      piVar8 = (int *)(DAT_0079d29c + iVar7 * 0x18);
      *piVar8 = *piVar8 + -1;
    }
    if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) == 0) {
      piVar8 = *(int **)(param_2 + 0x5c);
      if (piVar8 != *(int **)(param_2 + 0x60)) {
        do {
          iVar7 = *piVar8;
          iVar5 = FUN_005ca650(iVar7 + 0x38,&DAT_006f22ac);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar7 + 0x58) = 1;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      FUN_005a9aa0(param_2,&DAT_006f22ac,0);
    }
    if ((uint)(*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) < 2) {
      piVar8 = *(int **)(param_2 + 0x5c);
      if (piVar8 != *(int **)(param_2 + 0x60)) {
        do {
          iVar3 = *piVar8;
          iVar7 = FUN_005ca650(iVar3 + 0x38,"ARROW");
          if (iVar7 != 0) {
            *(undefined4 *)(iVar3 + 0x58) = 1;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      FUN_005a9aa0(param_2,"ARROW",0);
    }
    iVar3 = *(int *)(param_2 + 0x88);
    if (iVar3 == 5) {
      iVar3 = FUN_005a9910("M_HOST_NAME");
      if (((iVar3 != 0) && (iVar3 = FUN_005af7a0(), iVar3 != 0)) &&
         (iVar3 = FUN_00478740(param_1), iVar3 != -1)) {
        FUN_004ea3f0(1);
        FUN_004e4de0(iVar3);
        *(undefined4 *)(param_1 + 0x18) = 1;
        FUN_00429e20();
        FUN_005a7f40(0);
        return 1;
      }
    }
    else if (iVar3 == 6) {
      if ((DAT_0075df64 != (int *)0x0) && (DAT_0075df64[4] != 0)) {
        thunk_FUN_0105d680();
LAB_00478e97:
        FUN_005a86c0("CLICK",0x3f800000);
        return 1;
      }
    }
    else {
      if (iVar3 == 7) {
        iVar3 = FUN_004e19f0();
        if (iVar3 == 0) {
          pcVar4 = "online_career_create";
        }
        else {
          pcVar4 = "online_arcade_create";
        }
        _strncpy(&DAT_0072081c,pcVar4,0x20);
        DAT_0072083b = 0;
        iVar3 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar4 = "online_bg";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar3 + -0x6f1c4c] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
        }
        goto LAB_00478e97;
      }
      if (iVar3 == 0xc) {
        FUN_004e6240();
        FUN_005a86c0("CLICK",0x3f800000);
        iVar3 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar4 = "online_main";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar3 + -0x6f0414] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          return 1;
        }
      }
      else if ((iVar3 == 1) || (iVar3 == 2)) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
  }
  return 1;
}

