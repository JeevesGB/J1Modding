// FUN_00631aa0 at 00631aa0

void FUN_00631aa0(undefined4 *param_1,double *param_2,ushort *param_3,int param_4,uint param_5,
                 uint *param_6,float *param_7)

{
  int *piVar1;
  double *pdVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  double *pdVar7;
  uint uVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int local_14;
  int *local_10;
  uint local_c;
  float *local_8;
  
  pdVar2 = param_2;
  piVar1 = (int *)param_1[1];
  local_8 = (float *)*param_1;
  if (param_4 == 0) {
    uVar3 = piVar1[1];
    puVar9 = param_3;
  }
  else {
    puVar9 = (ushort *)(*(int *)(param_5 + 0xc) + param_4);
    uVar3 = (uint)*puVar9;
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
  pdVar7 = param_2;
  if ((int)uVar3 < 0) goto LAB_00631e27;
  if (1 < (int)uVar3) {
    if (uVar3 == 2) {
      uVar3 = piVar1[5];
      uVar12 = piVar1[6];
      iVar5 = *piVar1;
      if (iVar5 == 1) {
        param_7 = (float *)0x0;
        if (param_1 != (undefined4 *)0x0) {
          do {
            uVar11 = 0;
            pdVar7 = param_2;
            if (param_3 == (ushort *)0x0) break;
            if (uVar3 != 0) {
              do {
                uVar8 = 0;
                if (param_3 == (ushort *)0x0) break;
                if (uVar12 != 0) {
                  iVar5 = uVar11 << 2;
                  do {
                    piVar1 = (int *)(iVar5 + (int)local_8);
                    iVar5 = iVar5 + 0x10;
                    param_2[uVar8] = (double)*piVar1;
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < uVar12);
                }
                param_2 = param_2 + 4;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar3);
            }
            param_7 = (float *)((int)param_7 + 1);
            pdVar7 = param_2;
          } while (param_7 < param_1);
        }
      }
      else if (iVar5 == 2) {
        param_7 = (float *)0x0;
        if (param_1 != (undefined4 *)0x0) {
          do {
            uVar11 = 0;
            pdVar7 = param_2;
            if (param_3 == (ushort *)0x0) break;
            if (uVar3 != 0) {
              do {
                uVar8 = 0;
                if (param_3 == (ushort *)0x0) break;
                if (uVar12 != 0) {
                  iVar5 = uVar11 << 2;
                  do {
                    piVar1 = (int *)(iVar5 + (int)local_8);
                    iVar5 = iVar5 + 0x10;
                    param_2[uVar8] = (double)*piVar1;
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < uVar12);
                }
                param_2 = param_2 + 4;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar3);
            }
            param_7 = (float *)((int)param_7 + 1);
            pdVar7 = param_2;
          } while (param_7 < param_1);
        }
      }
      else if ((iVar5 == 3) && (local_c = 0, param_7 = local_8, param_1 != (undefined4 *)0x0)) {
        do {
          uVar11 = 0;
          pdVar7 = param_2;
          if (param_3 == (ushort *)0x0) break;
          pfVar6 = param_7;
          if (uVar3 != 0) {
            do {
              if (param_3 == (ushort *)0x0) break;
              uVar8 = 0;
              pfVar4 = pfVar6;
              if (uVar12 != 0) {
                do {
                  param_2[uVar8] = (double)*pfVar4;
                  uVar8 = uVar8 + 1;
                  pfVar4 = pfVar4 + 4;
                } while (uVar8 < uVar12);
              }
              param_2 = param_2 + 4;
              param_3 = (ushort *)((int)param_3 + -1);
              uVar11 = uVar11 + 1;
              pfVar6 = pfVar6 + 1;
            } while (uVar11 < uVar3);
          }
          param_7 = param_7 + 0x10;
          local_c = local_c + 1;
          pdVar7 = param_2;
        } while (local_c < param_1);
      }
      goto LAB_00631e27;
    }
    if (uVar3 != 3) {
      if (uVar3 == 5) {
        local_c = 0;
        if (param_4 != 0) {
          local_14 = *(int *)(puVar9 + 6) + param_4;
        }
        param_7 = (float *)0x0;
        uVar3 = piVar1[5];
        if (param_1 != (undefined4 *)0x0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            param_5 = 0;
            if (uVar3 != 0) {
              puVar10 = (undefined4 *)(local_14 + 4);
              local_10 = piVar1 + 6;
              do {
                if (param_3 == (ushort *)0x0) break;
                if (param_4 != 0) {
                  local_c = *puVar10;
                }
                FUN_0062e612(&local_10,&local_8,&param_2,param_4,local_c,&param_3,0xffffffff);
                param_5 = param_5 + 1;
                puVar10 = puVar10 + 2;
                pdVar7 = param_2;
              } while (param_5 < uVar3);
            }
            param_7 = (float *)((int)param_7 + 1);
          } while (param_7 < param_1);
        }
      }
      goto LAB_00631e27;
    }
  }
  uVar12 = piVar1[5];
  uVar11 = piVar1[6];
  iVar5 = *piVar1;
  param_5 = 0;
  if (uVar3 == 3) {
    param_5 = (4 - uVar11) * 4;
  }
  if (iVar5 == 1) {
    param_7 = (float *)0x0;
    if (param_1 != (undefined4 *)0x0) {
      do {
        if (param_3 == (ushort *)0x0) break;
        uVar3 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            uVar8 = 0;
            if (uVar12 != 0) {
              do {
                pdVar7[uVar8] = (double)(int)local_8[uVar8];
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar12);
            }
            pdVar7 = pdVar7 + 4;
            local_8 = local_8 + 4;
            param_3 = (ushort *)((int)param_3 + -1);
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar11);
        }
        param_7 = (float *)((int)param_7 + 1);
        local_8 = local_8 + param_5;
      } while (param_7 < param_1);
    }
  }
  else if (iVar5 == 2) {
    param_7 = (float *)0x0;
    if (param_1 != (undefined4 *)0x0) {
      do {
        if (param_3 == (ushort *)0x0) break;
        uVar3 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            uVar8 = 0;
            if (uVar12 != 0) {
              do {
                pdVar7[uVar8] = (double)(int)local_8[uVar8];
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar12);
            }
            pdVar7 = pdVar7 + 4;
            local_8 = local_8 + 4;
            param_3 = (ushort *)((int)param_3 + -1);
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar11);
        }
        param_7 = (float *)((int)param_7 + 1);
        local_8 = local_8 + param_5;
      } while (param_7 < param_1);
    }
  }
  else if ((iVar5 == 3) && (uVar3 = 0, param_1 != (undefined4 *)0x0)) {
    do {
      pdVar7 = param_2;
      if (param_3 == (ushort *)0x0) break;
      uVar12 = 0;
      pfVar6 = local_8;
      if (uVar11 != 0) {
        do {
          pfVar6 = local_8;
          param_2 = pdVar7;
          if (param_3 == (ushort *)0x0) break;
          pfVar6 = local_8 + 4;
          *pdVar7 = (double)*local_8;
          param_2 = pdVar7 + 4;
          param_3 = (ushort *)((int)param_3 + -1);
          pdVar7[1] = (double)local_8[1];
          uVar12 = uVar12 + 1;
          pdVar7[2] = (double)local_8[2];
          pdVar7[3] = (double)local_8[3];
          local_8 = pfVar6;
          pdVar7 = param_2;
        } while (uVar12 < uVar11);
      }
      uVar3 = uVar3 + 1;
      local_8 = pfVar6 + param_5;
      pdVar7 = param_2;
    } while (uVar3 < param_1);
  }
LAB_00631e27:
  *param_6 = (uint)((int)pdVar7 - (int)pdVar2) >> 5;
  return;
}

