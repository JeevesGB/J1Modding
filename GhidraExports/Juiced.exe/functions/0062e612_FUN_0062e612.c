// FUN_0062e612 at 0062e612

void FUN_0062e612(int *param_1,int *param_2,float *param_3,int param_4,uint param_5,ushort *param_6,
                 uint param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  ushort *puVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = (int *)param_3;
  piVar3 = param_2;
  if (param_4 == 0) {
    uVar8 = *(uint *)(*param_1 + 4);
    puVar5 = param_6;
  }
  else {
    uVar8 = (uint)*(ushort *)(param_5 + param_4);
    puVar5 = (ushort *)(param_5 + param_4);
  }
  if (param_7 == 0xffffffff) {
    param_5 = *(uint *)(*param_1 + 0x10);
    if (param_5 == 0) {
      param_5 = 1;
    }
  }
  else {
    param_5 = param_7;
  }
  if ((int)uVar8 < 0) {
    return;
  }
  if (1 < (int)uVar8) {
    if (uVar8 == 2) {
      piVar2 = (int *)*param_1;
      uVar8 = piVar2[5];
      uVar4 = piVar2[6];
      iVar13 = *piVar2;
      if (iVar13 == 1) {
        iVar13 = *(int *)param_6;
        param_2 = (int *)*param_2;
        local_c = 0;
        iVar11 = (int)*param_3;
        if (param_5 != 0) {
          do {
            if (iVar13 == 0) break;
            local_8 = 0;
            if (uVar8 != 0) {
              do {
                uVar12 = 0;
                if (iVar13 == 0) break;
                if (uVar4 != 0) {
                  iVar16 = local_8 << 2;
                  do {
                    piVar1 = (int *)(iVar16 + *piVar3);
                    iVar16 = iVar16 + 0x10;
                    *(double *)(iVar11 + uVar12 * 8) = (double)*piVar1;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar4);
                }
                iVar11 = iVar11 + 0x20;
                iVar13 = iVar13 + -1;
                local_8 = local_8 + 1;
              } while (local_8 < uVar8);
            }
            param_2 = (int *)((int)param_2 + 0x40);
            local_c = local_c + 1;
          } while (local_c < param_5);
        }
      }
      else {
        if (iVar13 != 2) {
          if (iVar13 != 3) {
            return;
          }
          local_c = 0;
          iVar13 = (int)*param_3;
          iVar11 = *(int *)param_6;
          pfVar7 = (float *)*param_2;
          if (param_5 != 0) {
            do {
              if (iVar11 == 0) break;
              local_8 = 0;
              param_3 = pfVar7;
              if (uVar8 != 0) {
                do {
                  if (iVar11 == 0) break;
                  uVar12 = 0;
                  pfVar6 = param_3;
                  if (uVar4 != 0) {
                    do {
                      *(double *)(iVar13 + uVar12 * 8) = (double)*pfVar6;
                      uVar12 = uVar12 + 1;
                      pfVar6 = pfVar6 + 4;
                    } while (uVar12 < uVar4);
                  }
                  iVar13 = iVar13 + 0x20;
                  iVar11 = iVar11 + -1;
                  local_8 = local_8 + 1;
                  param_3 = param_3 + 1;
                } while (local_8 < uVar8);
              }
              pfVar7 = pfVar7 + 0x10;
              local_c = local_c + 1;
            } while (local_c < param_5);
          }
          *piVar1 = iVar13;
          *(int *)param_6 = iVar11;
          *param_2 = (int)pfVar7;
          goto LAB_0062e8a1;
        }
        iVar13 = *(int *)param_6;
        param_2 = (int *)*param_2;
        local_c = 0;
        iVar11 = (int)*param_3;
        if (param_5 != 0) {
          do {
            if (iVar13 == 0) break;
            local_8 = 0;
            if (uVar8 != 0) {
              do {
                uVar12 = 0;
                if (iVar13 == 0) break;
                if (uVar4 != 0) {
                  iVar16 = local_8 << 2;
                  do {
                    piVar1 = (int *)(iVar16 + *piVar3);
                    iVar16 = iVar16 + 0x10;
                    *(double *)(iVar11 + uVar12 * 8) = (double)*piVar1;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar4);
                }
                iVar11 = iVar11 + 0x20;
                iVar13 = iVar13 + -1;
                local_8 = local_8 + 1;
              } while (local_8 < uVar8);
            }
            param_2 = (int *)((int)param_2 + 0x40);
            local_c = local_c + 1;
          } while (local_c < param_5);
        }
      }
      *param_3 = (float)iVar11;
      *(int *)param_6 = iVar13;
      *piVar3 = (int)param_2;
LAB_0062e8a1:
      *param_1 = *param_1 + 0x1c;
      return;
    }
    if (uVar8 != 3) {
      if (uVar8 != 5) {
        return;
      }
      local_c = 0;
      if (param_4 != 0) {
        local_10 = *(int *)(puVar5 + 6) + param_4;
      }
      local_8 = 0;
      uVar8 = *(uint *)(*param_1 + 0x14);
      iVar13 = *param_1 + 0x18;
      *param_1 = iVar13;
      if (param_5 == 0) {
        return;
      }
      do {
        if (*(int *)param_6 == 0) {
          return;
        }
        param_7 = 0;
        *param_1 = iVar13;
        if (uVar8 != 0) {
          puVar14 = (undefined4 *)(local_10 + 4);
          do {
            if (*(int *)param_6 == 0) break;
            if (param_4 != 0) {
              local_c = *puVar14;
            }
            FUN_0062e612(param_1,param_2,param_3,param_4,local_c,param_6,0xffffffff);
            param_7 = param_7 + 1;
            puVar14 = puVar14 + 2;
          } while (param_7 < uVar8);
        }
        local_8 = local_8 + 1;
        if (param_5 <= local_8) {
          return;
        }
      } while( true );
    }
  }
  piVar3 = (int *)*param_1;
  uVar4 = piVar3[5];
  iVar13 = *piVar3;
  uVar12 = piVar3[6];
  local_8 = 0;
  if (uVar8 == 3) {
    local_8 = (4 - uVar12) * 4;
  }
  if (iVar13 == 1) {
    iVar13 = *(int *)param_6;
    iVar11 = (int)*param_3;
    pfVar7 = (float *)*param_2;
    local_c = 0;
    if (param_5 != 0) {
      do {
        if (iVar13 == 0) break;
        param_3 = (float *)0x0;
        if (uVar12 != 0) {
          do {
            if (iVar13 == 0) break;
            uVar8 = 0;
            if (uVar4 != 0) {
              do {
                *(double *)(iVar11 + uVar8 * 8) = (double)(int)pfVar7[uVar8];
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar4);
            }
            iVar11 = iVar11 + 0x20;
            pfVar7 = pfVar7 + 4;
            iVar13 = iVar13 + -1;
            param_3 = (float *)((int)param_3 + 1);
          } while (param_3 < uVar12);
        }
        local_c = local_c + 1;
        pfVar7 = pfVar7 + local_8;
      } while (local_c < param_5);
    }
  }
  else {
    if (iVar13 != 2) {
      if (iVar13 != 3) {
        return;
      }
      iVar13 = *(int *)param_6;
      pdVar10 = (double *)*param_3;
      pfVar7 = (float *)*param_2;
      param_3 = (float *)0x0;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          uVar8 = 0;
          pfVar6 = pfVar7;
          pdVar9 = pdVar10;
          if (uVar12 != 0) {
            do {
              pfVar6 = pfVar7;
              pdVar10 = pdVar9;
              if (iVar13 == 0) break;
              pfVar6 = pfVar7 + 4;
              *pdVar9 = (double)*pfVar7;
              pdVar10 = pdVar9 + 4;
              iVar13 = iVar13 + -1;
              pdVar9[1] = (double)pfVar7[1];
              uVar8 = uVar8 + 1;
              pdVar9[2] = (double)pfVar7[2];
              pdVar9[3] = (double)pfVar7[3];
              pfVar7 = pfVar6;
              pdVar9 = pdVar10;
            } while (uVar8 < uVar12);
          }
          param_3 = (float *)((int)param_3 + 1);
          pfVar7 = pfVar6 + local_8;
        } while (param_3 < param_5);
      }
      *piVar1 = (int)pdVar10;
      goto LAB_0062ea05;
    }
    iVar13 = *(int *)param_6;
    iVar11 = (int)*param_3;
    pfVar7 = (float *)*param_2;
    param_3 = (float *)0x0;
    if (param_5 != 0) {
      do {
        if (iVar13 == 0) break;
        uVar8 = 0;
        if (uVar12 != 0) {
          do {
            if (iVar13 == 0) break;
            uVar15 = 0;
            if (uVar4 != 0) {
              do {
                *(double *)(iVar11 + uVar15 * 8) = (double)(int)pfVar7[uVar15];
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar4);
            }
            iVar11 = iVar11 + 0x20;
            pfVar7 = pfVar7 + 4;
            iVar13 = iVar13 + -1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar12);
        }
        param_3 = (float *)((int)param_3 + 1);
        pfVar7 = pfVar7 + local_8;
      } while (param_3 < param_5);
    }
  }
  *piVar1 = iVar11;
LAB_0062ea05:
  *(int *)param_6 = iVar13;
  *param_2 = (int)pfVar7;
  *param_1 = *param_1 + 0x1c;
  return;
}

