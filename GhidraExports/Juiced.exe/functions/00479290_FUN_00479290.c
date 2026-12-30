// FUN_00479290 at 00479290

void FUN_00479290(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  
  if ((DAT_0075df6c != 0) && (DAT_0075e020 != (int *)0x0)) {
    iVar2 = FUN_005a9910("m_player_name");
    iVar3 = FUN_005a9910("m_friend_icon");
    iVar4 = FUN_005a9910("m_voice_icon");
    if ((iVar2 != 0) && ((iVar3 != 0 && (iVar4 != 0)))) {
      uVar10 = 0;
      if (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 != 0) {
        do {
          if (((int)uVar10 < 0) ||
             (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 <= (int)uVar10)) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(*(int *)(iVar2 + 0x11c) + uVar10 * 4);
          }
          (**(code **)(*DAT_0075e020 + 0x14))(*(undefined4 *)(iVar6 + 0x24));
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2));
      }
      FUN_005aeb60();
      FUN_005aeb60();
      FUN_005aeb60();
      iVar6 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
      iVar8 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar6;
      uVar10 = 0;
      if (iVar8 != iVar6) {
        iVar9 = 0;
        iVar12 = DAT_007691b0;
        if (iVar8 == iVar6) goto LAB_004793a9;
        do {
          if (*(int *)(iVar9 + iVar12) != -1) {
LAB_004793a9:
            iVar6 = param_2;
            uVar5 = FUN_004ea010(param_2);
            FUN_00478fa0(iVar3,iVar4,uVar5,iVar6);
            iVar12 = DAT_007691b0;
          }
          uVar10 = uVar10 + 1;
          iVar9 = iVar9 + 0x208;
        } while (uVar10 < (uint)((DAT_007691b4 - iVar12) / 0x208));
      }
      uVar10 = 0;
      if (DAT_0075df78 != 0) {
        if (DAT_0075df78 != 0) goto LAB_00479411;
        uVar5 = 0xffffffff;
        while( true ) {
          FUN_00478fa0(iVar3,iVar4,uVar5,param_2);
          uVar10 = uVar10 + 1;
          if (DAT_0075df78 <= uVar10) break;
LAB_00479411:
          (**(code **)(*DAT_0075e020 + 0x10))((&DAT_00727d38)[uVar10]);
          uVar5 = (&DAT_00727d38)[uVar10];
        }
      }
      iVar6 = *(int *)(iVar2 + 0x184);
      *(undefined4 *)(iVar2 + 0x13c) = 0;
      *(undefined4 *)(iVar2 + 0x148) = 0;
      if (((iVar6 != 0) &&
          (0 < (int)(*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar2 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar6 = *(int *)(iVar6 + 0x108);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)(iVar6 + 0x18) = 1;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar6 = *(int *)(iVar3 + 0x184);
      *(undefined4 *)(iVar3 + 0x13c) = 0;
      *(undefined4 *)(iVar3 + 0x148) = 0;
      if (((iVar6 != 0) &&
          (0 < (int)(*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar3 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar6 = *(int *)(iVar6 + 0x108);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)(iVar6 + 0x18) = 1;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar6 = *(int *)(iVar4 + 0x184);
      *(undefined4 *)(iVar4 + 0x13c) = 0;
      *(undefined4 *)(iVar4 + 0x148) = 0;
      if (((iVar6 != 0) &&
          (0 < (int)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar4 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar6 = *(int *)(iVar6 + 0x108);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)(iVar6 + 0x18) = 1;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      if (((*(int *)(param_1 + 0x10) != -1) && (DAT_0075e020 != (int *)0x0)) &&
         (uVar10 = 0, *(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 != 0)) {
        do {
          if (((int)uVar10 < 0) ||
             (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 <= (int)uVar10)) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(*(int *)(iVar2 + 0x11c) + uVar10 * 4);
          }
          iVar6 = (**(code **)(*DAT_0075e020 + 0x18))
                            (*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(param_1 + 0x10));
          if (iVar6 != 0) {
            uVar7 = uVar10;
            if ((*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2) - 1U < uVar10) {
              uVar7 = 0;
            }
            fVar1 = (float)(int)uVar7;
            *(uint *)(iVar2 + 0x13c) = uVar7;
            if ((int)uVar7 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            iVar6 = *(int *)(iVar2 + 0x184);
            *(float *)(iVar2 + 0x148) = fVar1;
            if (((iVar6 != 0) && (-1 < (int)uVar7)) &&
               (((int)uVar7 < *(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(iVar2 + 0x11c) + uVar7 * 4) != 0)))) {
              FUN_005b2390();
              iVar6 = *(int *)(iVar6 + 0x108);
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
                *(undefined4 *)(iVar6 + 0x18) = 1;
                *(undefined4 *)(iVar6 + 0x1c) = 0;
                *(undefined4 *)(iVar6 + 0x20) = 0;
                *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar7 = uVar10;
            if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) - 1U < uVar10) {
              uVar7 = 0;
            }
            fVar1 = (float)(int)uVar7;
            *(uint *)(iVar3 + 0x13c) = uVar7;
            if ((int)uVar7 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            iVar6 = *(int *)(iVar3 + 0x184);
            *(float *)(iVar3 + 0x148) = fVar1;
            if ((((iVar6 != 0) && (-1 < (int)uVar7)) &&
                ((int)uVar7 < *(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2)) &&
               (*(int *)(*(int *)(iVar3 + 0x11c) + uVar7 * 4) != 0)) {
              FUN_005b2390();
              iVar6 = *(int *)(iVar6 + 0x108);
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
                *(undefined4 *)(iVar6 + 0x18) = 1;
                *(undefined4 *)(iVar6 + 0x1c) = 0;
                *(undefined4 *)(iVar6 + 0x20) = 0;
                *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar7 = uVar10;
            if ((*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) - 1U < uVar10) {
              uVar7 = 0;
            }
            fVar1 = (float)(int)uVar7;
            *(uint *)(iVar4 + 0x13c) = uVar7;
            if ((int)uVar7 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            iVar6 = *(int *)(iVar4 + 0x184);
            *(float *)(iVar4 + 0x148) = fVar1;
            if (((iVar6 != 0) && (-1 < (int)uVar7)) &&
               (((int)uVar7 < *(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(iVar4 + 0x11c) + uVar7 * 4) != 0)))) {
              FUN_005b2390();
              iVar6 = *(int *)(iVar6 + 0x108);
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
                *(undefined4 *)(iVar6 + 0x18) = 1;
                *(undefined4 *)(iVar6 + 0x1c) = 0;
                *(undefined4 *)(iVar6 + 0x20) = 0;
                *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2));
      }
      if ((*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) & 0xfffffffcU) == 0) {
        piVar11 = *(int **)(param_2 + 0x5c);
        if (piVar11 != *(int **)(param_2 + 0x60)) {
          do {
            iVar2 = *piVar11;
            iVar3 = FUN_005cbe06(iVar2 + 0x38,"NO_OTHER_PLAYERS");
            if (iVar3 == 0) {
              if (iVar2 != 0) {
                *(undefined4 *)(iVar2 + 0x128) = 1;
              }
              break;
            }
            piVar11 = piVar11 + 1;
          } while (piVar11 != *(int **)(param_2 + 0x60));
        }
        FUN_005a9a30(param_2,"NO_OTHER_PLAYERS",0);
        piVar11 = *(int **)(param_2 + 0x5c);
        if (piVar11 != *(int **)(param_2 + 0x60)) {
          while( true ) {
            iVar2 = *piVar11;
            iVar3 = FUN_005cbe06(iVar2 + 0x38,"NO_OTHER_PLAYERS");
            if (iVar3 == 0) break;
            piVar11 = piVar11 + 1;
            if (piVar11 == *(int **)(param_2 + 0x60)) {
              return;
            }
          }
          if (iVar2 != 0) {
            FUN_005b2390();
            iVar2 = *(int *)(iVar2 + 0x108);
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(iVar2 + 0x18) = 1;
              *(undefined4 *)(iVar2 + 0x1c) = 0;
              *(undefined4 *)(iVar2 + 0x20) = 0;
              *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
            }
          }
        }
      }
      else {
        piVar11 = *(int **)(param_2 + 0x5c);
        if (piVar11 != *(int **)(param_2 + 0x60)) {
          do {
            iVar2 = *piVar11;
            iVar3 = FUN_005cbe06(iVar2 + 0x38,"NO_OTHER_PLAYERS");
            if (iVar3 == 0) {
              *(undefined4 *)(iVar2 + 0x58) = 1;
            }
            piVar11 = piVar11 + 1;
          } while (piVar11 != *(int **)(param_2 + 0x60));
          return;
        }
      }
    }
  }
  return;
}

