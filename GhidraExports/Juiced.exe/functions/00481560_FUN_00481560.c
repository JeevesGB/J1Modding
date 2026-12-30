// FUN_00481560 at 00481560

undefined4 __thiscall FUN_00481560(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int local_4;
  
  local_4 = *(int *)(param_2 + 0x88);
  bVar4 = false;
  if (((1 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58)) &&
      (piVar3 = *(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10),
      piVar3 != (int *)0x0)) && (*piVar3 == 1)) {
    iVar8 = *(int *)(param_2 + 0x7c);
    local_4 = *(int *)(param_2 + 0x8c);
    bVar4 = true;
    if (iVar8 != 0) {
      if (local_4 == 1) {
        FUN_005a86c0("SELECT",0x3f800000);
        iVar8 = iVar8 + 0x154;
      }
      else {
        if (local_4 != 2) goto LAB_00481622;
        FUN_005a86c0("SELECT",0x3f800000);
        iVar8 = iVar8 + 0x174;
      }
      FUN_005a98c0(iVar8);
      FUN_005a9870();
    }
  }
LAB_00481622:
  iVar8 = *(int *)(param_2 + 0x7c);
  iVar7 = SUB_0075dc74;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar5 = FUN_005a98c0("SENSITIVITY_BUT");
    iVar7 = SUB_0075dc74;
    if (iVar8 == iVar5) {
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xf8) = 1;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xf8) = 0;
    }
  }
  if (*(int *)(param_1 + 0x2c) != iVar8) {
    *(int *)(param_1 + 0x2c) = iVar8;
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_005b15a0();
      iVar7 = SUB_0075dc74;
    }
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 != 0) {
      if (*(uint *)(*(int *)(iVar7 + 0x6c) + 0x58) < 2) {
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x11c) = 0xffe86a17;
          *(undefined4 *)(iVar5 + 0x150) = 0xffe86a17;
          FUN_005b15a0();
          iVar7 = SUB_0075dc74;
        }
      }
      else {
        FUN_005b15a0();
        iVar7 = *(int *)(param_1 + 0x14);
        *(undefined4 *)(iVar7 + 0x11c) = 0xff808000;
        *(undefined4 *)(iVar7 + 0x150) = 0xff808000;
        iVar7 = SUB_0075dc74;
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_005b15a0();
      iVar7 = SUB_0075dc74;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_005b15a0();
      iVar7 = SUB_0075dc74;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_005b15a0();
      iVar7 = SUB_0075dc74;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_005b15a0();
      iVar7 = SUB_0075dc74;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_005b15a0();
      iVar7 = SUB_0075dc74;
    }
  }
  if (*(float *)(param_1 + 0x54) <= 0.0) {
    uVar9 = 0;
  }
  else {
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) - *(float *)(*(int *)(iVar7 + 4) + 0x1c)
    ;
    fVar1 = *(float *)(param_1 + 0x54);
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(param_1 + 0x54) = fVar1;
    uVar9 = 0x3f800000;
  }
  FUN_0041dd00(uVar9);
  if (*(int *)(iVar7 + 0x3c) == 0) {
    if (bVar4) {
      iVar5 = *(int *)(*(int *)(iVar7 + 0x18) + 0x2c);
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar7 + 0x18) + 0x28);
    }
    iVar5 = *(int *)(*(int *)(iVar7 + 0xac) + iVar5 * 4);
    *(undefined4 *)(iVar5 + 0x10c) = 0;
    *(undefined4 *)(iVar5 + 0x110) = 0;
  }
  if (local_4 == 0xc) {
    *(undefined4 *)(*(int *)(iVar7 + 100) + 0x78) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(*(int *)(iVar7 + 100) + 0x80) = *(undefined4 *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(iVar7 + 100) + 0x84) = *(undefined4 *)(param_1 + 0x40);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(undefined4 *)(*(int *)(iVar7 + 100) + 0x88) = *(undefined4 *)(param_1 + 0x40);
    }
    *(undefined4 *)(*(int *)(iVar7 + 100) + 0x94) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(*(int *)(iVar7 + 100) + 0x7c) = *(undefined4 *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x30) != 0) {
      *(undefined4 *)(*(int *)(iVar7 + 100) + 0xc4) = *(undefined4 *)(param_1 + 0x5c);
    }
    FUN_005a86c0("CLICK",0x3f800000);
    iVar8 = *(int *)(param_2 + 0x40);
    if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
      if (*(int *)(iVar8 + 0xbc) == 0) {
        pcVar6 = "opts_menu";
        *(undefined4 *)(iVar8 + 0xbc) = 7;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar8 + -0x6f29b4] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        return 1;
      }
    }
    else if (*(int *)(iVar8 + 0xbc) == 0) {
      pcVar6 = "opts_ingame_menu";
      *(undefined4 *)(iVar8 + 0xbc) = 7;
      do {
        cVar2 = *pcVar6;
        pcVar6[iVar8 + -0x6f29c0] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      return 1;
    }
  }
  else if (local_4 == 5) {
    iVar8 = FUN_005cbe06(iVar8 + 0x38,"DON_BUT");
    if (iVar8 == 0) {
      if (*(int *)(param_1 + 0x30) != 0) {
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0xc4) =
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xec);
      }
      FUN_005a86c0("CLICK",0x3f800000);
      iVar8 = *(int *)(param_2 + 0x40);
      if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
        if (*(int *)(iVar8 + 0xbc) == 0) {
          pcVar6 = "opts_menu";
          *(undefined4 *)(iVar8 + 0xbc) = 7;
          do {
            cVar2 = *pcVar6;
            pcVar6[iVar8 + -0x6f29b4] = cVar2;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          return 1;
        }
      }
      else if (*(int *)(iVar8 + 0xbc) == 0) {
        pcVar6 = "opts_ingame_menu";
        *(undefined4 *)(iVar8 + 0xbc) = 7;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar8 + -0x6f29c0] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        return 1;
      }
    }
  }
  else if ((local_4 == 3) || (local_4 == 4)) {
    iVar8 = iVar8 + 0x38;
    iVar7 = FUN_005cbe06(iVar8,"VIB_BUT");
    if (iVar7 == 0) {
      *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x78) =
           1 - *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x78);
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar7 = FUN_005cbe06(iVar8,"MAP_BUT");
    if (iVar7 == 0) {
      if (*(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) < 2) {
        pcVar6 = "CLICK";
        *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x80) =
             1 - *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x80);
      }
      else {
        pcVar6 = "NO";
      }
      FUN_005a86c0(pcVar6,0x3f800000);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar7 = FUN_005cbe06(iVar8,"UNITS_BUT");
    if (iVar7 == 0) {
      *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94) =
           1 - *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94);
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar7 = FUN_005cbe06(iVar8,"AIDS_BUT");
    if (iVar7 == 0) {
      *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x7c) =
           1 - *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x7c);
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar7 = FUN_005cbe06(iVar8,"DIFF_BUT");
    if (iVar7 == 0) {
      *(uint *)(*(int *)(SUB_0075dc74 + 100) + 0xa0) =
           (uint)(*(int *)(*(int *)(SUB_0075dc74 + 100) + 0xa0) == 0);
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar7 = FUN_005cbe06(iVar8,"AUTO_BUT");
    if (iVar7 == 0) {
      *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x84) =
           1 - *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x84);
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar8 = FUN_005cbe06(iVar8,"AUTO_BUT2");
    if (iVar8 == 0) {
      *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x88) =
           1 - *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x88);
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return 1;
}

