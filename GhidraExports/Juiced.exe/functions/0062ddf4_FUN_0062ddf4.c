// FUN_0062ddf4 at 0062ddf4

void FUN_0062ddf4(int *param_1,int *param_2,int *param_3,int param_4,uint param_5,ushort *param_6,
                 uint param_7)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_8;
  
  piVar2 = param_2;
  if (param_4 == 0) {
    uVar6 = *(uint *)(*param_1 + 4);
    puVar4 = param_6;
  }
  else {
    uVar6 = (uint)*(ushort *)(param_5 + param_4);
    puVar4 = (ushort *)(param_5 + param_4);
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
  if ((int)uVar6 < 0) {
    return;
  }
  if (1 < (int)uVar6) {
    if (uVar6 == 2) {
      piVar1 = (int *)*param_1;
      uVar6 = piVar1[5];
      uVar3 = piVar1[6];
      iVar11 = *piVar1;
      if (iVar11 == 1) {
        iVar11 = *(int *)param_6;
        param_4 = *param_2;
        local_18 = 0;
        iVar10 = *param_3;
        if (param_5 != 0) {
          do {
            if (iVar11 == 0) break;
            param_2 = (int *)0x0;
            if (uVar6 != 0) {
              do {
                if (iVar11 == 0) break;
                uVar9 = 0;
                if (uVar3 != 0) {
                  iVar7 = (int)param_2 << 2;
                  do {
                    *(undefined4 *)(iVar10 + uVar9 * 4) = *(undefined4 *)(iVar7 + *piVar2);
                    uVar9 = uVar9 + 1;
                    iVar7 = iVar7 + 0x10;
                  } while (uVar9 < uVar3);
                }
                iVar10 = iVar10 + 0x10;
                iVar11 = iVar11 + -1;
                param_2 = (int *)((int)param_2 + 1);
              } while (param_2 < uVar6);
            }
            param_4 = param_4 + 0x40;
            local_18 = local_18 + 1;
          } while (local_18 < param_5);
        }
      }
      else {
        if (iVar11 != 2) {
          if (iVar11 != 3) {
            return;
          }
          iVar11 = *param_3;
          iVar10 = *(int *)param_6;
          param_4 = *param_2;
          local_18 = 0;
          if (param_5 != 0) {
            do {
              if (iVar10 == 0) break;
              local_14 = 0;
              if (uVar6 != 0) {
                do {
                  if (iVar10 == 0) break;
                  uVar9 = 0;
                  if (uVar3 != 0) {
                    do {
                      uVar5 = __ftol();
                      *(undefined4 *)(iVar11 + uVar9 * 4) = uVar5;
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar3);
                  }
                  iVar11 = iVar11 + 0x10;
                  iVar10 = iVar10 + -1;
                  local_14 = local_14 + 1;
                } while (local_14 < uVar6);
              }
              param_4 = param_4 + 0x40;
              local_18 = local_18 + 1;
            } while (local_18 < param_5);
          }
          *param_3 = iVar11;
          *(int *)param_6 = iVar10;
          goto LAB_0062e097;
        }
        iVar11 = *(int *)param_6;
        param_4 = *param_2;
        local_18 = 0;
        iVar10 = *param_3;
        if (param_5 != 0) {
          do {
            if (iVar11 == 0) break;
            param_2 = (int *)0x0;
            if (uVar6 != 0) {
              do {
                if (iVar11 == 0) break;
                uVar9 = 0;
                if (uVar3 != 0) {
                  iVar7 = (int)param_2 << 2;
                  do {
                    *(undefined4 *)(iVar10 + uVar9 * 4) = *(undefined4 *)(iVar7 + *piVar2);
                    uVar9 = uVar9 + 1;
                    iVar7 = iVar7 + 0x10;
                  } while (uVar9 < uVar3);
                }
                iVar10 = iVar10 + 0x10;
                iVar11 = iVar11 + -1;
                param_2 = (int *)((int)param_2 + 1);
              } while (param_2 < uVar6);
            }
            param_4 = param_4 + 0x40;
            local_18 = local_18 + 1;
          } while (local_18 < param_5);
        }
      }
      *param_3 = iVar10;
      *(int *)param_6 = iVar11;
LAB_0062e097:
      *piVar2 = param_4;
      *param_1 = *param_1 + 0x1c;
      return;
    }
    if (uVar6 != 3) {
      if (uVar6 != 5) {
        return;
      }
      local_18 = 0;
      if (param_4 != 0) {
        local_14 = *(int *)(puVar4 + 6) + param_4;
      }
      local_8 = 0;
      uVar6 = *(uint *)(*param_1 + 0x14);
      iVar11 = *param_1 + 0x18;
      *param_1 = iVar11;
      if (param_5 == 0) {
        return;
      }
      do {
        if (*(int *)param_6 == 0) {
          return;
        }
        param_7 = 0;
        *param_1 = iVar11;
        if (uVar6 != 0) {
          puVar8 = (undefined4 *)(local_14 + 4);
          do {
            if (*(int *)param_6 == 0) break;
            if (param_4 != 0) {
              local_18 = *puVar8;
            }
            FUN_0062ddf4(param_1,param_2,param_3,param_4,local_18,param_6,0xffffffff);
            param_7 = param_7 + 1;
            puVar8 = puVar8 + 2;
          } while (param_7 < uVar6);
        }
        local_8 = local_8 + 1;
        if (param_5 <= local_8) {
          return;
        }
      } while( true );
    }
  }
  piVar2 = (int *)*param_1;
  iVar11 = piVar2[5];
  iVar10 = *piVar2;
  uVar3 = piVar2[6];
  param_7 = 0;
  if (uVar6 == 3) {
    param_7 = (4 - uVar3) * 4;
  }
  if (iVar10 == 1) {
    puVar8 = (undefined4 *)*param_3;
    iVar7 = *(int *)param_6;
    local_14 = 0;
    iVar10 = *param_2;
    if (param_5 != 0) {
      do {
        if (iVar7 == 0) break;
        local_18 = 0;
        if (uVar3 != 0) {
          do {
            if (iVar7 == 0) break;
            if (iVar11 != 0) {
              puVar12 = puVar8;
              local_10 = iVar11;
              do {
                *puVar12 = *(undefined4 *)((iVar10 - (int)puVar8) + (int)puVar12);
                puVar12 = puVar12 + 1;
                local_10 = local_10 + -1;
              } while (local_10 != 0);
            }
            puVar8 = puVar8 + 4;
            iVar10 = iVar10 + 0x10;
            iVar7 = iVar7 + -1;
            local_18 = local_18 + 1;
          } while (local_18 < uVar3);
        }
        local_14 = local_14 + 1;
        iVar10 = iVar10 + param_7 * 4;
      } while (local_14 < param_5);
    }
  }
  else {
    if (iVar10 != 2) {
      if (iVar10 != 3) {
        return;
      }
      puVar8 = (undefined4 *)*param_3;
      iVar10 = *(int *)param_6;
      local_14 = 0;
      iVar11 = *param_2;
      if (param_5 != 0) {
        do {
          if (iVar10 == 0) break;
          local_18 = 0;
          if (uVar3 != 0) {
            do {
              if (iVar10 == 0) break;
              uVar5 = __ftol();
              *puVar8 = uVar5;
              uVar5 = __ftol();
              puVar8[1] = uVar5;
              uVar5 = __ftol();
              puVar8[2] = uVar5;
              uVar5 = __ftol();
              puVar8[3] = uVar5;
              puVar8 = puVar8 + 4;
              iVar11 = iVar11 + 0x10;
              iVar10 = iVar10 + -1;
              local_18 = local_18 + 1;
            } while (local_18 < uVar3);
          }
          local_14 = local_14 + 1;
          iVar11 = iVar11 + param_7 * 4;
        } while (local_14 < param_5);
      }
      *param_3 = (int)puVar8;
      *(int *)param_6 = iVar10;
      *param_2 = iVar11;
      goto LAB_0062e259;
    }
    puVar8 = (undefined4 *)*param_3;
    iVar7 = *(int *)param_6;
    local_14 = 0;
    iVar10 = *param_2;
    if (param_5 != 0) {
      do {
        if (iVar7 == 0) break;
        local_18 = 0;
        if (uVar3 != 0) {
          do {
            if (iVar7 == 0) break;
            if (iVar11 != 0) {
              puVar12 = puVar8;
              local_10 = iVar11;
              do {
                *puVar12 = *(undefined4 *)((iVar10 - (int)puVar8) + (int)puVar12);
                puVar12 = puVar12 + 1;
                local_10 = local_10 + -1;
              } while (local_10 != 0);
            }
            puVar8 = puVar8 + 4;
            iVar10 = iVar10 + 0x10;
            iVar7 = iVar7 + -1;
            local_18 = local_18 + 1;
          } while (local_18 < uVar3);
        }
        local_14 = local_14 + 1;
        iVar10 = iVar10 + param_7 * 4;
      } while (local_14 < param_5);
    }
  }
  *param_3 = (int)puVar8;
  *(int *)param_6 = iVar7;
  *param_2 = iVar10;
LAB_0062e259:
  *param_1 = *param_1 + 0x1c;
  return;
}

