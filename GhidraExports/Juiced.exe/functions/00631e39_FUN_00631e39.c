// FUN_00631e39 at 00631e39

void FUN_00631e39(undefined4 *param_1,double *param_2,ushort *param_3,int param_4,uint param_5,
                 uint *param_6,uint param_7)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  double *pdVar4;
  float *pfVar5;
  double *pdVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int local_14;
  int *local_c;
  float *local_8;
  
  pdVar4 = param_2;
  piVar2 = (int *)param_1[1];
  local_8 = (float *)*param_1;
  if (param_4 == 0) {
    uVar7 = piVar2[1];
    puVar9 = param_3;
  }
  else {
    puVar9 = (ushort *)(*(int *)(param_5 + 0xc) + param_4);
    uVar7 = (uint)*puVar9;
  }
  if (param_7 == 0xffffffff) {
    param_1 = (undefined4 *)piVar2[4];
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x1;
    }
  }
  else {
    param_1 = (undefined4 *)param_7;
  }
  pdVar6 = param_2;
  if ((int)uVar7 < 0) goto LAB_00632130;
  if (1 < (int)uVar7) {
    if (uVar7 == 2) {
      uVar7 = piVar2[5];
      iVar3 = *piVar2;
      if (iVar3 == 1) {
        uVar8 = 0;
        if (param_1 != (undefined4 *)0x0) {
          do {
            pdVar6 = param_2;
            if (param_3 == (ushort *)0x0) break;
            uVar11 = 0;
            if (uVar7 != 0) {
              do {
                if (param_3 == (ushort *)0x0) break;
                *param_2 = (double)(int)local_8[uVar11];
                param_2 = param_2 + 1;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar7);
            }
            uVar8 = uVar8 + 1;
            pdVar6 = param_2;
          } while (uVar8 < param_1);
        }
      }
      else if (iVar3 == 2) {
        uVar8 = 0;
        if (param_1 != (undefined4 *)0x0) {
          do {
            pdVar6 = param_2;
            if (param_3 == (ushort *)0x0) break;
            uVar11 = 0;
            if (uVar7 != 0) {
              do {
                if (param_3 == (ushort *)0x0) break;
                *param_2 = (double)(int)local_8[uVar11];
                param_2 = param_2 + 1;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar7);
            }
            uVar8 = uVar8 + 1;
            pdVar6 = param_2;
          } while (uVar8 < param_1);
        }
      }
      else if ((iVar3 == 3) && (uVar8 = 0, param_1 != (undefined4 *)0x0)) {
        do {
          if (param_3 == (ushort *)0x0) break;
          uVar11 = 0;
          if (uVar7 != 0) {
            do {
              if (param_3 == (ushort *)0x0) break;
              *pdVar6 = (double)local_8[uVar11];
              pdVar6 = pdVar6 + 1;
              param_3 = (ushort *)((int)param_3 + -1);
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar7);
          }
          local_8 = local_8 + 0x10;
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_1);
      }
      goto LAB_00632130;
    }
    if (uVar7 != 3) {
      if (uVar7 == 5) {
        param_7 = 0;
        if (param_4 != 0) {
          local_14 = *(int *)(puVar9 + 6) + param_4;
        }
        uVar7 = piVar2[5];
        param_5 = 0;
        if (param_1 != (undefined4 *)0x0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              puVar10 = (undefined4 *)(local_14 + 4);
              local_c = piVar2 + 6;
              do {
                if (param_3 == (ushort *)0x0) break;
                if (param_4 != 0) {
                  param_7 = *puVar10;
                }
                FUN_0062ea1c(&local_c,&local_8,&param_2,param_4,param_7,&param_3,0xffffffff);
                uVar8 = uVar8 + 1;
                puVar10 = puVar10 + 2;
                pdVar6 = param_2;
              } while (uVar8 < uVar7);
            }
            param_5 = param_5 + 1;
          } while (param_5 < param_1);
        }
      }
      goto LAB_00632130;
    }
  }
  uVar8 = piVar2[6];
  iVar3 = *piVar2;
  param_4 = 0;
  if (uVar7 == 3) {
    param_4 = (4 - uVar8) * 4;
  }
  if (iVar3 == 1) {
    param_5 = 0;
    if (param_1 != (undefined4 *)0x0) {
      do {
        pdVar6 = param_2;
        if (param_3 == (ushort *)0x0) break;
        uVar7 = 0;
        if (uVar8 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            fVar1 = *local_8;
            local_8 = local_8 + 4;
            *param_2 = (double)(int)fVar1;
            param_2 = param_2 + 1;
            param_3 = (ushort *)((int)param_3 + -1);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        param_5 = param_5 + 1;
        local_8 = local_8 + param_4;
        pdVar6 = param_2;
      } while (param_5 < param_1);
    }
  }
  else if (iVar3 == 2) {
    param_5 = 0;
    if (param_1 != (undefined4 *)0x0) {
      do {
        if (param_3 == (ushort *)0x0) break;
        uVar7 = 0;
        if (uVar8 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            fVar1 = *local_8;
            local_8 = local_8 + 4;
            *pdVar6 = (double)(int)fVar1;
            pdVar6 = pdVar6 + 1;
            param_3 = (ushort *)((int)param_3 + -1);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        param_5 = param_5 + 1;
        local_8 = local_8 + param_4;
      } while (param_5 < param_1);
    }
  }
  else if ((iVar3 == 3) && (uVar7 = 0, param_1 != (undefined4 *)0x0)) {
    do {
      pdVar6 = param_2;
      if (param_3 == (ushort *)0x0) break;
      uVar11 = 0;
      pfVar5 = local_8;
      if (uVar8 != 0) {
        do {
          pfVar5 = local_8;
          param_2 = pdVar6;
          if (param_3 == (ushort *)0x0) break;
          param_2 = pdVar6 + 1;
          *pdVar6 = (double)*local_8;
          pfVar5 = local_8 + 4;
          param_3 = (ushort *)((int)param_3 + -1);
          *param_2 = (double)local_8[1];
          uVar11 = uVar11 + 1;
          pdVar6[2] = (double)local_8[2];
          pdVar6[3] = (double)local_8[3];
          local_8 = pfVar5;
          pdVar6 = param_2;
        } while (uVar11 < uVar8);
      }
      uVar7 = uVar7 + 1;
      local_8 = pfVar5 + param_4;
      pdVar6 = param_2;
    } while (uVar7 < param_1);
  }
LAB_00632130:
  *param_6 = (uint)((int)pdVar6 - (int)pdVar4) >> 3;
  return;
}

