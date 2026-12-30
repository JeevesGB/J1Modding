// FUN_004808c0 at 004808c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004808c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int iVar10;
  int extraout_EDX_05;
  uint local_10;
  
  local_10 = 0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) == 0) {
    return 1;
  }
  do {
    iVar6 = *(int *)(param_2 + 0x7c);
    iVar2 = *(int *)(param_2 + 0x88 + local_10 * 4);
    iVar8 = iVar6 + 0x38;
    iVar5 = FUN_005cbe06(iVar8,"MUSIC_BUT");
    iVar10 = SUB_0075dc74;
    if (((iVar5 == 0) && (iVar5 = *(int *)(SUB_0075dc74 + 0x48), iVar5 != 0)) &&
       (*(int **)(iVar5 + 8) != (int *)0x0)) {
      *(undefined4 *)(iVar5 + 0x58) = 0;
      if (*(int *)(iVar5 + 0x10) != 0) {
        (**(code **)(**(int **)(iVar5 + 8) + 0x28))(*(int *)(iVar5 + 0x10));
        iVar10 = SUB_0075dc74;
      }
    }
    if (*(int *)(param_1 + 0x18) != iVar6) {
      *(int *)(param_1 + 0x18) = iVar6;
      iVar6 = FUN_005cbe06(iVar8,"MUSIC_BUT");
      if (iVar6 == 0) {
        if (((byte)DAT_0071d710 & 8) == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf8) = 1;
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf8) = 0;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xf8) = 0;
        iVar10 = SUB_0075dc74;
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) = 0;
        if (*(int *)(iVar10 + 0x3c) != 0) {
          iVar6 = *(int *)(iVar10 + 0x48);
          if ((iVar6 != 0) && (*(int **)(iVar6 + 8) != (int *)0x0)) {
            *(undefined4 *)(iVar6 + 0x58) = 0;
            if (*(int *)(iVar6 + 0x10) != 0) {
              (**(code **)(**(int **)(iVar6 + 8) + 0x28))(*(int *)(iVar6 + 0x10));
              iVar10 = SUB_0075dc74;
            }
          }
          iVar6 = *(int *)(iVar10 + 0x48);
          uVar3 = *(undefined4 *)(param_1 + 0x54);
          if ((*(int **)(iVar6 + 8) != (int *)0x0) && (*(int *)(iVar6 + 0x10) != 0)) {
            (**(code **)(**(int **)(iVar6 + 8) + 0x40))(*(int *)(iVar6 + 0x10),uVar3);
            *(undefined4 *)(iVar6 + 0x18) = uVar3;
            *(undefined4 *)(iVar6 + 0x1c) = uVar3;
          }
          FUN_00408ec0(0,0);
          iVar10 = SUB_0075dc74;
        }
      }
      else {
        iVar6 = FUN_005cbe06(iVar8,"SFX_BUT");
        if (iVar6 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf8) = 0;
          iVar10 = SUB_0075dc74;
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xf8) = 1;
          *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) = 0;
          if (((*(int *)(iVar10 + 0x3c) == 0) || (iVar6 = *(int *)(iVar10 + 0x48), iVar6 == 0)) ||
             (piVar9 = *(int **)(iVar6 + 8), piVar9 == (int *)0x0)) goto LAB_00480b4a;
          *(undefined4 *)(iVar6 + 0x58) = 1;
        }
        else {
          iVar6 = FUN_005cbe06(iVar8,"SPEECH_BUT");
          if (iVar6 == 0) {
            bVar4 = (byte)DAT_0071d710 & 0x10;
            *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf8) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xf8) = 0;
            if (bVar4 != 0) goto LAB_00480b0e;
            *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) = 1;
          }
          else {
            iVar6 = FUN_005cbe06(iVar8,"DOLBYTITLE");
            if (((iVar6 != 0) && (iVar6 = FUN_005cbe06(iVar8,"STEREOTITLE"), iVar6 != 0)) &&
               ((iVar6 = FUN_005cbe06(iVar8,"MONOTITLE"), iVar6 != 0 &&
                ((iVar6 = FUN_005cbe06(iVar8,"playlist"), iVar6 != 0 &&
                 (iVar6 = FUN_005cbe06(iVar8,"DON_BUT"), iVar10 = SUB_0075dc74, iVar6 != 0))))))
            goto LAB_00480b4a;
            *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf8) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xf8) = 0;
