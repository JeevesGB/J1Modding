// FUN_0044efb0 at 0044efb0

undefined4 __thiscall FUN_0044efb0(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_38;
  float local_2c;
  undefined2 *local_28;
  undefined2 *puStack_24;
  undefined2 *puStack_20;
  undefined2 *puStack_10;
  undefined2 *puStack_c;
  
  iVar5 = SUB_0075dc74;
  *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x14) = 0x3dcccccd;
  if ((*(int *)(param_1 + 0x24) != 0) && (DAT_0075df5c == 0)) {
    iVar5 = FUN_005a9910(&DAT_006eec5c);
    iVar6 = FUN_005a9910("BackMenu");
    if (iVar5 != 0) {
      FUN_005af740();
    }
    if (iVar6 != 0) {
      FUN_005af710();
    }
    iVar5 = SUB_0075dc74;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "closedown";
    *(undefined4 *)(iVar5 + 0xbc) = 2;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0878] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      if (*(int *)(*(int *)(iVar5 + 0x6c) + 4) == 6) {
        piVar3 = *(int **)(*(int *)(iVar5 + 0x80) + 0x30);
        iVar6 = 0;
        if (0 < *piVar3) {
          piVar11 = piVar3 + 0xe;
          do {
            if (*piVar11 != 0) {
              *(undefined4 *)(*(int *)(*piVar11 + 0x494) + 0x138) = 0;
            }
            iVar6 = iVar6 + 1;
            piVar11 = piVar11 + 0x19;
          } while (iVar6 < *piVar3);
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x6c) + 8) = 0xffffffff;
      }
      if (*(int *)(*(int *)(iVar5 + 0x6c) + 0x58) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x34) + 0xc) + 0x10) = 0;
      }
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        *(undefined4 *)(iVar5 + 0xbc) = 2;
        pcVar7 = "restart_race";
        do {
          cVar2 = *pcVar7;
          pcVar7[iVar5 + -0x6f0794] = cVar2;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
      }
      *(undefined4 *)(param_1 + 0x1c) = 1;
      return 1;
    }
