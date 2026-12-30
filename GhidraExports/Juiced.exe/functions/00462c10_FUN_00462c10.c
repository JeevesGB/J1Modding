// FUN_00462c10 at 00462c10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00462fac) */
/* WARNING: Removing unreachable block (ram,0x00462e7c) */
/* WARNING: Removing unreachable block (ram,0x00463061) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462c10(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  bool bVar6;
  char *pcVar7;
  undefined4 *puStack_8;
  
  if (((*(int *)(param_1 + 0x10) == 0) && (**(int **)(SUB_0075dc74 + 0x6c) != 4)) &&
     ((*(int **)(SUB_0075dc74 + 0x6c))[0x1a] == 0)) {
    if ((DAT_0075e010 != 0) && (DAT_0075df7c == 0)) {
      if ((DAT_0075df64 != 0) &&
         ((*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x90) == 0 &&
          (uVar2 = thunk_FUN_01065010(), 1 < uVar2)))) {
        iVar5 = 0;
        uVar2 = 0;
        if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0) {
          do {
            piVar1 = DAT_0075e020;
            iVar5 = iVar5 + 1;
            uVar3 = FUN_0055b510();
            (**(code **)(*piVar1 + 0x38))(uVar3);
            FUN_004ec680();
            uVar2 = uVar2 + 1;
          } while (uVar2 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2));
          if (iVar5 != 0) {
            (**(code **)(*DAT_0075e26c + 0x20))();
          }
        }
      }
      thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
      FUN_004ede80(1);
      DAT_0075e01c = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  iVar5 = SUB_0075dc74;
  piVar1 = (int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
    if (*(int *)(*piVar1 + 8) != 3) {
      return;
    }
    FUN_004255d0(*(undefined4 *)(*piVar1 + 0x10));
    FUN_0040d000(iVar5);
    FUN_0040d150();
    (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x34))(1);
    (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x10))(1);
    puVar4 = (undefined4 *)*piVar1;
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
    iVar5 = SUB_0075dc74;
    *piVar1 = 0;
    if (*(int *)(iVar5 + 0x48) == 0) {
      thunk_FUN_010583d0();
      return;
    }
    FUN_00408ec0(1,1);
    FUN_0041d056();
    return;
  }
  puVar4 = *(undefined4 **)(SUB_0075dc74 + 0x38);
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
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (DAT_007666c0 != (int *)0x0) {
    (**(code **)(*DAT_007666c0 + 0x10))();
  }
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x154,8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005a5df0(iVar5,*(undefined4 *)(SUB_0075dc74 + 0xc),
                         *(undefined4 *)(SUB_0075dc74 + 0x24),*(undefined4 *)(SUB_0075dc74 + 0x14),0
                         ,0,0,0,0,0);
  }
  iVar5 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  if (**(int **)(iVar5 + 0x6c) != 0) {
    if (**(int **)(iVar5 + 0x6c) == 1) {
      FUN_005a8c90(uVar3,"custom_loader",&PTR_PTR_00720240);
      _DAT_0072024c = 1;
      piVar1 = *(int **)(param_1 + 0x54);
      if (((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) && (*(int *)(*(int *)*piVar1 + 0xa0) != 0)) {
        uVar3 = FUN_005a8d80("custom_loader");
        iVar5 = FUN_005cbe06(uVar3);
        if (iVar5 == 0) goto LAB_004630a9;
      }
      iVar5 = *piVar1;
      if (iVar5 != piVar1[1]) {
        do {
          FUN_005a6bb0();
          iVar5 = iVar5 + 4;
        } while (iVar5 != piVar1[1]);
      }
      piVar1[1] = *piVar1;
      iVar5 = piVar1[0xc];
      if (iVar5 != 0) {
        if (*(int **)(iVar5 + 0xa0) != (int *)0x0) {
          (**(code **)(**(int **)(iVar5 + 0xa0) + 0xc))(iVar5);
        }
        FUN_005a6bb0();
        piVar1[0xc] = 0;
      }
      pcVar7 = "custom_loader";
    }
    else {
      FUN_005a8c90(uVar3,"loader",&PTR_PTR_00720240);
      _DAT_0072024c = 1;
      piVar1 = *(int **)(param_1 + 0x54);
      if (((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) && (*(int *)(*(int *)*piVar1 + 0xa0) != 0)) {
        uVar3 = FUN_005a8d80("loader");
        iVar5 = FUN_005cbe06(uVar3);
        if (iVar5 == 0) goto LAB_004630a9;
      }
      iVar5 = *piVar1;
      if (iVar5 != piVar1[1]) {
        do {
          FUN_005a6bb0();
          iVar5 = iVar5 + 4;
        } while (iVar5 != piVar1[1]);
      }
      piVar1[1] = *piVar1;
      iVar5 = piVar1[0xc];
      if (iVar5 != 0) {
        if (*(int **)(iVar5 + 0xa0) != (int *)0x0) {
          (**(code **)(**(int **)(iVar5 + 0xa0) + 0xc))(iVar5);
        }
        FUN_005a6bb0();
        piVar1[0xc] = 0;
      }
      pcVar7 = "loader";
    }
    FUN_005a6c10(pcVar7,0);
    goto LAB_004630a9;
  }
  FUN_005a8c90(uVar3,"arcade_loading",&PTR_PTR_00720240);
  _DAT_0072024c = 1;
  piVar1 = *(int **)(param_1 + 0x54);
  if (((piVar1[1] - *piVar1 & 0xfffffffcU) == 0) || (*(int *)(*(int *)*piVar1 + 0xa0) == 0)) {
LAB_00462e54:
    iVar5 = *piVar1;
    if (iVar5 != piVar1[1]) {
      do {
        FUN_005a6bb0();
        iVar5 = iVar5 + 4;
      } while (iVar5 != piVar1[1]);
    }
    piVar1[1] = *piVar1;
    iVar5 = piVar1[0xc];
    if (iVar5 != 0) {
      if (*(int **)(iVar5 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0xa0) + 0xc))(iVar5);
      }
      FUN_005a6bb0();
      piVar1[0xc] = 0;
    }
    FUN_005a6c10("arcade_loading",0);
  }
  else {
    uVar3 = FUN_005a8d80("arcade_loading");
    iVar5 = FUN_005cbe06(uVar3);
    if (iVar5 != 0) goto LAB_00462e54;
  }
  iVar5 = (*(int **)(param_1 + 0x54))[1];
  if ((((iVar5 - **(int **)(param_1 + 0x54) & 0xfffffffcU) != 0) && (*(int *)(iVar5 + -4) != 0)) &&
     (iVar5 = FUN_005a9910("IMAGEBOX1"), iVar5 != 0)) {
    FUN_0059c000("UI_ARCADE_IMAGE%d",*(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x5120) + 1);
    FUN_005b2d00(iVar5);
  }
LAB_004630a9:
  _DAT_0072024c = 1;
  FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
  FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
  FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
  FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
  FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
  FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
  if (**(int **)(SUB_0075dc74 + 0x6c) == 0) {
    FUN_005a6ea0("arcade_loader_anim");
    iVar5 = FUN_005a9910(&DAT_006f0e38);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x128) = 1;
    }
  }
  else {
    if (**(int **)(SUB_0075dc74 + 0x6c) == 1) {
      pcVar7 = "custom_loader_anim";
    }
    else {
      pcVar7 = "loader_anim";
    }
    FUN_005a6ea0(pcVar7);
  }
  FUN_0040d300();
  FUN_00463a30(&stack0xffffffcc);
  FUN_00463be0();
  if (unaff_ESI != (undefined4 *)0x0) {
    unaff_ESI[1] = unaff_ESI[1] + -1;
    uVar2 = unaff_ESI[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*unaff_ESI)(0);
      }
      else {
        (**(code **)*unaff_ESI)(1);
      }
    }
  }
  FUN_0059a910();
  FUN_0059a770(puStack_8);
  if (puStack_8 != (undefined4 *)0x0) {
    puStack_8[1] = puStack_8[1] + -1;
    uVar2 = puStack_8[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puStack_8)(0);
        return;
      }
      (**(code **)*puStack_8)(1);
      return;
    }
  }
  return;
}

