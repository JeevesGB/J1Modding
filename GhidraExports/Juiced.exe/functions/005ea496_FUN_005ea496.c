// FUN_005ea496 at 005ea496

undefined4 __fastcall FUN_005ea496(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_1c = (int *)0x0;
  local_c = (int *)0x0;
  local_18 = (int *)0x0;
  local_10 = 0;
  if ((*(int *)(param_1[1] + 0x70) != 1) || (*(int *)(*param_1 + 0x70) != 1)) {
    return 0x80004005;
  }
  uVar9 = param_1[2];
  piVar5 = (int *)FUN_005e7260(*(undefined4 *)(*param_1 + 0x68),*(undefined4 *)(param_1[1] + 0x68),
                               ~(uVar9 >> 0x10) & 1);
  if ((piVar5 == (int *)0x0) ||
     (local_1c = (int *)FUN_005e7260(*(undefined4 *)(*param_1 + 0x6c),
                                     *(undefined4 *)(param_1[1] + 0x6c),~(uVar9 >> 0x11) & 1),
     local_1c == (int *)0x0)) {
    uVar14 = 0x80004005;
  }
  else {
    iVar3 = *piVar5;
    iVar4 = *local_1c;
    iVar10 = *(int *)(param_1[1] + 0x6c);
    local_c = (int *)FUN_004eea60(iVar10 * 0xc + 4);
    if (local_c == (int *)0x0) {
      local_c = (int *)0x0;
    }
    else {
      *local_c = iVar10;
      local_c = local_c + 1;
      FUN_00418260(local_c,0xc,iVar10,FUN_005e724a);
    }
    if (local_c != (int *)0x0) {
      iVar10 = *(int *)(*param_1 + 0x68);
      local_10 = FUN_004eea60(iVar10 << 4);
      if (local_10 == 0) {
        local_10 = 0;
      }
      else {
        FUN_00418260(local_10,0x10,iVar10,FUN_0068bf5c);
      }
      if (local_10 != 0) {
        piVar17 = local_1c + 1;
        while (piVar17 < (int *)(iVar4 + (int)local_1c)) {
          piVar11 = (int *)(*piVar17 + (int)piVar17);
          for (piVar7 = piVar17 + 1; piVar17 = piVar11, piVar7 < piVar11; piVar7 = piVar7 + 2) {
            local_c[*piVar7 * 3 + 2] = local_c[*piVar7 * 3 + 2] + 1;
          }
        }
        local_20 = 0;
        piVar17 = local_1c + 1;
        while (piVar17 < (int *)(iVar4 + (int)local_1c)) {
          piVar11 = (int *)(*piVar17 + (int)piVar17);
          piVar17 = piVar17 + 1;
          for (piVar7 = piVar17; piVar7 < piVar11; piVar7 = piVar7 + 2) {
            piVar16 = local_c + *piVar7 * 3;
            if (*piVar16 == 0) {
              if (local_18 == (int *)0x0) {
                iVar10 = *(int *)(param_1[1] + 0x68);
                iVar6 = FUN_004eea60(iVar10 << 4);
                if (iVar6 == 0) {
                  iVar6 = 0;
                }
                else {
                  FUN_00418260(iVar6,0x10,iVar10,FUN_0068bf5c);
                }
                *piVar16 = iVar6;
                if (iVar6 == 0) goto LAB_005eaa0c;
              }
              else {
                *piVar16 = *local_18;
                *local_18 = 0;
                local_18 = (int *)local_18[1];
              }
              puVar15 = (undefined4 *)*piVar16;
              for (uVar9 = (uint)(*(int *)(param_1[1] + 0x68) << 4) >> 2; uVar9 != 0;
                  uVar9 = uVar9 - 1) {
                *puVar15 = 0;
                puVar15 = puVar15 + 1;
              }
              for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                *(undefined1 *)puVar15 = 0;
                puVar15 = (undefined4 *)((int)puVar15 + 1);
              }
            }
          }
          (**(code **)(*(int *)*param_1 + 4))(local_20,0,local_10);
          if (piVar5 + 1 < (int *)(iVar3 + (int)piVar5)) {
            pfVar12 = (float *)(local_10 + 8);
            piVar7 = piVar5 + 1;
            do {
              piVar16 = (int *)(*piVar7 + (int)piVar7);
              if (piVar17 < piVar11) {
                local_8 = piVar17;
                do {
                  iVar10 = local_c[*local_8 * 3];
                  for (piVar8 = piVar7 + 1; piVar8 < piVar16; piVar8 = piVar8 + 2) {
                    fVar2 = (float)piVar8[1] * (float)local_8[1];
                    pfVar13 = (float *)(*piVar8 * 0x10 + iVar10);
                    *pfVar13 = fVar2 * pfVar12[-2] + *pfVar13;
                    pfVar13 = (float *)(*piVar8 * 0x10 + 4 + iVar10);
                    *pfVar13 = fVar2 * pfVar12[-1] + *pfVar13;
                    pfVar13 = (float *)(*piVar8 * 0x10 + 8 + iVar10);
                    *pfVar13 = fVar2 * *pfVar12 + *pfVar13;
                    pfVar13 = (float *)(*piVar8 * 0x10 + 0xc + iVar10);
                    *pfVar13 = fVar2 * pfVar12[1] + *pfVar13;
                  }
                  local_8 = local_8 + 2;
                } while (local_8 < piVar11);
              }
              pfVar12 = pfVar12 + 4;
              piVar7 = piVar16;
            } while (piVar16 < (int *)(iVar3 + (int)piVar5));
          }
          for (; piVar17 < piVar11; piVar17 = piVar17 + 2) {
            piVar16 = local_c + *piVar17 * 3;
            piVar7 = piVar16 + 2;
            *piVar7 = *piVar7 + -1;
            if (*piVar7 == 0) {
              iVar10 = *(int *)(*param_1 + 8);
              if (iVar10 == 1) {
                iVar10 = 0;
                uVar9 = 0;
                if (*(int *)(param_1[1] + 0x68) != 0) {
                  do {
                    pfVar12 = (float *)(*piVar16 + iVar10);
                    if (0.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar2 = 1.0;
                      }
                      else {
                        fVar2 = *pfVar12;
                      }
                    }
                    else {
                      fVar2 = 0.0;
                    }
                    *pfVar12 = fVar2;
                    pfVar12 = (float *)(*piVar16 + 4 + iVar10);
                    if (0.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar2 = 1.0;
                      }
                      else {
                        fVar2 = *pfVar12;
                      }
                    }
                    else {
                      fVar2 = 0.0;
                    }
                    *pfVar12 = fVar2;
                    pfVar12 = (float *)(*piVar16 + 8 + iVar10);
                    if (0.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar2 = 1.0;
                      }
                      else {
                        fVar2 = *pfVar12;
                      }
                    }
                    else {
                      fVar2 = 0.0;
                    }
                    *pfVar12 = fVar2;
                    pfVar12 = (float *)(*piVar16 + 0xc + iVar10);
                    if (0.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar2 = 1.0;
                      }
                      else {
                        fVar2 = *pfVar12;
                      }
                    }
                    else {
                      fVar2 = 0.0;
                    }
                    *pfVar12 = fVar2;
                    uVar9 = uVar9 + 1;
                    iVar10 = iVar10 + 0x10;
                  } while (uVar9 < *(uint *)(param_1[1] + 0x68));
                }
              }
              else if (iVar10 == 2) {
                iVar10 = 0;
                uVar9 = 0;
                if (*(int *)(param_1[1] + 0x68) != 0) {
                  fVar2 = -1.0;
                  do {
                    pfVar12 = (float *)(*piVar16 + iVar10);
                    fVar1 = fVar2;
                    if (-1.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    *pfVar12 = fVar1;
                    pfVar12 = (float *)(*piVar16 + 4 + iVar10);
                    fVar1 = fVar2;
                    if (-1.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    *pfVar12 = fVar1;
                    pfVar12 = (float *)(*piVar16 + 8 + iVar10);
                    fVar1 = fVar2;
                    if (-1.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    *pfVar12 = fVar1;
                    pfVar12 = (float *)(*piVar16 + 0xc + iVar10);
                    if (0.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    else {
                      fVar1 = 0.0;
                    }
                    *pfVar12 = fVar1;
                    uVar9 = uVar9 + 1;
                    iVar10 = iVar10 + 0x10;
                  } while (uVar9 < *(uint *)(param_1[1] + 0x68));
                }
              }
              else if (iVar10 == 3) {
                iVar10 = 0;
                uVar9 = 0;
                if (*(int *)(param_1[1] + 0x68) != 0) {
                  fVar2 = -1.0;
                  do {
                    pfVar12 = (float *)(*piVar16 + iVar10);
                    fVar1 = fVar2;
                    if (-1.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    *pfVar12 = fVar1;
                    pfVar12 = (float *)(*piVar16 + 4 + iVar10);
                    fVar1 = fVar2;
                    if (-1.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    *pfVar12 = fVar1;
                    pfVar12 = (float *)(*piVar16 + 8 + iVar10);
                    fVar1 = fVar2;
                    if (-1.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    *pfVar12 = fVar1;
                    pfVar12 = (float *)(*piVar16 + 0xc + iVar10);
                    fVar1 = fVar2;
                    if (-1.0 <= *pfVar12) {
                      if (1.0 <= *pfVar12) {
                        fVar1 = 1.0;
                      }
                      else {
                        fVar1 = *pfVar12;
                      }
                    }
                    *pfVar12 = fVar1;
                    uVar9 = uVar9 + 1;
                    iVar10 = iVar10 + 0x10;
                  } while (uVar9 < *(uint *)(param_1[1] + 0x68));
                }
              }
              (**(code **)(*(int *)param_1[1] + 8))(*piVar17,0,*piVar16);
              piVar16[1] = (int)local_18;
              local_18 = piVar16;
            }
          }
          local_20 = local_20 + 1;
          piVar17 = piVar11;
        }
        uVar14 = 0;
        goto LAB_005eaa18;
      }
    }
LAB_005eaa0c:
    uVar14 = 0x8007000e;
  }
LAB_005eaa18:
  if (local_c != (int *)0x0) {
    FUN_005e9dc1(3);
  }
  FUN_004eead0(local_1c);
  FUN_004eead0(piVar5);
  FUN_004eead0(local_10);
  FUN_004eead0(0);
  return uVar14;
}

