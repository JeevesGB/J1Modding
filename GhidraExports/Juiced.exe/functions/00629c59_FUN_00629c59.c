// FUN_00629c59 at 00629c59

int FUN_00629c59(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint local_28;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar6 = param_4;
  piVar5 = param_3;
  piVar1 = (int *)*param_1;
  iVar9 = piVar1[1];
  local_c = piVar1[4];
  local_14 = 0;
  if (local_c == 0) {
    local_c = 1;
  }
  if (-1 < iVar9) {
    if (iVar9 < 4) {
      uVar2 = piVar1[5];
      uVar3 = piVar1[6];
      iVar9 = *piVar1;
      uVar11 = (uVar2 >> 2) + (uint)((uVar2 & 3) != 0);
      local_10 = uVar11;
      local_8 = uVar2;
      if (iVar9 == 1) {
        local_18 = 0;
        uVar12 = uVar11;
        if (local_c != 0) {
          do {
            uVar7 = 0;
            if (*param_4 == 0) break;
            if (uVar3 != 0) {
              do {
                uVar4 = *param_4;
                if (uVar4 == 0) break;
                if (uVar4 < uVar11) {
                  local_8 = uVar4 << 2;
                  local_10 = uVar4;
                }
                if (local_8 != 0) {
                  local_1c = uVar7 << 2;
                  local_28 = local_8;
                  do {
                    uVar8 = __ftol();
                    *(undefined4 *)(local_1c + *param_2) = uVar8;
                    local_1c = local_1c + uVar3 * 4;
                    local_28 = local_28 - 1;
                  } while (local_28 != 0);
                }
                *param_4 = *param_4 - local_10;
                uVar7 = uVar7 + 1;
                uVar12 = local_10;
              } while (uVar7 < uVar3);
            }
            *param_3 = *param_3 + uVar7 * uVar12 * 8;
            *param_2 = *param_2 + uVar3 * uVar2 * 4;
            local_18 = local_18 + 1;
          } while (local_18 < local_c);
        }
      }
      else if (iVar9 == 2) {
        local_1c = 0;
        uVar12 = uVar11;
        if (local_c != 0) {
          do {
            uVar7 = 0;
            if (*param_4 == 0) break;
            if (uVar3 != 0) {
              do {
                uVar4 = *param_4;
                if (uVar4 == 0) break;
                if (uVar4 < uVar11) {
                  local_8 = uVar4 << 2;
                  local_10 = uVar4;
                }
                if (local_8 != 0) {
                  local_18 = uVar7 << 2;
                  local_28 = local_8;
                  do {
                    uVar8 = __ftol();
                    *(undefined4 *)(local_18 + *param_2) = uVar8;
                    local_18 = local_18 + uVar3 * 4;
                    local_28 = local_28 - 1;
                  } while (local_28 != 0);
                }
                *param_4 = *param_4 - local_10;
                uVar7 = uVar7 + 1;
                uVar12 = local_10;
              } while (uVar7 < uVar3);
            }
            *param_3 = *param_3 + uVar7 * uVar12 * 8;
            *param_2 = *param_2 + uVar3 * uVar2 * 4;
            local_1c = local_1c + 1;
          } while (local_1c < local_c);
        }
      }
      else {
        if (iVar9 != 3) {
          return -0x7fffbffb;
        }
        local_18 = 0;
        uVar12 = uVar11;
        if (local_c != 0) {
          do {
            uVar7 = 0;
            if (*param_4 == 0) break;
            if (uVar3 != 0) {
              do {
                uVar4 = *param_4;
                if (uVar4 == 0) break;
                if (uVar4 < uVar11) {
                  local_8 = uVar4 << 2;
                  local_10 = uVar4;
                }
                if (local_8 != 0) {
                  iVar10 = uVar7 << 2;
                  iVar9 = uVar7 << 3;
                  param_3 = (int *)local_8;
                  do {
                    *(float *)(iVar10 + *param_2) = (float)*(double *)(iVar9 + *piVar5);
                    iVar9 = iVar9 + uVar3 * 8;
                    iVar10 = iVar10 + uVar3 * 4;
                    param_3 = (int *)((int)param_3 - 1);
                  } while (param_3 != (int *)0x0);
                }
                *param_4 = *param_4 - local_10;
                uVar7 = uVar7 + 1;
                uVar12 = local_10;
              } while (uVar7 < uVar3);
            }
            *piVar5 = *piVar5 + uVar7 * uVar12 * 8;
            *param_2 = *param_2 + uVar3 * uVar2 * 4;
            local_18 = local_18 + 1;
          } while (local_18 < local_c);
        }
      }
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
    if (iVar9 == 5) {
      local_10 = 0;
      uVar2 = piVar1[5];
      *param_1 = (int)(piVar1 + 6);
      if (local_c == 0) {
        return 0;
      }
      do {
        if (*puVar6 == 0) {
          return local_14;
        }
        param_4 = (uint *)0x0;
        *param_1 = (int)(piVar1 + 6);
        if (uVar2 != 0) {
          do {
            if (*puVar6 == 0) break;
            local_14 = FUN_00629c59(param_1,param_2,param_3,puVar6);
            if (local_14 < 0) {
              return local_14;
            }
            param_4 = (uint *)((int)param_4 + 1);
          } while (param_4 < uVar2);
        }
        local_10 = local_10 + 1;
        if (local_c <= local_10) {
          return local_14;
        }
      } while( true );
    }
  }
  return -0x7fffbffb;
}

