// FUN_005e9e10 at 005e9e10

undefined4 __fastcall FUN_005e9e10(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  float *pfVar15;
  int *piVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  float *pfVar20;
  int local_38;
  int local_2c;
  int *local_28;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_10;
  int *local_c;
  int *local_8;
  
  uVar11 = param_1[2];
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_c = (int *)0x0;
  local_18 = (int *)0x0;
  local_10 = 0;
  piVar6 = (int *)FUN_005e7260(*(undefined4 *)(*param_1 + 0x68),*(undefined4 *)(param_1[1] + 0x68),
                               ~(uVar11 >> 0x10) & 1);
  if (((piVar6 == (int *)0x0) ||
      (local_20 = (int *)FUN_005e7260(*(undefined4 *)(*param_1 + 0x6c),
                                      *(undefined4 *)(param_1[1] + 0x6c),~(uVar11 >> 0x11) & 1),
      local_20 == (int *)0x0)) ||
     (local_1c = (int *)FUN_005e7260(*(undefined4 *)(*param_1 + 0x70),
                                     *(undefined4 *)(param_1[1] + 0x70),~(uVar11 >> 0x12) & 1),
     local_1c == (int *)0x0)) {
    uVar18 = 0x80004005;
  }
  else {
    iVar3 = *piVar6;
    iVar4 = *local_20;
    iVar5 = *local_1c;
    iVar12 = *(int *)(param_1[1] + 0x70);
    local_c = (int *)FUN_004eea60(iVar12 * 0xc + 4);
    if (local_c == (int *)0x0) {
      local_c = (int *)0x0;
    }
    else {
      *local_c = iVar12;
      local_c = local_c + 1;
      FUN_00418260(local_c,0xc,iVar12,FUN_005e724a);
    }
    if (local_c != (int *)0x0) {
      iVar12 = *(int *)(*param_1 + 0x68);
      local_10 = FUN_004eea60(iVar12 << 4);
      if (local_10 == 0) {
        local_10 = 0;
      }
      else {
        FUN_00418260(local_10,0x10,iVar12,FUN_0068bf5c);
      }
      if (local_10 != 0) {
        piVar17 = local_1c + 1;
        while (piVar17 < (int *)(iVar5 + (int)local_1c)) {
          piVar14 = (int *)(*piVar17 + (int)piVar17);
          for (piVar10 = piVar17 + 1; piVar17 = piVar14, piVar10 < piVar14; piVar10 = piVar10 + 2) {
            local_c[*piVar10 * 3 + 2] = local_c[*piVar10 * 3 + 2] + 1;
          }
        }
        local_38 = 0;
        piVar17 = local_1c + 1;
        while (piVar17 < (int *)(iVar5 + (int)local_1c)) {
          piVar14 = (int *)(*piVar17 + (int)piVar17);
          piVar17 = piVar17 + 1;
          for (piVar10 = piVar17; piVar10 < piVar14; piVar10 = piVar10 + 2) {
            piVar7 = local_c + *piVar10 * 3;
            if (*piVar7 == 0) {
              if (local_18 == (int *)0x0) {
                iVar8 = *(int *)(param_1[1] + 0x6c) * *(int *)(param_1[1] + 0x68);
                iVar12 = FUN_004eea60(iVar8 * 0x10);
                if (iVar12 == 0) {
                  iVar12 = 0;
                }
                else {
                  FUN_00418260(iVar12,0x10,iVar8,FUN_0068bf5c);
                }
                *piVar7 = iVar12;
                if (iVar12 == 0) goto LAB_005ea44b;
              }
              else {
                *piVar7 = *local_18;
                *local_18 = 0;
                local_18 = (int *)local_18[1];
              }
              puVar19 = (undefined4 *)*piVar7;
              for (uVar11 = (uint)(*(int *)(param_1[1] + 0x6c) * *(int *)(param_1[1] + 0x68) * 0x10)
                            >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *puVar19 = 0;
                puVar19 = puVar19 + 1;
              }
              for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
                *(undefined1 *)puVar19 = 0;
                puVar19 = (undefined4 *)((int)puVar19 + 1);
              }
            }
          }
          local_2c = 0;
          piVar10 = local_20 + 1;
          while (piVar10 < (int *)(iVar4 + (int)local_20)) {
            iVar12 = *piVar10;
            (**(code **)(*(int *)*param_1 + 4))(local_2c,local_38,local_10);
            if (piVar6 + 1 < (int *)(iVar3 + (int)piVar6)) {
              pfVar15 = (float *)(local_10 + 8);
              local_28 = piVar6 + 1;
              do {
                piVar7 = (int *)(*local_28 + (int)local_28);
                for (local_8 = piVar17; local_8 < piVar14; local_8 = local_8 + 2) {
                  for (piVar16 = piVar10 + 1; piVar16 < (int *)(iVar12 + (int)piVar10);
                      piVar16 = piVar16 + 2) {
                    iVar8 = *(int *)(param_1[1] + 0x68) * *piVar16 * 0x10 + local_c[*local_8 * 3];
                    for (piVar13 = local_28 + 1; piVar13 < piVar7; piVar13 = piVar13 + 2) {
                      pfVar20 = (float *)(*piVar13 * 0x10 + iVar8);
                      fVar2 = (float)piVar13[1] * (float)local_8[1] * (float)piVar16[1];
                      *pfVar20 = fVar2 * pfVar15[-2] + *pfVar20;
                      pfVar20 = (float *)(*piVar13 * 0x10 + 4 + iVar8);
                      *pfVar20 = fVar2 * pfVar15[-1] + *pfVar20;
                      pfVar20 = (float *)(*piVar13 * 0x10 + 8 + iVar8);
                      *pfVar20 = fVar2 * *pfVar15 + *pfVar20;
                      pfVar20 = (float *)(*piVar13 * 0x10 + 0xc + iVar8);
                      *pfVar20 = fVar2 * pfVar15[1] + *pfVar20;
                    }
                  }
                }
                pfVar15 = pfVar15 + 4;
                local_28 = piVar7;
              } while (piVar7 < (int *)(iVar3 + (int)piVar6));
            }
            local_2c = local_2c + 1;
            piVar10 = (int *)(iVar12 + (int)piVar10);
          }
          for (; piVar17 < piVar14; piVar17 = piVar17 + 2) {
            piVar7 = local_c + *piVar17 * 3;
            piVar10 = piVar7 + 2;
            *piVar10 = *piVar10 + -1;
            if (*piVar10 == 0) {
              iVar12 = param_1[1];
              local_8 = (int *)0x0;
              if (*(int *)(iVar12 + 0x6c) != 0) {
                do {
                  fVar2 = -1.0;
                  iVar12 = *(int *)(iVar12 + 0x68);
                  iVar8 = *(int *)(*param_1 + 8);
                  iVar9 = iVar12 * (int)local_8 * 0x10 + *piVar7;
                  if (iVar8 == 1) {
                    uVar11 = 0;
                    if (iVar12 != 0) {
                      pfVar15 = (float *)(iVar9 + 8);
                      do {
                        if (0.0 <= pfVar15[-2]) {
                          if (1.0 <= pfVar15[-2]) {
                            fVar2 = 1.0;
                          }
                          else {
                            fVar2 = pfVar15[-2];
                          }
                        }
                        else {
                          fVar2 = 0.0;
                        }
                        pfVar15[-2] = fVar2;
                        if (0.0 <= pfVar15[-1]) {
                          if (1.0 <= pfVar15[-1]) {
                            fVar2 = 1.0;
                          }
                          else {
                            fVar2 = pfVar15[-1];
                          }
                        }
                        else {
                          fVar2 = 0.0;
                        }
                        pfVar15[-1] = fVar2;
                        if (0.0 <= *pfVar15) {
                          if (1.0 <= *pfVar15) {
                            fVar2 = 1.0;
                          }
                          else {
                            fVar2 = *pfVar15;
                          }
                        }
                        else {
                          fVar2 = 0.0;
                        }
                        *pfVar15 = fVar2;
                        if (0.0 <= pfVar15[1]) {
                          if (1.0 <= pfVar15[1]) {
                            fVar2 = 1.0;
                          }
                          else {
                            fVar2 = pfVar15[1];
                          }
                        }
                        else {
                          fVar2 = 0.0;
                        }
                        pfVar15[1] = fVar2;
                        uVar11 = uVar11 + 1;
                        pfVar15 = pfVar15 + 4;
                      } while (uVar11 < *(uint *)(param_1[1] + 0x68));
                    }
                  }
                  else if (iVar8 == 2) {
                    uVar11 = 0;
                    if (iVar12 != 0) {
                      pfVar15 = (float *)(iVar9 + 8);
                      do {
                        fVar1 = fVar2;
                        if (-1.0 <= pfVar15[-2]) {
                          if (1.0 <= pfVar15[-2]) {
                            fVar1 = 1.0;
                          }
                          else {
                            fVar1 = pfVar15[-2];
                          }
                        }
                        pfVar15[-2] = fVar1;
                        fVar1 = fVar2;
                        if (-1.0 <= pfVar15[-1]) {
                          if (1.0 <= pfVar15[-1]) {
                            fVar1 = 1.0;
                          }
                          else {
                            fVar1 = pfVar15[-1];
                          }
                        }
                        pfVar15[-1] = fVar1;
                        fVar1 = fVar2;
                        if (-1.0 <= *pfVar15) {
                          if (1.0 <= *pfVar15) {
                            fVar1 = 1.0;
                          }
                          else {
                            fVar1 = *pfVar15;
                          }
                        }
                        *pfVar15 = fVar1;
                        if (0.0 <= pfVar15[1]) {
                          if (1.0 <= pfVar15[1]) {
                            fVar1 = 1.0;
                          }
                          else {
                            fVar1 = pfVar15[1];
                          }
                        }
                        else {
                          fVar1 = 0.0;
                        }
                        pfVar15[1] = fVar1;
                        uVar11 = uVar11 + 1;
                        pfVar15 = pfVar15 + 4;
                      } while (uVar11 < *(uint *)(param_1[1] + 0x68));
                    }
                  }
                  else if ((iVar8 == 3) && (uVar11 = 0, iVar12 != 0)) {
                    pfVar15 = (float *)(iVar9 + 8);
                    do {
                      fVar1 = fVar2;
                      if (-1.0 <= pfVar15[-2]) {
                        if (1.0 <= pfVar15[-2]) {
                          fVar1 = 1.0;
                        }
                        else {
                          fVar1 = pfVar15[-2];
                        }
                      }
                      pfVar15[-2] = fVar1;
                      fVar1 = fVar2;
                      if (-1.0 <= pfVar15[-1]) {
                        if (1.0 <= pfVar15[-1]) {
                          fVar1 = 1.0;
                        }
                        else {
                          fVar1 = pfVar15[-1];
                        }
                      }
                      pfVar15[-1] = fVar1;
                      fVar1 = fVar2;
                      if (-1.0 <= *pfVar15) {
                        if (1.0 <= *pfVar15) {
                          fVar1 = 1.0;
                        }
                        else {
                          fVar1 = *pfVar15;
                        }
                      }
                      *pfVar15 = fVar1;
                      fVar1 = fVar2;
                      if (-1.0 <= pfVar15[1]) {
                        if (1.0 <= pfVar15[1]) {
                          fVar1 = 1.0;
                        }
                        else {
                          fVar1 = pfVar15[1];
                        }
                      }
                      pfVar15[1] = fVar1;
                      uVar11 = uVar11 + 1;
                      pfVar15 = pfVar15 + 4;
                    } while (uVar11 < *(uint *)(param_1[1] + 0x68));
                  }
                  (**(code **)(*(int *)param_1[1] + 8))
                            (local_8,*piVar17,
                             ((int *)param_1[1])[0x1a] * (int)local_8 * 0x10 + *piVar7);
                  local_8 = (int *)((int)local_8 + 1);
                  iVar12 = param_1[1];
                } while (local_8 < *(uint *)(iVar12 + 0x6c));
              }
              piVar7[1] = (int)local_18;
              local_18 = piVar7;
            }
          }
          local_38 = local_38 + 1;
          piVar17 = piVar14;
        }
        uVar18 = 0;
        goto LAB_005ea457;
      }
    }
LAB_005ea44b:
    uVar18 = 0x8007000e;
  }
LAB_005ea457:
  if (local_c != (int *)0x0) {
    FUN_005e9dc1(3);
  }
  FUN_004eead0(local_1c);
  FUN_004eead0(local_20);
  FUN_004eead0(piVar6);
  FUN_004eead0(local_10);
  FUN_004eead0(0);
  return uVar18;
}

