// FUN_0062f5f2 at 0062f5f2

int __thiscall FUN_0062f5f2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint local_30;
  int *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar9 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  iVar8 = param_3 * 100 + piVar9[1];
  puVar2 = (uint *)(**(code **)(**(int **)(iVar8 + 0x38) + 0xc))(*(int **)(iVar8 + 0x38));
  iVar5 = puVar2[3] + *piVar9;
  local_1c = 0;
  uVar7 = *puVar2;
  local_2c = *(int **)(iVar8 + 0xc);
  param_3 = *(int *)(iVar8 + 8);
  local_10 = local_2c[4];
  iVar8 = local_2c[1];
  if (local_10 == 0) {
    local_10 = 1;
  }
  if (-1 < iVar8) {
    local_8 = uVar7;
    if (iVar8 < 4) {
      local_18 = local_2c[5];
      uVar1 = local_2c[6];
      iVar8 = *local_2c;
      local_28 = (uint)((local_18 & 3) != 0) + (local_18 >> 2);
      local_14 = local_18;
      local_c = local_28;
      if (iVar8 == 1) {
        local_20 = 0;
        if (local_10 == 0) {
          return 0;
        }
        do {
          if (uVar7 == 0) {
            return local_1c;
          }
          uVar3 = 0;
          param_2 = iVar5;
          if (uVar1 != 0) {
            do {
              if (uVar7 == 0) break;
              if (uVar7 < local_28) {
                local_14 = uVar7 << 2;
                local_c = uVar7;
              }
              if (local_14 != 0) {
                local_24 = uVar3 << 2;
                local_30 = local_14;
                do {
                  uVar4 = __ftol();
                  *(undefined4 *)(local_24 + param_3) = uVar4;
                  local_24 = local_24 + uVar1 * 4;
                  local_30 = local_30 - 1;
                  iVar5 = param_2;
                  uVar7 = local_8;
                } while (local_30 != 0);
              }
              uVar7 = uVar7 - local_c;
              uVar3 = uVar3 + 1;
              local_8 = uVar7;
            } while (uVar3 < uVar1);
          }
          local_20 = local_20 + 1;
          param_3 = param_3 + uVar1 * local_18 * 4;
          iVar5 = iVar5 + uVar3 * local_c * 8;
          if (local_10 <= local_20) {
            return local_1c;
          }
        } while( true );
      }
      if (iVar8 == 2) {
        local_24 = 0;
        if (local_10 == 0) {
          return 0;
        }
        do {
          if (uVar7 == 0) {
            return local_1c;
          }
          uVar3 = 0;
          param_2 = iVar5;
          if (uVar1 != 0) {
            do {
              if (uVar7 == 0) break;
              if (uVar7 < local_28) {
                local_14 = uVar7 << 2;
                local_c = uVar7;
              }
              if (local_14 != 0) {
                local_20 = uVar3 << 2;
                local_30 = local_14;
                do {
                  uVar4 = __ftol();
                  *(undefined4 *)(local_20 + param_3) = uVar4;
                  local_20 = local_20 + uVar1 * 4;
                  local_30 = local_30 - 1;
                  iVar5 = param_2;
                  uVar7 = local_8;
                } while (local_30 != 0);
              }
              uVar7 = uVar7 - local_c;
              uVar3 = uVar3 + 1;
              local_8 = uVar7;
            } while (uVar3 < uVar1);
          }
          local_24 = local_24 + 1;
          param_3 = param_3 + uVar1 * local_18 * 4;
          iVar5 = iVar5 + uVar3 * local_c * 8;
          if (local_10 <= local_24) {
            return local_1c;
          }
        } while( true );
      }
      if (iVar8 == 3) {
        local_20 = 0;
        if (local_10 == 0) {
          return 0;
        }
        do {
          if (uVar7 == 0) {
            return 0;
          }
          uVar3 = 0;
          if (uVar1 != 0) {
            do {
              if (uVar7 == 0) break;
              if (uVar7 < local_28) {
                local_14 = uVar7 << 2;
                local_c = uVar7;
              }
              if (local_14 != 0) {
                iVar10 = uVar3 << 2;
                iVar8 = uVar3 << 3;
                uVar6 = local_14;
                do {
                  *(float *)(iVar10 + param_3) = (float)*(double *)(iVar8 + iVar5);
                  iVar8 = iVar8 + uVar1 * 8;
                  iVar10 = iVar10 + uVar1 * 4;
                  uVar6 = uVar6 - 1;
                  uVar7 = local_8;
                } while (uVar6 != 0);
              }
              uVar7 = uVar7 - local_c;
              uVar3 = uVar3 + 1;
              local_8 = uVar7;
            } while (uVar3 < uVar1);
          }
          iVar5 = iVar5 + uVar3 * local_c * 8;
          local_20 = local_20 + 1;
          param_3 = param_3 + uVar1 * local_18 * 4;
          if (local_10 <= local_20) {
            return 0;
          }
        } while( true );
      }
    }
    else if (iVar8 == 5) {
      local_14 = 0;
      uVar1 = local_2c[5];
      piVar9 = local_2c + 6;
      param_2 = iVar5;
      if (local_10 == 0) {
        return 0;
      }
      do {
        if (uVar7 == 0) {
          return local_1c;
        }
        local_18 = 0;
        local_2c = piVar9;
        if (uVar1 != 0) {
          do {
            if (uVar7 == 0) break;
            local_1c = FUN_00629c59(&local_2c,&param_3,&param_2,&local_8);
            if (local_1c < 0) {
              return local_1c;
            }
            local_18 = local_18 + 1;
            uVar7 = local_8;
          } while (local_18 < uVar1);
        }
        local_14 = local_14 + 1;
        if (local_10 <= local_14) {
          return local_1c;
        }
      } while( true );
    }
  }
  return -0x7fffbffb;
}

