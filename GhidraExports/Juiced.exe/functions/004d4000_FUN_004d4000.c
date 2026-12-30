// FUN_004d4000 at 004d4000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d4000(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int local_30;
  int local_24;
  char local_14 [16];
  undefined4 local_4;
  
  iVar5 = *(int *)(param_2 + 0x88);
  local_4 = DAT_0070374c;
  if (*(int *)(param_1 + 0x760) != 0) {
    FUN_00429e20();
    FUN_005a7f40(0);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar2 = "online_main";
      *(undefined4 *)(iVar5 + 0xbc) = 1;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar5 + -0x6f0414] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    goto LAB_004d464b;
  }
  if (((DAT_00727ce0 != 0) && ((DAT_007691b4 - DAT_007691b0) / 0x208 != 2)) &&
     (*(int *)(param_1 + 0x748) != 0)) {
    *(int *)(param_1 + 0x748) = 1 - *(int *)(param_1 + 0x748);
    thunk_FUN_0105deb0();
    thunk_FUN_0105deb0();
    thunk_FUN_0105deb0();
  }
  if (*(int *)(param_1 + 0x75c) == 1) {
    *(undefined4 *)(param_1 + 0x75c) = 0xffffffff;
    *(int *)(param_1 + 0x748) = 1 - *(int *)(param_1 + 0x748);
    thunk_FUN_0105deb0();
    thunk_FUN_0105deb0();
    thunk_FUN_0105deb0();
  }
  if ((iVar5 == 0xc) && (8 < DAT_0075df70)) goto LAB_004d464b;
  FUN_0046df80(param_2,8,0);
  piVar6 = (int *)(param_1 + 0x478);
  iVar8 = 6;
  do {
    if (*piVar6 != 0) {
      FUN_00459d90();
    }
    piVar6 = piVar6 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  FUN_004d3840(param_1,param_2);
  if (iVar5 == 5) {
    if ((*(int *)(param_1 + 0x748) == 0) && (DAT_00727ce0 != 0)) {
      piVar6 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
      if (((piVar6[1] - *piVar6 & 0xfffffffcU) == 0xdc) ||
         ((DAT_007691b4 - DAT_007691b0) / 0x208 != 2)) {
        FUN_00429e20();
        FUN_005a7f40(1);
      }
      else {
        FUN_00429e20();
        FUN_0040abc0();
        FUN_00429880(DAT_00766350);
        FUN_00429e20();
        FUN_005a7f40(1);
        if (local_24 != 0) {
          FUN_0059ade0();
        }
      }
      goto LAB_004d464b;
    }
    *(int *)(param_1 + 0x748) = 1 - *(int *)(param_1 + 0x748);
LAB_004d42c5:
    thunk_FUN_0105deb0();
    thunk_FUN_0105deb0();
    thunk_FUN_0105deb0();
  }
  else if (iVar5 == 0xc) {
    *(undefined4 *)(param_1 + 0x748) = 0;
    goto LAB_004d42c5;
  }
  iVar5 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  iVar8 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar5;
  uVar7 = 0;
  if (iVar8 != iVar5) {
    local_30 = 0;
    if (iVar8 != iVar5) goto LAB_004d431f;
    iVar5 = 0;
    do {
      uVar7 = uVar7 + 1;
      FUN_0059c000("ready%d",uVar7);
      if ((local_14[0] != '\0') &&
         (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
        do {
          iVar8 = *piVar6;
          iVar3 = FUN_005cbe06(iVar8 + 0x38,local_14);
          if (iVar3 == 0) goto LAB_004d4377;
          piVar6 = piVar6 + 1;
        } while (piVar6 != *(int **)(param_2 + 0x60));
      }
      iVar8 = 0;
LAB_004d4377:
      *(uint *)(iVar8 + 0x58) = (uint)(*(int *)(iVar5 + 4) == 0);
      FUN_0059c000("notready%d",uVar7);
      if ((local_14[0] != '\0') &&
         (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
        do {
          iVar8 = *piVar6;
          iVar3 = FUN_005cbe06(iVar8 + 0x38,local_14);
          if (iVar3 == 0) goto LAB_004d43d0;
          piVar6 = piVar6 + 1;
        } while (piVar6 != *(int **)(param_2 + 0x60));
      }
      iVar8 = 0;
LAB_004d43d0:
      local_30 = local_30 + 0x208;
      *(uint *)(iVar8 + 0x58) = (uint)(*(int *)(iVar5 + 4) != 0);
      if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= uVar7) break;
LAB_004d431f:
      iVar5 = local_30 + 0xbc + DAT_007691b0;
    } while( true );
  }
  if (DAT_00727ce0 == 0) {
    if ((8 < DAT_0075df70) && (iVar5 = *(int *)(param_2 + 0x40), *(int *)(iVar5 + 0xbc) == 0)) {
      pcVar2 = "loading";
      *(undefined4 *)(iVar5 + 0xbc) = 2;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar5 + -0x6edc3c] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (8 < DAT_0075df70) {
    iVar5 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
    if (*(int *)(param_1 + 0x754) != 0) {
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar9 = DAT_0075e73c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar8 = (**(code **)(*(int *)*puVar4 + 4))(0xbc,8);
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar9) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = thunk_FUN_0106bc20();
      }
      if (*(int *)(iVar8 + 0xb4) == 0) {
        FUN_00555b50(iVar8 + 0xb4);
      }
      iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
      piVar6 = *(int **)(iVar3 + 4);
      if (piVar6 == *(int **)(iVar3 + 0xc)) {
        FUN_00596120(piVar6,&stack0xffffffcc,1,1);
      }
      else {
        if (piVar6 != (int *)0x0) {
          *piVar6 = iVar8;
        }
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
      }
      FUN_0048e500();
      piVar6 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
      *(int *)(iVar5 + 0x600) = (piVar6[1] - *piVar6 >> 2) + -1;
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar2 = "loading";
        *(undefined4 *)(iVar5 + 0xbc) = 2;
        do {
          cVar1 = *pcVar2;
          pcVar2[iVar5 + -0x6edc3c] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      }
      goto LAB_004d464b;
    }
    FUN_004a48e0(*(int *)(SUB_0075dc74 + 0x80),*(undefined4 *)(param_1 + 0x74c),
                 *(undefined4 *)(param_1 + 0x750));
    thunk_FUN_01069680();
    iVar5 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
    if (iVar5 != 0) {
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar2 = "autosave";
        *(undefined4 *)(iVar5 + 0xbc) = 5;
        do {
          cVar1 = *pcVar2;
          pcVar2[iVar5 + -0x6ee92c] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      }
      DAT_0075dd18 = 1;
      _DAT_0075dd1c = 0x42480000;
      DAT_0075dd20 = &LAB_004d3fe0;
    }
    *(undefined4 *)(param_1 + 0x754) = 1;
  }
  FUN_004715d0();
LAB_004d464b:
  FUN_00418a36();
  return;
}