LAB_0044f12c:
    piVar3 = *(int **)(iVar5 + 0x6c);
    iVar6 = iVar5;
    if ((*piVar3 != 2) ||
       (iVar6 = SUB_0075dc74, *(int *)(*(int *)(*(int *)(iVar5 + 0x80) + 4) + 0x614) != 0)) {
      iVar5 = *(int *)(iVar6 + 0x34);
      fVar1 = 999999.0;
      local_2c = 999999.0;
      uVar4 = piVar3[0x16];
      uVar13 = 0;
      uVar12 = 0;
      local_38 = 0;
      if (3 < (int)uVar4) {
        uVar14 = 2;
        piVar11 = (int *)(**(int **)(iVar5 + 0xc) + 8);
        do {
          if ((*(int *)(piVar11[-2] + 4) != 0) &&
             (iVar6 = *(int *)(*(int *)(piVar11[-2] + 4) + 0x494), *(float *)(iVar6 + 0xf8) < fVar1)
             ) {
            fVar1 = *(float *)(iVar6 + 0xf8);
            uVar13 = uVar12;
          }
          if ((*(int *)(piVar11[-1] + 4) != 0) &&
             (iVar6 = *(int *)(*(int *)(piVar11[-1] + 4) + 0x494), *(float *)(iVar6 + 0xf8) < fVar1)
             ) {
            uVar13 = uVar14 - 1;
            fVar1 = *(float *)(iVar6 + 0xf8);
          }
          if ((*(int *)(*piVar11 + 4) != 0) &&
             (iVar6 = *(int *)(*(int *)(*piVar11 + 4) + 0x494), *(float *)(iVar6 + 0xf8) < fVar1)) {
            fVar1 = *(float *)(iVar6 + 0xf8);
            uVar13 = uVar14;
          }
          if ((*(int *)(piVar11[1] + 4) != 0) &&
             (iVar6 = *(int *)(*(int *)(piVar11[1] + 4) + 0x494), *(float *)(iVar6 + 0xf8) < fVar1))
          {
            uVar13 = uVar14 + 1;
            fVar1 = *(float *)(iVar6 + 0xf8);
          }
          uVar12 = uVar12 + 4;
          piVar11 = piVar11 + 4;
          uVar14 = uVar14 + 4;
          local_38 = uVar13;
          local_2c = fVar1;
        } while (uVar12 < uVar4 - 3);
      }
      if (uVar12 < uVar4) {
        piVar11 = (int *)(**(int **)(iVar5 + 0xc) + uVar12 * 4);
        do {
          if ((*(int *)(*piVar11 + 4) != 0) &&
             (iVar6 = *(int *)(*(int *)(*piVar11 + 4) + 0x494), *(float *)(iVar6 + 0xf8) < local_2c)
             ) {
            local_2c = *(float *)(iVar6 + 0xf8);
            local_38 = uVar12;
          }
          uVar12 = uVar12 + 1;
          piVar11 = piVar11 + 1;
        } while (uVar12 < uVar4);
      }
      if (((0.0 < local_2c) && (DAT_0075e010 != 0)) && (piVar3[0x1a] == 0)) {
        iVar6 = *(int *)(*(int *)(**(int **)(iVar5 + 0xc) + local_38 * 4) + 4);
        iVar8 = piVar3[1];
        if ((iVar6 != 0) && (((iVar8 == 5 || (iVar8 == 3)) || ((iVar8 == 6 || (iVar8 == 9)))))) {
          uVar10 = *(undefined4 *)**(undefined4 **)(iVar6 + 0x4e4);
          iVar8 = FUN_00424210((*(undefined4 **)(iVar6 + 0x4e4))[0x22]);
          if (iVar8 == 0) {
            FUN_0048e500();
            iVar8 = FUN_00424210(*(undefined4 *)(*(int *)(iVar6 + 0x4e4) + 0x88));
          }
          thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
          piVar3 = DAT_0075e020;
          local_2c = *(float *)(*(int *)(iVar6 + 0x494) + 0x13c);
          uVar9 = FUN_0055b510();
          (**(code **)(*piVar3 + 0x38))(uVar9);
          FUN_004ec490(local_2c,uVar10,iVar8,param_1);
          (**(code **)(*DAT_0075e26c + 0x20))();
        }
      }
      uVar10 = thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
      iVar6 = FUN_0040a070(local_2c);
      if (iVar6 == 0) {
        if ((*(int *)(extraout_ECX + 8) == 0) &&
           (iVar5 = *(int *)(param_2 + 0x40), *(int *)(iVar5 + 0xbc) == 0)) {
          pcVar7 = "newhighscore_cms";
          *(undefined4 *)(iVar5 + 0xbc) = 5;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar5 + -0x6f0780] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
        }
      }
      else {
        iVar5 = *(int *)(*(int *)(**(int **)(iVar5 + 0xc) + local_38 * 4) + 4);
        if (iVar5 != 0) {
          thunk_FUN_01059ce0(extraout_ECX,local_2c,uVar10,
                             *(undefined4 *)**(undefined4 **)(iVar5 + 0x4e4));
          iVar5 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar5 + 0xbc) == 0) {
            pcVar7 = "newhighscore_cms";
            *(undefined4 *)(iVar5 + 0xbc) = 5;
            do {
              cVar2 = *pcVar7;
              pcVar7[iVar5 + -0x6f0780] = cVar2;
              pcVar7 = pcVar7 + 1;
            } while (cVar2 != '\0');
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return 1;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0044f12c;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(param_1 + 0x2c) == 1) {
      if ((**(int **)(iVar5 + 0x6c) == 0) && (*(int *)(*(int *)(DAT_00727c20 + 100) + 4) != 0)) {
        FUN_0042b230(100);
        iVar5 = SUB_0075dc74;
      }
      piVar3 = *(int **)(iVar5 + 0x9c);
      piVar3[0x20a] = 0;
      (**(code **)(*piVar3 + 0x2c))();
      if (DAT_0075df6c != 0) {
        if ((*(int *)(DAT_0075df6c + 0xc) == 0) || (DAT_00727ce0 != 0)) {
          FUN_004ea3f0(1);
          if (DAT_0075df64 != 0) {
            thunk_FUN_00409ed5();
          }
        }
        else {
          FUN_004ea760();
        }
      }
      iVar5 = DAT_00727c20;
      if (((**(int **)(SUB_0075dc74 + 0x6c) == 2) && (iVar6 = FUN_004a6420(), iVar6 != 0)) &&
         (iVar6 = FUN_004a6420(), *(char *)(iVar6 + 2) != '\0')) {
        iVar6 = FUN_004a6420();
        *(undefined4 *)(*(int *)(iVar5 + 8 + *(char *)(iVar6 + 0xc) * 4) + 0x2c8) = 1;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x2c) == 1) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x18) = 1;
      FUN_00426f30();
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  FUN_004715d0();
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) == 0) {
    return 1;
  }
  if (*(int *)(param_2 + 0x88) == 0xc) {
    iVar5 = *(int *)(SUB_0075dc74 + 0x34);
    FUN_0044eea0();
    FUN_00458530(1);
    FUN_004080d0(*(undefined4 *)(*(int *)**(undefined4 **)(iVar5 + 0xc) + 8),0);
    return 1;
  }
  if (((*(int *)(param_2 + 0x88) != 5) || (iVar5 = FUN_005a9910(&DAT_006eec5c), iVar5 == 0)) ||
     (iVar5 = FUN_005af7a0(), iVar5 == 0)) goto LAB_0044fa34;
  FUN_005a86c0("CLICK",0x3f800000);
  iVar5 = iVar5 + 0x28;
  iVar6 = FUN_005cbe06(&DAT_006f0874,iVar5);
  if (iVar6 == 0) {
    FUN_004094b0();
    if (local_28 != puStack_24) {
      *local_28 = 0;
    }
    if ((*(int **)(SUB_0075dc74 + 0x6c))[1] != 9) {
      if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
        iVar5 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
        if (*(int *)(iVar5 + 0x614) == 0) {
          iVar5 = *(int *)(iVar5 + 0x61c);
joined_r0x0044f6ed:
          if (iVar5 == 0) goto LAB_0044f740;
        }
      }
      else if (DAT_0075df6c != 0) {
        iVar5 = thunk_FUN_01062d30();
        if ((iVar5 == 0) || (DAT_00727ce0 == 0)) {
          iVar5 = *(int *)(extraout_ECX_00 + 0xc);
          goto joined_r0x0044f6ed;
        }
        thunk_FUN_01059060();
        goto LAB_0044f740;
      }
      FUN_0042e410();
      FUN_0040abc0();
    }
