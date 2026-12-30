// FUN_00630fae at 00630fae

void FUN_00630fae(undefined4 *param_1,float *param_2,ushort *param_3,int param_4,uint param_5,
                 uint *param_6,float *param_7)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *local_14;
  uint local_10;
  uint local_c;
  float *local_8;
  
  pfVar3 = param_2;
  piVar1 = (int *)param_1[1];
  local_8 = (float *)*param_1;
  if (param_4 == 0) {
    uVar5 = piVar1[1];
    puVar10 = param_3;
  }
  else {
    puVar10 = (ushort *)(*(int *)(param_5 + 0xc) + param_4);
    uVar5 = (uint)*puVar10;
  }
  if (param_7 == (float *)0xffffffff) {
    param_1 = (undefined4 *)piVar1[4];
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x1;
    }
  }
  else {
    param_1 = param_7;
  }
  pfVar8 = param_2;
  if ((int)uVar5 < 0) goto LAB_00631357;
  if (1 < (int)uVar5) {
    if (uVar5 == 2) {
      uVar5 = piVar1[5];
      uVar2 = piVar1[6];
      iVar7 = *piVar1;
      if (iVar7 == 1) {
        param_7 = (float *)0x0;
        if (param_1 != (undefined4 *)0x0) {
          do {
            uVar12 = 0;
            pfVar8 = param_2;
            if (param_3 == (ushort *)0x0) break;
            if (uVar5 != 0) {
              do {
                uVar4 = 0;
                if (param_3 == (ushort *)0x0) break;
                if (uVar2 != 0) {
                  iVar7 = uVar12 << 2;
                  do {
                    piVar1 = (int *)(iVar7 + (int)local_8);
                    iVar7 = iVar7 + 0x10;
                    param_2[uVar4] = (float)*piVar1;
                    uVar4 = uVar4 + 1;
                  } while (uVar4 < uVar2);
                }
                param_2 = param_2 + 4;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar5);
            }
            param_7 = (float *)((int)param_7 + 1);
            pfVar8 = param_2;
          } while (param_7 < param_1);
        }
      }
      else if (iVar7 == 2) {
        param_7 = (float *)0x0;
        if (param_1 != (undefined4 *)0x0) {
          do {
            uVar12 = 0;
            pfVar8 = param_2;
            if (param_3 == (ushort *)0x0) break;
            if (uVar5 != 0) {
              do {
                uVar4 = 0;
                if (param_3 == (ushort *)0x0) break;
                if (uVar2 != 0) {
                  iVar7 = uVar12 << 2;
                  do {
                    piVar1 = (int *)(iVar7 + (int)local_8);
                    iVar7 = iVar7 + 0x10;
                    param_2[uVar4] = (float)*piVar1;
                    uVar4 = uVar4 + 1;
                  } while (uVar4 < uVar2);
                }
                param_2 = param_2 + 4;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar5);
            }
            param_7 = (float *)((int)param_7 + 1);
            pfVar8 = param_2;
          } while (param_7 < param_1);
        }
      }
      else if ((iVar7 == 3) && (local_c = 0, param_7 = local_8, param_1 != (undefined4 *)0x0)) {
        do {
          uVar12 = 0;
          pfVar8 = param_2;
          if (param_3 == (ushort *)0x0) break;
          pfVar8 = param_7;
          if (uVar5 != 0) {
            do {
              if (param_3 == (ushort *)0x0) break;
              uVar4 = 0;
              pfVar6 = pfVar8;
              if (uVar2 != 0) {
                do {
                  param_2[uVar4] = *pfVar6;
                  uVar4 = uVar4 + 1;
                  pfVar6 = pfVar6 + 4;
                } while (uVar4 < uVar2);
              }
              param_2 = param_2 + 4;
              param_3 = (ushort *)((int)param_3 + -1);
              uVar12 = uVar12 + 1;
              pfVar8 = pfVar8 + 1;
            } while (uVar12 < uVar5);
          }
          param_7 = param_7 + 0x10;
          local_c = local_c + 1;
          pfVar8 = param_2;
        } while (local_c < param_1);
      }
      goto LAB_00631357;
    }
    if (uVar5 != 3) {
      if (uVar5 == 5) {
        local_10 = 0;
        if (param_4 != 0) {
          local_c = *(int *)(puVar10 + 6) + param_4;
        }
        param_7 = (float *)0x0;
        uVar5 = piVar1[5];
        if (param_1 != (undefined4 *)0x0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            param_5 = 0;
            if (uVar5 != 0) {
              puVar11 = (undefined4 *)(local_c + 4);
              local_14 = piVar1 + 6;
              do {
                if (param_3 == (ushort *)0x0) break;
                if (param_4 != 0) {
                  local_10 = *puVar11;
                }
                FUN_0062d9cd(&local_14,&local_8,&param_2,param_4,local_10,&param_3,0xffffffff);
                param_5 = param_5 + 1;
                puVar11 = puVar11 + 2;
                pfVar8 = param_2;
              } while (param_5 < uVar5);
            }
            param_7 = (float *)((int)param_7 + 1);
          } while (param_7 < param_1);
        }
      }
      goto LAB_00631357;
    }
  }
  iVar7 = piVar1[5];
  iVar9 = *piVar1;
  uVar2 = piVar1[6];
  param_7 = (float *)0x0;
  if (uVar5 == 3) {
    param_7 = (float *)((4 - uVar2) * 4);
  }
  if (iVar9 == 1) {
    local_c = 0;
    if (param_1 != (undefined4 *)0x0) {
      do {
        pfVar8 = param_2;
        if (param_3 == (ushort *)0x0) break;
        local_10 = 0;
        if (uVar2 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            if (iVar7 != 0) {
              pfVar8 = param_2;
              iVar9 = iVar7;
              do {
                *pfVar8 = (float)*(int *)(((int)local_8 - (int)param_2) + (int)pfVar8);
                pfVar8 = pfVar8 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            param_2 = param_2 + 4;
            local_8 = local_8 + 4;
            param_3 = (ushort *)((int)param_3 + -1);
            local_10 = local_10 + 1;
          } while (local_10 < uVar2);
        }
        local_c = local_c + 1;
        local_8 = local_8 + (int)param_7;
        pfVar8 = param_2;
      } while (local_c < param_1);
    }
  }
  else if (iVar9 == 2) {
    local_10 = 0;
    if (param_1 != (undefined4 *)0x0) {
      do {
        pfVar8 = param_2;
        if (param_3 == (ushort *)0x0) break;
        local_c = 0;
        if (uVar2 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            if (iVar7 != 0) {
              pfVar8 = param_2;
              iVar9 = iVar7;
              do {
                *pfVar8 = (float)*(int *)(((int)local_8 - (int)param_2) + (int)pfVar8);
                pfVar8 = pfVar8 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            param_2 = param_2 + 4;
            local_8 = local_8 + 4;
            param_3 = (ushort *)((int)param_3 + -1);
            local_c = local_c + 1;
          } while (local_c < uVar2);
        }
        local_10 = local_10 + 1;
        local_8 = local_8 + (int)param_7;
        pfVar8 = param_2;
      } while (local_10 < param_1);
    }
  }
  else if ((iVar9 == 3) && (uVar5 = 0, param_1 != (undefined4 *)0x0)) {
    do {
      pfVar8 = param_2;
      if (param_3 == (ushort *)0x0) break;
      uVar12 = 0;
      if (uVar2 != 0) {
        do {
          param_2 = pfVar8;
          if (param_3 == (ushort *)0x0) break;
          *pfVar8 = *local_8;
          pfVar8[1] = local_8[1];
          pfVar8[2] = local_8[2];
          pfVar6 = local_8 + 3;
          param_2 = pfVar8 + 4;
          local_8 = local_8 + 4;
          pfVar8[3] = *pfVar6;
          param_3 = (ushort *)((int)param_3 + -1);
          uVar12 = uVar12 + 1;
          pfVar8 = param_2;
        } while (uVar12 < uVar2);
      }
      uVar5 = uVar5 + 1;
      local_8 = local_8 + (int)param_7;
      pfVar8 = param_2;
    } while (uVar5 < param_1);
  }
LAB_00631357:
  *param_6 = (uint)((int)pfVar8 - (int)pfVar3) >> 4;
  return;
}

