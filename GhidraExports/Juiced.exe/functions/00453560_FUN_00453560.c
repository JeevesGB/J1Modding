// FUN_00453560 at 00453560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00453560(undefined2 *param_1,int param_2)

{
  float fVar1;
  char cVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int unaff_EBX;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  float local_1c;
  
  iVar6 = SUB_0075dc74;
  iVar8 = *(int *)(param_2 + 0x88);
  puVar3 = *(undefined2 **)(SUB_0075dc74 + 0x34);
  fVar1 = *(float *)(param_1 + 6) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
  *(float *)(param_1 + 6) = fVar1;
  if (fVar1 < 0.0) {
    FUN_00407fb0(*(undefined4 *)
                  (*(int *)(iVar6 + 0xac) + *(int *)(*(int *)(iVar6 + 0x18) + 0x28) * 4));
    iVar6 = SUB_0075dc74;
    *(undefined4 *)(param_1 + 6) = 0x40800000;
  }
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(param_1 + 0x54) != 0) {
      if (*(int *)(param_1 + 0x5a) == 1) {
        piVar11 = *(int **)(SUB_0075dc74 + 0x9c);
        piVar11[0x20a] = 0;
        (**(code **)(*piVar11 + 0x2c))();
        if (DAT_0075df6c != 0) {
          if (*(int *)(DAT_0075df6c + 0xc) == 0) {
            FUN_004ea3f0(1);
            if (DAT_0075df64 != 0) {
              thunk_FUN_00409ed5();
            }
          }
          else {
            FUN_004ea760();
          }
        }
        *(undefined4 *)(param_1 + 8) = 0;
        iVar6 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar6 + 0xbc) == 0) {
          pcVar7 = "closedown";
          *(undefined4 *)(iVar6 + 0xbc) = 2;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar6 + -0x6f0878] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
        }
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x5a) = 0;
    }
    if (*(int *)(param_1 + 0x56) != 0) {
      if (*(int *)(param_1 + 0x5a) == 1) {
        FUN_00426f30();
        iVar6 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar6 + 0xbc) == 0) {
          pcVar7 = "restart_race";
          *(undefined4 *)(iVar6 + 0xbc) = 2;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar6 + -0x6f0794] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
        }
      }
      *(undefined4 *)(param_1 + 0x56) = 0;
      *(undefined4 *)(param_1 + 0x5a) = 0;
    }
    _DAT_007a1e78 = _DAT_007a1e78 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    if ((*(int *)(param_1 + 0x5c) <
         *(int *)(*(int *)(*(int *)(puVar3 + 8) + 0x1c) + 0x24) -
         *(int *)(*(int *)(*(int *)(puVar3 + 8) + 0x1c) + 0x20) >> 2) || (_DAT_007a1e78 < 0.0)) {
      _DAT_007a1e78 = 1.0;
      FUN_00451d70(param_1);
    }
    if (iVar8 == 5) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar8 = FUN_005a9910(&DAT_006eec5c);
      if (iVar8 != 0) {
        iVar8 = FUN_005af7a0();
        iVar8 = iVar8 + 0x28;
        iVar6 = FUN_005cbe06(&DAT_006f0874,iVar8);
        if (iVar6 == 0) {
          bVar12 = DAT_0075df6c == 0;
          *(undefined4 *)(unaff_EBX + 0xa8) = 1;
          if (bVar12) {
            if (**(int **)(SUB_0075dc74 + 0x6c) != 2) {
LAB_00453b57:
              *(undefined4 *)(unaff_EBX + 0xb4) = 1;
              return 1;
            }
            iVar8 = *(int *)(DAT_00727c20 + 0x30);
            FUN_004094b0();
            iVar6 = thunk_FUN_01059240();
            if ((iVar6 == 0) || (*(int *)(*(int *)(DAT_00727c20 + 4) + 0x614) == 0)) {
              if (param_1 != (undefined2 *)0x0) {
                FUN_0059ade0();
              }
              goto LAB_00453b57;
            }
            iVar6 = 0;
            if ('\0' < *(char *)(*(int *)(iVar8 + 4) + 0x32 +
                                *(char *)(*(int *)(iVar8 + 4) + 0x55) * 0x38)) {
              piVar11 = (int *)(iVar8 + 0x340);
              do {
                if (*piVar11 == 0) {
                  *(undefined4 *)(unaff_EBX + 0xb4) = 1;
                  goto LAB_00453c94;
                }
                iVar6 = iVar6 + 1;
                piVar11 = piVar11 + 1;
              } while (iVar6 < *(char *)(*(int *)(iVar8 + 4) + 0x32 +
                                        *(char *)(*(int *)(iVar8 + 4) + 0x55) * 0x38));
            }
            FUN_0042e410();
            FUN_0040abc0();
          }
          else {
            FUN_004094b0();
            if (param_1 != puVar3) {
              *param_1 = 0;
            }
          }
          FUN_0042e410();
          FUN_0040abc0();
          FUN_0042e410();
        }
        else {
          iVar6 = FUN_005cbe06("replay",iVar8);
          if (iVar6 == 0) {
            FUN_00426f30();
            iVar8 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar8 + 0xbc) != 0) {
              return 1;
            }
            pcVar7 = "start_replay";
            *(undefined4 *)(iVar8 + 0xbc) = 2;
            do {
              cVar2 = *pcVar7;
              pcVar7[iVar8 + -0x6f0648] = cVar2;
              pcVar7 = pcVar7 + 1;
            } while (cVar2 != '\0');
            return 1;
          }
          iVar8 = FUN_005cbe06("restart",iVar8);
          if (iVar8 != 0) {
            return 1;
          }
          FUN_004094b0();
          if (param_1 != puVar3) {
            *param_1 = 0;
          }
          FUN_0042e410();
          FUN_0040abc0();
          FUN_0042e410();
          *(undefined4 *)(unaff_EBX + 0xac) = 1;
        }
        FUN_00429e20();
        FUN_005a7f40(1);