LAB_0044f740:
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0042e410();
    *(undefined4 *)(param_1 + 0xc) = 1;
    FUN_00429e20();
    FUN_005a7f40(1);
  }
  else {
    iVar6 = FUN_005cbe06("continue",iVar5);
    if (iVar6 == 0) {
      iVar5 = *(int *)(SUB_0075dc74 + 0x34);
      FUN_0044eea0();
      iVar6 = SUB_0075dc74;
      FUN_00458530(1);
      uVar13 = 0;
      if (*(int *)(*(int *)(iVar6 + 0x6c) + 0x58) != 0) {
        do {
          FUN_004080d0(*(undefined4 *)(*(int *)(**(int **)(iVar5 + 0xc) + uVar13 * 4) + 8),0);
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
      }
      goto LAB_0044fa34;
    }
    iVar6 = FUN_005cbe06("friends",iVar5);
    if (iVar6 == 0) {
      _strncpy(&DAT_0072081c,"online_friends",0x20);
      DAT_0072083b = 0;
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar7 = "online_ingame_bg";
        *(undefined4 *)(iVar5 + 0xbc) = 2;
        do {
          cVar2 = *pcVar7;
          pcVar7[iVar5 + -0x6f0750] = cVar2;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
      }
      goto LAB_0044fa34;
    }
    iVar6 = FUN_005cbe06("players",iVar5);
    if (iVar6 == 0) {
      _strncpy(&DAT_0072081c,"online_players",0x20);
      DAT_0072083b = 0;
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar7 = "online_ingame_bg";
        *(undefined4 *)(iVar5 + 0xbc) = 2;
        do {
          cVar2 = *pcVar7;
          pcVar7[iVar5 + -0x6f0750] = cVar2;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
      }
      goto LAB_0044fa34;
    }
    iVar6 = FUN_005cbe06("options",iVar5);
    if (iVar6 == 0) {
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar7 = "opts_ingame_bg";
        *(undefined4 *)(iVar5 + 0xbc) = 2;
        do {
          cVar2 = *pcVar7;
          pcVar7[iVar5 + -0x6f0728] = cVar2;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
      }
      goto LAB_0044fa34;
    }
    iVar5 = FUN_005cbe06("restart",iVar5);
    if (iVar5 != 0) goto LAB_0044fa34;
    FUN_004094b0();
    if (puStack_10 != puStack_c) {
      *puStack_10 = 0;
    }
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0042e410();
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x10) = 1;
    FUN_00429e20();
    FUN_005a7f40(1);
    puStack_20 = puStack_10;
  }
  if (puStack_20 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
LAB_0044fa34:
  uVar10 = FUN_00401338();
  return uVar10;
}

