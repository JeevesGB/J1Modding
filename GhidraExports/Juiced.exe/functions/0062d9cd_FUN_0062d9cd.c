// FUN_0062d9cd at 0062d9cd

void FUN_0062d9cd(int *param_1,int *param_2,int *param_3,int param_4,uint param_5,ushort *param_6,
                 uint param_7)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int local_10;
  uint local_c;
  uint local_8;
  
  piVar2 = param_3;
  piVar4 = param_2;
  if (param_4 == 0) {
    uVar9 = *(uint *)(*param_1 + 4);
    puVar6 = param_6;
  }
  else {
    uVar9 = (uint)*(ushort *)(param_5 + param_4);
    puVar6 = (ushort *)(param_5 + param_4);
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
  if ((int)uVar9 < 0) {
    return;
  }
  if ((int)uVar9 < 2) {
LAB_0062dc64:
    piVar4 = (int *)*param_1;
    iVar7 = piVar4[5];
    iVar13 = *piVar4;
    uVar5 = piVar4[6];
    param_7 = 0;
    if (uVar9 == 3) {
      param_7 = (4 - uVar5) * 4;
    }
    if (iVar13 == 1) {
      pfVar11 = (float *)*param_3;
      iVar13 = *(int *)param_6;
      pfVar8 = (float *)*param_2;
      local_8 = 0;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          local_c = 0;
          if (uVar5 != 0) {
            do {
              if (iVar13 == 0) break;
              if (iVar7 != 0) {
                iVar15 = iVar7;
                pfVar10 = pfVar11;
                do {
                  *pfVar10 = (float)*(int *)(((int)pfVar8 - (int)pfVar11) + (int)pfVar10);
                  pfVar10 = pfVar10 + 1;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              pfVar11 = pfVar11 + 4;
              pfVar8 = pfVar8 + 4;
              iVar13 = iVar13 + -1;
              local_c = local_c + 1;
            } while (local_c < uVar5);
          }
          local_8 = local_8 + 1;
          pfVar8 = pfVar8 + param_7;
        } while (local_8 < param_5);
      }
    }
    else if (iVar13 == 2) {
      pfVar11 = (float *)*param_3;
      iVar13 = *(int *)param_6;
      pfVar8 = (float *)*param_2;
      local_8 = 0;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          local_c = 0;
          if (uVar5 != 0) {
            do {
              if (iVar13 == 0) break;
              if (iVar7 != 0) {
                iVar15 = iVar7;
                pfVar10 = pfVar11;
                do {
                  *pfVar10 = (float)*(int *)(((int)pfVar8 - (int)pfVar11) + (int)pfVar10);
                  pfVar10 = pfVar10 + 1;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              pfVar11 = pfVar11 + 4;
              pfVar8 = pfVar8 + 4;
              iVar13 = iVar13 + -1;
              local_c = local_c + 1;
            } while (local_c < uVar5);
          }
          local_8 = local_8 + 1;
          pfVar8 = pfVar8 + param_7;
        } while (local_8 < param_5);
      }
    }
    else {
      if (iVar13 != 3) {
        return;
      }
      iVar13 = *(int *)param_6;
      pfVar11 = (float *)*param_3;
      pfVar8 = (float *)*param_2;
      param_3 = (int *)0x0;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          uVar9 = 0;
          pfVar10 = pfVar11;
          if (uVar5 != 0) {
            do {
              pfVar11 = pfVar10;
              if (iVar13 == 0) break;
              *pfVar10 = *pfVar8;
              pfVar10[1] = pfVar8[1];
              pfVar10[2] = pfVar8[2];
              pfVar1 = pfVar8 + 3;
              pfVar11 = pfVar10 + 4;
              pfVar8 = pfVar8 + 4;
              pfVar10[3] = *pfVar1;
              iVar13 = iVar13 + -1;
              uVar9 = uVar9 + 1;
              pfVar10 = pfVar11;
            } while (uVar9 < uVar5);
          }
          param_3 = (int *)((int)param_3 + 1);
          pfVar8 = pfVar8 + param_7;
        } while (param_3 < param_5);
      }
    }
    *piVar2 = (int)pfVar11;
    *(int *)param_6 = iVar13;
    *param_2 = (int)pfVar8;
    *param_1 = *param_1 + 0x1c;
    return;
  }
  if (uVar9 != 2) {
    if (uVar9 != 3) {
      if (uVar9 != 5) {
        return;
      }
      local_c = 0;
      if (param_4 != 0) {
        local_10 = *(int *)(puVar6 + 6) + param_4;
      }
      local_8 = 0;
      uVar9 = *(uint *)(*param_1 + 0x14);
      iVar7 = *param_1 + 0x18;
      *param_1 = iVar7;
      if (param_5 == 0) {
        return;
      }
      do {
        if (*(int *)param_6 == 0) {
          return;
        }
        param_7 = 0;
        *param_1 = iVar7;
        if (uVar9 != 0) {
          puVar14 = (undefined4 *)(local_10 + 4);
          do {
            if (*(int *)param_6 == 0) break;
            if (param_4 != 0) {
              local_c = *puVar14;
            }
            FUN_0062d9cd(param_1,param_2,param_3,param_4,local_c,param_6,0xffffffff);
            param_7 = param_7 + 1;
            puVar14 = puVar14 + 2;
          } while (param_7 < uVar9);
        }
        local_8 = local_8 + 1;
        if (param_5 <= local_8) {
          return;
        }
      } while( true );
    }
    goto LAB_0062dc64;
  }
  piVar3 = (int *)*param_1;
  uVar9 = piVar3[5];
  uVar5 = piVar3[6];
  iVar7 = *piVar3;
  if (iVar7 == 1) {
    iVar7 = *(int *)param_6;
    param_2 = (int *)*param_2;
    local_c = 0;
    iVar13 = *param_3;
    if (param_5 != 0) {
      do {
        if (iVar7 == 0) break;
        local_8 = 0;
        if (uVar9 != 0) {
          do {
            uVar12 = 0;
            if (iVar7 == 0) break;
            if (uVar5 != 0) {
              iVar15 = local_8 << 2;
              do {
                piVar2 = (int *)(iVar15 + *piVar4);
                iVar15 = iVar15 + 0x10;
                *(float *)(iVar13 + uVar12 * 4) = (float)*piVar2;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar5);
            }
            iVar13 = iVar13 + 0x10;
            iVar7 = iVar7 + -1;
            local_8 = local_8 + 1;
          } while (local_8 < uVar9);
        }
        param_2 = (int *)((int)param_2 + 0x40);
        local_c = local_c + 1;
      } while (local_c < param_5);
    }
  }
  else {
    if (iVar7 != 2) {
      if (iVar7 != 3) {
        return;
      }
      local_c = 0;
      iVar7 = *param_3;
      iVar13 = *(int *)param_6;
      puVar14 = (undefined4 *)*param_2;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          local_8 = 0;
          param_3 = puVar14;
          if (uVar9 != 0) {
            do {
              if (iVar13 == 0) break;
              uVar12 = 0;
              puVar16 = param_3;
              if (uVar5 != 0) {
                do {
                  *(undefined4 *)(iVar7 + uVar12 * 4) = *puVar16;
                  uVar12 = uVar12 + 1;
                  puVar16 = puVar16 + 4;
                } while (uVar12 < uVar5);
              }
              iVar7 = iVar7 + 0x10;
              iVar13 = iVar13 + -1;
              local_8 = local_8 + 1;
              param_3 = param_3 + 1;
            } while (local_8 < uVar9);
          }
          puVar14 = puVar14 + 0x10;
          local_c = local_c + 1;
        } while (local_c < param_5);
      }
      *piVar2 = iVar7;
      *(int *)param_6 = iVar13;
      *param_2 = (int)puVar14;
      goto LAB_0062dc5c;
    }
    iVar7 = *(int *)param_6;
    param_2 = (int *)*param_2;
    local_c = 0;
    iVar13 = *param_3;
    if (param_5 != 0) {
      do {
        if (iVar7 == 0) break;
        local_8 = 0;
        if (uVar9 != 0) {
          do {
            uVar12 = 0;
            if (iVar7 == 0) break;
            if (uVar5 != 0) {
              iVar15 = local_8 << 2;
              do {
                piVar2 = (int *)(iVar15 + *piVar4);
                iVar15 = iVar15 + 0x10;
                *(float *)(iVar13 + uVar12 * 4) = (float)*piVar2;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar5);
            }
            iVar13 = iVar13 + 0x10;
            iVar7 = iVar7 + -1;
            local_8 = local_8 + 1;
          } while (local_8 < uVar9);
        }
        param_2 = (int *)((int)param_2 + 0x40);
        local_c = local_c + 1;
      } while (local_c < param_5);
    }
  }
  *param_3 = iVar13;
  *(int *)param_6 = iVar7;
  *piVar4 = (int)param_2;
LAB_0062dc5c:
  *param_1 = *param_1 + 0x1c;
  return;
}