LAB_00453c94:
        if (param_1 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
      }
    }
    return 1;
  }
  iVar8 = *(int *)(iVar6 + 0x6c);
  fVar1 = 999999.0;
  uVar4 = *(uint *)(iVar8 + 0x58);
  local_1c = 999999.0;
  uVar10 = 0;
  uVar9 = 0;
  if (3 < (int)uVar4) {
    piVar11 = (int *)(**(int **)(puVar3 + 6) + 8);
    do {
      if (((*(int *)(piVar11[-2] + 4) != 0) &&
          (iVar6 = *(int *)(*(int *)(piVar11[-2] + 4) + 0x494), *(int *)(iVar8 + 4) != 6)) &&
         (*(float *)(iVar6 + 0xf8) < fVar1)) {
        fVar1 = *(float *)(iVar6 + 0xf8);
        uVar10 = uVar9;
      }
      if (((*(int *)(piVar11[-1] + 4) != 0) &&
          (iVar6 = *(int *)(*(int *)(piVar11[-1] + 4) + 0x494), *(int *)(iVar8 + 4) != 6)) &&
         (*(float *)(iVar6 + 0xf8) < fVar1)) {
        uVar10 = uVar9 + 1;
        fVar1 = *(float *)(iVar6 + 0xf8);
      }
      if (((*(int *)(*piVar11 + 4) != 0) &&
          (iVar6 = *(int *)(*(int *)(*piVar11 + 4) + 0x494), *(int *)(iVar8 + 4) != 6)) &&
         (*(float *)(iVar6 + 0xf8) < fVar1)) {
        uVar10 = uVar9 + 2;
        fVar1 = *(float *)(iVar6 + 0xf8);
      }
      if (((*(int *)(piVar11[1] + 4) != 0) &&
          (iVar6 = *(int *)(*(int *)(piVar11[1] + 4) + 0x494), *(int *)(iVar8 + 4) != 6)) &&
         (*(float *)(iVar6 + 0xf8) < fVar1)) {
        uVar10 = uVar9 + 3;
        fVar1 = *(float *)(iVar6 + 0xf8);
      }
      uVar9 = uVar9 + 4;
      piVar11 = piVar11 + 4;
      local_1c = fVar1;
    } while (uVar9 < uVar4 - 3);
  }
  if (uVar9 < uVar4) {
    piVar11 = (int *)(**(int **)(puVar3 + 6) + uVar9 * 4);
    do {
      if (((*(int *)(*piVar11 + 4) != 0) &&
          (iVar6 = *(int *)(*(int *)(*piVar11 + 4) + 0x494), *(int *)(iVar8 + 4) != 6)) &&
         (*(float *)(iVar6 + 0xf8) < local_1c)) {
        local_1c = *(float *)(iVar6 + 0xf8);
        uVar10 = uVar9;
      }
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 1;
    } while (uVar9 < uVar4);
  }
  iVar6 = thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
  iVar8 = *(int *)(SUB_0075dc74 + 0xa8);
  if ((iVar6 < 0x6d) && ((&DAT_00710ac0)[iVar6 * 0x25] == 3)) {
    if (local_1c <= *(float *)(iVar8 + 0x2c + iVar6 * 0x28)) {
      *(undefined4 *)(param_1 + 8) = 1;
      return 1;
    }
  }
  else if ((*(float *)(iVar8 + 0x2c + iVar6 * 0x28) <= local_1c) || (local_1c < 1.0))
  goto LAB_00453803;
  iVar5 = *(int *)(*(int *)(**(int **)(puVar3 + 6) + uVar10 * 4) + 4);
  if (iVar5 != 0) {
    thunk_FUN_01059ce0(iVar8,local_1c,iVar6,*(undefined4 *)**(undefined4 **)(iVar5 + 0x4e4));
    iVar8 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar8 + 0xbc) == 0) {
      pcVar7 = "newhighscore_cms";
      *(undefined4 *)(iVar8 + 0xbc) = 5;
      do {
        cVar2 = *pcVar7;
        pcVar7[iVar8 + -0x6f0780] = cVar2;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
    }
  }
LAB_00453803:
  *(undefined4 *)(param_1 + 8) = 1;
  return 1;
}

