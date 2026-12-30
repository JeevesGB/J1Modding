// FUN_00631369 at 00631369

void FUN_00631369(int *param_1,ushort *param_2,int param_3,uint param_4,uint param_5,uint *param_6,
                 ushort *param_7)

{
  int *piVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  int *local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  puVar2 = param_2;
  local_1c = (int *)param_1[1];
  local_8 = *param_1;
  if (param_4 == 0) {
    uVar6 = local_1c[1];
    puVar5 = param_2;
  }
  else {
    puVar5 = (ushort *)(*(int *)(param_5 + 0xc) + param_4);
    uVar6 = (uint)*puVar5;
  }
  if (param_7 == (ushort *)0xffffffff) {
    param_1 = (int *)local_1c[4];
    if (param_1 == (int *)0x0) {
      param_1 = (int *)0x1;
    }
  }
  else {
    param_1 = (int *)param_7;
  }
  puVar9 = param_2;
  if ((int)uVar6 < 0) goto LAB_0063175b;
  if (1 < (int)uVar6) {
    if (uVar6 == 2) {
      param_5 = local_1c[5];
      param_4 = local_1c[6];
      iVar7 = *local_1c;
      if (iVar7 == 1) {
        param_7 = (ushort *)0x0;
        if (param_1 != (int *)0x0) {
          do {
            uVar6 = 0;
            puVar9 = param_2;
            if (param_3 == 0) break;
            if (param_5 != 0) {
              do {
                if (param_3 == 0) break;
                uVar3 = 0;
                if (param_4 != 0) {
                  iVar7 = uVar6 << 2;
                  do {
                    *(undefined4 *)(param_2 + uVar3 * 2) = *(undefined4 *)(iVar7 + local_8);
                    uVar3 = uVar3 + 1;
                    iVar7 = iVar7 + 0x10;
                  } while (uVar3 < param_4);
                }
                param_2 = param_2 + 8;
                param_3 = param_3 + -1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < param_5);
            }
            param_7 = (ushort *)((int)param_7 + 1);
            puVar9 = param_2;
          } while (param_7 < param_1);
        }
      }
      else if (iVar7 == 2) {
        param_7 = (ushort *)0x0;
        if (param_1 != (int *)0x0) {
          do {
            uVar6 = 0;
            puVar9 = param_2;
            if (param_3 == 0) break;
            if (param_5 != 0) {
              do {
                if (param_3 == 0) break;
                uVar3 = 0;
                if (param_4 != 0) {
                  iVar7 = uVar6 << 2;
                  do {
                    *(undefined4 *)(param_2 + uVar3 * 2) = *(undefined4 *)(iVar7 + local_8);
                    uVar3 = uVar3 + 1;
                    iVar7 = iVar7 + 0x10;
                  } while (uVar3 < param_4);
                }
                param_2 = param_2 + 8;
                param_3 = param_3 + -1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < param_5);
            }
            param_7 = (ushort *)((int)param_7 + 1);
            puVar9 = param_2;
          } while (param_7 < param_1);
        }
      }
      else if (iVar7 == 3) {
        local_18 = 0;
        param_7 = param_2;
        iVar7 = param_3;
        local_14 = local_8;
        if (param_1 != (int *)0x0) {
          do {
            if (iVar7 == 0) break;
            local_10 = 0;
            if (param_5 != 0) {
              local_c = local_14;
              do {
                uVar6 = 0;
                if (iVar7 == 0) break;
                if (param_4 != 0) {
                  do {
                    uVar4 = __ftol();
                    *(undefined4 *)(param_7 + uVar6 * 2) = uVar4;
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < param_4);
                }
                param_7 = param_7 + 8;
                local_c = local_c + 4;
                iVar7 = iVar7 + -1;
                local_10 = local_10 + 1;
              } while (local_10 < param_5);
            }
            local_14 = local_14 + 0x40;
            local_18 = local_18 + 1;
          } while (local_18 < param_1);
        }
        param_2 = param_7;
        puVar9 = param_2;
      }
      goto LAB_0063175b;
    }
    if (uVar6 != 3) {
      if (uVar6 == 5) {
        local_18 = 0;
        if (param_4 != 0) {
          local_14 = *(int *)(puVar5 + 6) + param_4;
        }
        uVar6 = local_1c[5];
        piVar1 = local_1c + 6;
        param_7 = (ushort *)0x0;
        if (param_1 != (int *)0x0) {
          do {
            puVar9 = param_2;
            if (param_3 == 0) break;
            param_5 = 0;
            if (uVar6 != 0) {
              puVar8 = (undefined4 *)(local_14 + 4);
              local_1c = piVar1;
              do {
                if (param_3 == 0) break;
                if (param_4 != 0) {
                  local_18 = *puVar8;
                }
                FUN_0062ddf4(&local_1c,&local_8,&param_2,param_4,local_18,&param_3,0xffffffff);
                param_5 = param_5 + 1;
                puVar8 = puVar8 + 2;
              } while (param_5 < uVar6);
            }
            param_7 = (ushort *)((int)param_7 + 1);
            puVar9 = param_2;
          } while (param_7 < param_1);
        }
      }
      goto LAB_0063175b;
    }
  }
  local_10 = local_1c[5];
  param_4 = local_1c[6];
  iVar7 = *local_1c;
  param_5 = 0;
  if (uVar6 == 3) {
    param_5 = (4 - param_4) * 4;
  }
  if (iVar7 == 1) {
    local_18 = 0;
    if (param_1 != (int *)0x0) {
      do {
        puVar9 = param_2;
        if (param_3 == 0) break;
        param_7 = (ushort *)0x0;
        if (param_4 != 0) {
          do {
            if (param_3 == 0) break;
            if (local_10 != 0) {
              puVar5 = param_2;
              local_14 = local_10;
              do {
                *(undefined4 *)puVar5 = *(undefined4 *)((local_8 - (int)param_2) + (int)puVar5);
                puVar5 = puVar5 + 2;
                local_14 = local_14 + -1;
              } while (local_14 != 0);
            }
            param_2 = param_2 + 8;
            local_8 = local_8 + 0x10;
            param_3 = param_3 + -1;
            param_7 = (ushort *)((int)param_7 + 1);
          } while (param_7 < param_4);
        }
        local_18 = local_18 + 1;
        local_8 = local_8 + param_5 * 4;
        puVar9 = param_2;
      } while (local_18 < param_1);
    }
  }
  else if (iVar7 == 2) {
    local_18 = 0;
    if (param_1 != (int *)0x0) {
      do {
        puVar9 = param_2;
        if (param_3 == 0) break;
        param_7 = (ushort *)0x0;
        if (param_4 != 0) {
          do {
            if (param_3 == 0) break;
            if (local_10 != 0) {
              puVar5 = param_2;
              local_14 = local_10;
              do {
                *(undefined4 *)puVar5 = *(undefined4 *)((local_8 - (int)param_2) + (int)puVar5);
                puVar5 = puVar5 + 2;
                local_14 = local_14 + -1;
              } while (local_14 != 0);
            }
            param_2 = param_2 + 8;
            local_8 = local_8 + 0x10;
            param_3 = param_3 + -1;
            param_7 = (ushort *)((int)param_7 + 1);
          } while (param_7 < param_4);
        }
        local_18 = local_18 + 1;
        local_8 = local_8 + param_5 * 4;
        puVar9 = param_2;
      } while (local_18 < param_1);
    }
  }
  else if ((iVar7 == 3) && (local_18 = 0, iVar7 = param_3, param_1 != (int *)0x0)) {
    do {
      if (iVar7 == 0) break;
      param_7 = (ushort *)0x0;
      if (param_4 != 0) {
        do {
          if (iVar7 == 0) break;
          uVar4 = __ftol();
          *(undefined4 *)puVar9 = uVar4;
          uVar4 = __ftol();
          *(undefined4 *)(puVar9 + 2) = uVar4;
          uVar4 = __ftol();
          *(undefined4 *)(puVar9 + 4) = uVar4;
          uVar4 = __ftol();
          *(undefined4 *)(puVar9 + 6) = uVar4;
          puVar9 = puVar9 + 8;
          iVar7 = iVar7 + -1;
          param_7 = (ushort *)((int)param_7 + 1);
        } while (param_7 < param_4);
      }
      local_18 = local_18 + 1;
    } while (local_18 < param_1);
  }
LAB_0063175b:
  param_2 = puVar9;
  *param_6 = (uint)((int)param_2 - (int)puVar2) >> 4;
  return;
}

