// FUN_00477760 at 00477760

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00477760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  bool bVar13;
  int aiStack_104 [4];
  int aiStack_f4 [12];
  int iStack_c4;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar4 = FUN_005a9910("m_host_name");
  iVar5 = FUN_005a9910("m_used");
  iVar6 = FUN_005a9910("m_open");
  iVar7 = FUN_005a9910("m_quality");
  *(undefined4 *)(iVar4 + 0x160) = 1;
  *(undefined4 *)(iVar5 + 0x160) = 1;
  *(undefined4 *)(iVar6 + 0x160) = 1;
  *(undefined4 *)(iVar7 + 0x160) = 1;
  uVar10 = 0;
  if (*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 != 0) {
    do {
      if (((int)uVar10 < 0) ||
         (*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 <= (int)uVar10)) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(*(int *)(iVar4 + 0x11c) + uVar10 * 4);
      }
      if (*(int *)(iVar11 + 0x24) != -1) {
        piVar8 = (int *)(DAT_0079d29c + *(int *)(iVar11 + 0x24) * 0x18);
        *piVar8 = *piVar8 + -1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2));
  }
  FUN_005aeb60();
  FUN_005aeb60();
  FUN_005aeb60();
  FUN_005aeb60();
  iVar11 = DAT_0075df64;
  for (uVar10 = 0;
      (DAT_0075df64 != 0 &&
      (uVar10 < (uint)((*(int *)(DAT_0075df64 + 0x2c) - *(int *)(DAT_0075df64 + 0x28)) / 0x30)));
      uVar10 = uVar10 + 1) {
    piVar8 = (int *)(*(int *)(*(int *)(DAT_0075df64 + 0x38) + uVar10 * 4) * 0x30 +
                    *(int *)(DAT_0075df64 + 0x28));
    if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
      thunk_FUN_010590e0();
      iVar6 = *(int *)(*(int *)(iVar11 + 0x38) + uVar10 * 4) * 0x30 + *(int *)(iVar11 + 0x28);
      if (iVar6 == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        if (*(int *)(iVar6 + 4) != -1) {
          piVar8 = (int *)(DAT_0079d29c + *(int *)(iVar6 + 4) * 0x18);
          *piVar8 = *piVar8 + 1;
        }
        uVar12 = *(undefined4 *)(iVar6 + 4);
      }
      FUN_00409510();
      FUN_005aeea0(iVar4,aiStack_104,uVar12,0,0,0xffffffff);
      if (aiStack_104[0] != 0) {
        FUN_0059ade0();
      }
      if (DAT_0075df64 == 0) {
        uVar12 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(DAT_0075df64 + 0x38) + uVar10 * 4) * 0x30 +
                *(int *)(DAT_0075df64 + 0x28);
        if (iVar4 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(undefined4 *)(iVar4 + 0x10);
        }
      }
      FUN_0059c000(&DAT_006ee9c4,uVar12);
      FUN_00409370();
      FUN_00409510();
      FUN_005aeea0(iVar5,aiStack_f4,0,0,0,0xffffffff);
      if (aiStack_f4[0] != 0) {
        FUN_0059ade0();
      }
      if (iStack_c4 != 0) {
        FUN_0059ade0();
      }
      FUN_0041d3b2();
      return;
    }
  }
  if (*(int *)(param_1 + 0x14) == -1) {
    if ((((*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) & 0xfffffffcU) != 0) &&
        (0 < (int)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) & 0xfffffffcU))) &&
       (**(int **)(iVar4 + 0x11c) != 0)) {
      iVar11 = *(int *)(**(int **)(iVar4 + 0x11c) + 0x24);
      *(int *)(param_1 + 0x14) = iVar11;
      if (iVar11 != -1) {
        piVar8 = (int *)(DAT_0079d29c + iVar11 * 0x18);
        *piVar8 = *piVar8 + 1;
      }
      iVar11 = *(int *)(iVar4 + 0x184);
      *(undefined4 *)(iVar4 + 0x13c) = 0;
      *(undefined4 *)(iVar4 + 0x148) = 0;
      if (((iVar11 != 0) &&
          (0 < (int)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar4 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar11 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar4 = *(int *)(iVar5 + 0x184);
      *(undefined4 *)(iVar5 + 0x13c) = 0;
      *(undefined4 *)(iVar5 + 0x148) = 0;
      if (((iVar4 != 0) &&
          (0 < (int)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar5 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar4 = *(int *)(iVar6 + 0x184);
      *(undefined4 *)(iVar6 + 0x13c) = 0;
      *(undefined4 *)(iVar6 + 0x148) = 0;
      if (((iVar4 != 0) &&
          (0 < (int)(*(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar6 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar4 = *(int *)(iVar7 + 0x184);
      *(undefined4 *)(iVar7 + 0x13c) = 0;
      *(undefined4 *)(iVar7 + 0x148) = 0;
      if (((iVar4 != 0) &&
          (0 < (int)(*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar7 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
    }
  }
  else {
    uVar10 = 0;
    if (*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 != 0) {
      do {
        if (((int)uVar10 < 0) ||
           (*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 <= (int)uVar10)) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(*(int *)(iVar4 + 0x11c) + uVar10 * 4);
        }
        iVar11 = *(int *)(iVar11 + 0x24);
        iVar2 = *(int *)(param_1 + 0x14);
        if (iVar11 == -1) {
          bVar13 = iVar2 == -1;
LAB_00477dd8:
          if (bVar13) {
            uVar9 = uVar10;
            if ((*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) - 1U < uVar10) {
              uVar9 = 0;
            }
            fVar3 = (float)(int)uVar9;
            *(uint *)(iVar4 + 0x13c) = uVar9;
            if ((int)uVar9 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            iVar11 = *(int *)(iVar4 + 0x184);
            *(float *)(iVar4 + 0x148) = fVar3;
            if (((iVar11 != 0) && (-1 < (int)uVar9)) &&
               (((int)uVar9 < *(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(iVar4 + 0x11c) + uVar9 * 4) != 0)))) {
              FUN_005b2390();
              iVar11 = *(int *)(iVar11 + 0x108);
              if (iVar11 != 0) {
                *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 4);
                *(undefined4 *)(iVar11 + 0x18) = 1;
                *(undefined4 *)(iVar11 + 0x1c) = 0;
                *(undefined4 *)(iVar11 + 0x20) = 0;
                *(undefined4 *)(iVar11 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar9 = uVar10;
            if ((*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2) - 1U < uVar10) {
              uVar9 = 0;
            }
            fVar3 = (float)(int)uVar9;
            *(uint *)(iVar5 + 0x13c) = uVar9;
            if ((int)uVar9 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            iVar11 = *(int *)(iVar5 + 0x184);
            *(float *)(iVar5 + 0x148) = fVar3;
            if (((iVar11 != 0) && (-1 < (int)uVar9)) &&
               (((int)uVar9 < *(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(iVar5 + 0x11c) + uVar9 * 4) != 0)))) {
              FUN_005b2390();
              iVar11 = *(int *)(iVar11 + 0x108);
              if (iVar11 != 0) {
                *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 4);
                *(undefined4 *)(iVar11 + 0x18) = 1;
                *(undefined4 *)(iVar11 + 0x1c) = 0;
                *(undefined4 *)(iVar11 + 0x20) = 0;
                *(undefined4 *)(iVar11 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar9 = uVar10;
            if ((*(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) >> 2) - 1U < uVar10) {
              uVar9 = 0;
            }
            fVar3 = (float)(int)uVar9;
            *(uint *)(iVar6 + 0x13c) = uVar9;
            if ((int)uVar9 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            iVar11 = *(int *)(iVar6 + 0x184);
            *(float *)(iVar6 + 0x148) = fVar3;
            if ((((iVar11 != 0) && (-1 < (int)uVar9)) &&
                ((int)uVar9 < *(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) >> 2)) &&
               (*(int *)(*(int *)(iVar6 + 0x11c) + uVar9 * 4) != 0)) {
              FUN_005b2390();
              iVar11 = *(int *)(iVar11 + 0x108);
              if (iVar11 != 0) {
                *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 4);
                *(undefined4 *)(iVar11 + 0x18) = 1;
                *(undefined4 *)(iVar11 + 0x1c) = 0;
                *(undefined4 *)(iVar11 + 0x20) = 0;
                *(undefined4 *)(iVar11 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar9 = uVar10;
            if ((*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2) - 1U < uVar10) {
              uVar9 = 0;
            }
            fVar3 = (float)(int)uVar9;
            *(uint *)(iVar7 + 0x13c) = uVar9;
            if ((int)uVar9 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            iVar11 = *(int *)(iVar7 + 0x184);
            *(float *)(iVar7 + 0x148) = fVar3;
            if (((iVar11 != 0) && (-1 < (int)uVar9)) &&
               (((int)uVar9 < *(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(iVar7 + 0x11c) + uVar9 * 4) != 0)))) {
              FUN_005b2390();
              iVar11 = *(int *)(iVar11 + 0x108);
              if (iVar11 != 0) {
                *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 4);
                *(undefined4 *)(iVar11 + 0x18) = 1;
                *(undefined4 *)(iVar11 + 0x1c) = 0;
                *(undefined4 *)(iVar11 + 0x20) = 0;
                *(undefined4 *)(iVar11 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
          }
        }
        else if (iVar2 != -1) {
          iVar1 = DAT_0079d29c + iVar11 * 0x18;
          iVar2 = DAT_0079d29c + iVar2 * 0x18;
          if (((*(int *)(DAT_0079d29c + 0x14 + iVar11 * 0x18) != 0) && (*(int *)(iVar2 + 0x14) != 0)
              ) && (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) {
            bVar13 = *(short *)(iVar1 + 6) == *(short *)(iVar2 + 6);
            goto LAB_00477dd8;
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2));
    }
  }
  iVar4 = FUN_004e6250();
  if (iVar4 == 0) {
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"sel_text");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"sel_but");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
  }
  else {
    FUN_005a9a30(param_2,"sel_text",0);
    FUN_005a9a30(param_2,"sel_but",0);
  }
  return;
}