LAB_00480b0e:
            *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) = 0;
          }
          iVar10 = SUB_0075dc74;
          if (((*(int *)(SUB_0075dc74 + 0x3c) == 0) ||
              (iVar6 = *(int *)(SUB_0075dc74 + 0x48), iVar6 == 0)) ||
             (piVar9 = *(int **)(iVar6 + 8), piVar9 == (int *)0x0)) goto LAB_00480b4a;
          *(undefined4 *)(iVar6 + 0x58) = 1;
        }
        if (*(int *)(iVar6 + 0x10) != 0) {
          (**(code **)(*piVar9 + 0x24))(*(int *)(iVar6 + 0x10));
          iVar10 = SUB_0075dc74;
        }
      }
    }
LAB_00480b4a:
    *(undefined4 *)(*(int *)(iVar10 + 100) + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xec)
    ;
    *(undefined4 *)(*(int *)(iVar10 + 100) + 0x58) =
         *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec);
    *(undefined4 *)(*(int *)(iVar10 + 100) + 0x5c) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xec);
    *(undefined4 *)(*(int *)(iVar10 + 100) + 0x60) = *(undefined4 *)(param_1 + 0x58);
    iVar6 = *(int *)(iVar10 + 0x38);
    if (iVar6 != 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xec);
      iVar5 = *(int *)(iVar6 + 8);
      if ((iVar5 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
        if (*(int *)(iVar5 + 0xac) != 0) {
          (**(code **)(**(int **)(iVar5 + 0xac) + 0x40))(*(int *)(iVar6 + 0xc),uVar3);
          iVar10 = SUB_0075dc74;
        }
        *(undefined4 *)(iVar6 + 0x14) = uVar3;
        *(undefined4 *)(iVar6 + 0x10) = uVar3;
      }
      if (*(int *)(*(int *)(iVar10 + 0x38) + 8) != 0) {
        FUN_005a8850(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec));
        iVar10 = extraout_EDX;
      }
      if (((*(int *)(*(int *)(iVar10 + 0x38) + 8) != 0) &&
          (iVar6 = *(int *)(iVar10 + 0x4c), iVar6 != 0)) && (*(int *)(iVar6 + 8) != 0)) {
        (**(code **)(**(int **)(iVar6 + 8) + 0x10))
                  (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xec));
        iVar10 = SUB_0075dc74;
      }
    }
    if (*(int *)(iVar10 + 0x3c) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xec);
      if (((*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0) &&
          (iVar6 = *(int *)(iVar10 + 0x48), iVar6 != 0)) &&
         ((*(int **)(iVar6 + 8) != (int *)0x0 && (*(int *)(iVar6 + 0x10) != 0)))) {
        (**(code **)(**(int **)(iVar6 + 8) + 0x40))(*(int *)(iVar6 + 0x10),uVar3);
        iVar10 = SUB_0075dc74;
        *(undefined4 *)(iVar6 + 0x18) = uVar3;
        *(undefined4 *)(iVar6 + 0x1c) = uVar3;
      }
      if (DAT_0071069c < *(float *)(*(int *)(param_1 + 0xc) + 0xec)) {
        FUN_00408ec0(0,0);
        iVar10 = SUB_0075dc74;
      }
      if (*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0) {
        FUN_005a8850(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec));
        iVar10 = extraout_EDX_00;
      }
      if (((*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0) &&
          (iVar6 = *(int *)(iVar10 + 0x4c), iVar6 != 0)) && (*(int *)(iVar6 + 8) != 0)) {
        (**(code **)(**(int **)(iVar6 + 8) + 0x10))
                  (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xec));
        iVar10 = SUB_0075dc74;
      }
    }
    if (*(int *)(iVar10 + 0x50) != 0) {
      (**(code **)(**(int **)(*(int *)(iVar10 + 0x50) + 0x20) + 0x10))
                (_DAT_007106a0 * *(float *)(*(int *)(param_1 + 0x10) + 0xec));
      iVar10 = SUB_0075dc74;
    }
    if (0.07 < ABS(*(float *)(*(int *)(param_1 + 0x10) + 0xec) - *(float *)(param_1 + 0x4c))) {
      FUN_005a86c0("Warning",0x3f800000);
      iVar10 = SUB_0075dc74;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec);
    }
    if (0.01 < ABS(*(float *)(*(int *)(param_1 + 0x14) + 0xec) - *(float *)(param_1 + 0x50))) {
      if ((*(int *)(iVar10 + 0x38) != 0) && (*(int *)(*(int *)(iVar10 + 0x38) + 8) != 0)) {
        FUN_005a8850(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xec));
        iVar10 = extraout_EDX_01;
      }
      if ((*(int *)(iVar10 + 0x3c) != 0) && (*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0)) {
        FUN_005a8850(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xec));
      }
      FUN_005a86c0("SPEECH",0x3f800000);
      iVar10 = SUB_0075dc74;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xec);
      if ((*(int *)(iVar10 + 0x38) != 0) && (*(int *)(*(int *)(iVar10 + 0x38) + 8) != 0)) {
        FUN_005a8850(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec));
        iVar10 = extraout_EDX_02;
      }
      if ((*(int *)(iVar10 + 0x3c) != 0) && (*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0)) {
        FUN_005a8850(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec));
        iVar10 = extraout_EDX_03;
      }
    }
    if (0.07 < ABS(*(float *)(*(int *)(param_1 + 0xc) + 0xec) - *(float *)(param_1 + 0x54))) {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xec);
    }
    if (iVar2 == 0xc) {
      iVar8 = *(int *)(iVar10 + 0x48);
      if (*(int *)(iVar10 + 0x3c) == 0) {
        if ((iVar8 != 0) && (*(int **)(iVar8 + 8) != (int *)0x0)) {
          *(undefined4 *)(iVar8 + 0x58) = 0;
          if (*(int *)(iVar8 + 0x10) != 0) {
            (**(code **)(**(int **)(iVar8 + 8) + 0x28))(*(int *)(iVar8 + 0x10));
            iVar10 = SUB_0075dc74;
          }
        }
      }
      else if ((iVar8 != 0) && (*(int **)(iVar8 + 8) != (int *)0x0)) {
        *(undefined4 *)(iVar8 + 0x58) = 1;
        if (*(int *)(iVar8 + 0x10) != 0) {
          (**(code **)(**(int **)(iVar8 + 8) + 0x24))(*(int *)(iVar8 + 0x10));
          iVar10 = SUB_0075dc74;
        }
      }
      *(undefined4 *)(*(int *)(iVar10 + 100) + 0x54) = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 *)(*(int *)(iVar10 + 100) + 0x58) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(*(int *)(iVar10 + 100) + 0x5c) = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(*(int *)(iVar10 + 100) + 0x60) = *(undefined4 *)(param_1 + 0x68);
      iVar8 = *(int *)(iVar10 + 0x38);
      if (iVar8 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x60);
        iVar6 = *(int *)(iVar8 + 8);
        if ((iVar6 != 0) && (*(int *)(iVar8 + 0xc) != 0)) {
          if (*(int *)(iVar6 + 0xac) != 0) {
            (**(code **)(**(int **)(iVar6 + 0xac) + 0x40))(*(int *)(iVar8 + 0xc),uVar3);
            iVar10 = SUB_0075dc74;
          }
          *(undefined4 *)(iVar8 + 0x14) = uVar3;
          *(undefined4 *)(iVar8 + 0x10) = uVar3;
        }
        if (*(int *)(*(int *)(iVar10 + 0x38) + 8) != 0) {
          FUN_005a8850(*(undefined4 *)(param_1 + 0x5c));
          iVar10 = extraout_EDX_04;
        }
        if (((*(int *)(*(int *)(iVar10 + 0x38) + 8) != 0) &&
            (iVar8 = *(int *)(iVar10 + 0x4c), iVar8 != 0)) && (*(int *)(iVar8 + 8) != 0)) {
          (**(code **)(**(int **)(iVar8 + 8) + 0x10))(*(undefined4 *)(param_1 + 100));
          iVar10 = SUB_0075dc74;
        }
      }
      if (*(int *)(iVar10 + 0x3c) != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x60);
        if (((*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0) &&
            (iVar8 = *(int *)(iVar10 + 0x48), iVar8 != 0)) &&
           ((*(int **)(iVar8 + 8) != (int *)0x0 && (*(int *)(iVar8 + 0x10) != 0)))) {
          (**(code **)(**(int **)(iVar8 + 8) + 0x40))(*(int *)(iVar8 + 0x10),uVar3);
          iVar10 = SUB_0075dc74;
          *(undefined4 *)(iVar8 + 0x18) = uVar3;
          *(undefined4 *)(iVar8 + 0x1c) = uVar3;
        }
        if (*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0) {
          FUN_005a8850(*(undefined4 *)(param_1 + 0x5c));
          iVar10 = extraout_EDX_05;
        }
        if (((*(int *)(*(int *)(iVar10 + 0x3c) + 8) != 0) &&
            (iVar8 = *(int *)(iVar10 + 0x4c), iVar8 != 0)) && (*(int *)(iVar8 + 8) != 0)) {
          (**(code **)(**(int **)(iVar8 + 8) + 0x10))(*(undefined4 *)(param_1 + 100));
        }
      }
      FUN_005a86c0("CLICK",0x3f800000);
      iVar8 = *(int *)(param_2 + 0x40);
      if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
        if (*(int *)(iVar8 + 0xbc) != 0) {
          return 1;
        }
        pcVar7 = "opts_ingame_menu";
        *(undefined4 *)(iVar8 + 0xbc) = 7;
        do {
          cVar1 = *pcVar7;
          pcVar7[iVar8 + -0x6f29c0] = cVar1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
      if (*(int *)(iVar8 + 0xbc) != 0) {
        return 1;
      }
      pcVar7 = "opts_menu";
      *(undefined4 *)(iVar8 + 0xbc) = 7;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar8 + -0x6f29b4] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
    if (iVar2 == 5) {
      iVar6 = FUN_005cbe06(iVar8,"DON_BUT");
      if (iVar6 == 0) {
        FUN_005a86c0("CLICK",0x3f800000);
        iVar10 = SUB_0075dc74;
        iVar8 = *(int *)(param_2 + 0x40);
        if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
          if (*(int *)(iVar8 + 0xbc) == 0) {
            pcVar7 = "opts_menu";
            *(undefined4 *)(iVar8 + 0xbc) = 7;
            do {
              cVar1 = *pcVar7;
              pcVar7[iVar8 + -0x6f29b4] = cVar1;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
          }
        }
        else if (*(int *)(iVar8 + 0xbc) == 0) {
          pcVar7 = "opts_ingame_menu";
          *(undefined4 *)(iVar8 + 0xbc) = 7;
          do {
            cVar1 = *pcVar7;
            pcVar7[iVar8 + -0x6f29c0] = cVar1;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
        }
      }
      else {
        iVar8 = FUN_005cbe06(iVar8,"playlist");
        if (iVar8 == 0) {
          if (((byte)DAT_0071d710 & 8) == 0) {
            FUN_005a86c0("CLICK",0x3f800000);
            iVar8 = *(int *)(param_2 + 0x40);
            iVar10 = SUB_0075dc74;
            if (*(int *)(iVar8 + 0xbc) == 0) {
              pcVar7 = "opts_songlist";
              *(undefined4 *)(iVar8 + 0xbc) = 7;
              do {
                cVar1 = *pcVar7;
                pcVar7[iVar8 + -0x6f2864] = cVar1;
                pcVar7 = pcVar7 + 1;
                iVar10 = SUB_0075dc74;
              } while (cVar1 != '\0');
            }
          }
          else {
            FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
            iVar10 = SUB_0075dc74;
          }
        }
        else {
          iVar8 = thunk_FUN_01066870();
          iVar10 = SUB_0075dc74;
          if (iVar8 != 0) {
            *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x44);
            iVar10 = SUB_0075dc74;
          }
        }
      }
    }
    local_10 = local_10 + 1;
    if (*(uint *)(*(int *)(iVar10 + 0x6c) + 0x58) <= local_10) {
      return 1;
    }
  } while( true );
}

