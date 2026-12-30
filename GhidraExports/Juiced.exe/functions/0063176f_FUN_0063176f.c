// FUN_0063176f at 0063176f

void FUN_0063176f(int *param_1,undefined4 *param_2,ushort *param_3,uint param_4,ushort *param_5,
                 uint *param_6,uint param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  int *local_14;
  uint local_10;
  int local_c;
  undefined4 *local_8;
  
  puVar3 = param_2;
  local_14 = (int *)param_1[1];
  local_8 = (undefined4 *)*param_1;
  if (param_4 == 0) {
    uVar6 = local_14[1];
    puVar9 = param_3;
  }
  else {
    puVar9 = (ushort *)(*(int *)((int)param_5 + 0xc) + param_4);
    uVar6 = (uint)*puVar9;
  }
  if (param_7 == 0xffffffff) {
    param_1 = (int *)local_14[4];
    if (param_1 == (int *)0x0) {
      param_1 = (int *)0x1;
    }
  }
  else {
    param_1 = (int *)param_7;
  }
  puVar7 = param_2;
  if ((int)uVar6 < 0) goto LAB_00631a8e;
  if (1 < (int)uVar6) {
    if (uVar6 == 2) {
      param_4 = local_14[5];
      iVar2 = *local_14;
      if (iVar2 == 1) {
        uVar6 = 0;
        if (param_1 != (int *)0x0) {
          do {
            puVar7 = param_2;
            if (param_3 == (ushort *)0x0) break;
            uVar4 = 0;
            if (param_4 != 0) {
              do {
                if (param_3 == (ushort *)0x0) break;
                *param_2 = local_8[uVar4];
                param_2 = param_2 + 1;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar4 = uVar4 + 1;
              } while (uVar4 < param_4);
            }
            uVar6 = uVar6 + 1;
            puVar7 = param_2;
          } while (uVar6 < param_1);
        }
      }
      else if (iVar2 == 2) {
        uVar6 = 0;
        if (param_1 != (int *)0x0) {
          do {
            puVar7 = param_2;
            if (param_3 == (ushort *)0x0) break;
            uVar4 = 0;
            if (param_4 != 0) {
              do {
                if (param_3 == (ushort *)0x0) break;
                *param_2 = local_8[uVar4];
                param_2 = param_2 + 1;
                param_3 = (ushort *)((int)param_3 + -1);
                uVar4 = uVar4 + 1;
              } while (uVar4 < param_4);
            }
            uVar6 = uVar6 + 1;
            puVar7 = param_2;
          } while (uVar6 < param_1);
        }
      }
      else if ((iVar2 == 3) &&
              (param_7 = 0, puVar9 = param_3, param_5 = (ushort *)local_8, param_1 != (int *)0x0)) {
        do {
          uVar6 = 0;
          if (puVar9 == (ushort *)0x0) break;
          if (param_4 != 0) {
            do {
              if (puVar9 == (ushort *)0x0) break;
              uVar5 = __ftol();
              *puVar7 = uVar5;
              puVar7 = puVar7 + 1;
              puVar9 = (ushort *)((int)puVar9 + -1);
              uVar6 = uVar6 + 1;
            } while (uVar6 < param_4);
          }
          param_5 = (ushort *)((int)param_5 + 0x40);
          param_7 = param_7 + 1;
        } while (param_7 < param_1);
      }
      goto LAB_00631a8e;
    }
    if (uVar6 != 3) {
      if (uVar6 == 5) {
        local_10 = 0;
        if (param_4 != 0) {
          local_c = *(int *)(puVar9 + 6) + param_4;
        }
        uVar6 = local_14[5];
        piVar1 = local_14 + 6;
        param_7 = 0;
        if (param_1 != (int *)0x0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            param_5 = (ushort *)0x0;
            if (uVar6 != 0) {
              puVar8 = (undefined4 *)(local_c + 4);
              local_14 = piVar1;
              do {
                if (param_3 == (ushort *)0x0) break;
                if (param_4 != 0) {
                  local_10 = *puVar8;
                }
                FUN_0062e266(&local_14,&local_8,&param_2,param_4,local_10,&param_3,0xffffffff);
                param_5 = (ushort *)((int)param_5 + 1);
                puVar8 = puVar8 + 2;
                puVar7 = param_2;
              } while (param_5 < uVar6);
            }
            param_7 = param_7 + 1;
          } while (param_7 < param_1);
        }
      }
      goto LAB_00631a8e;
    }
  }
  iVar2 = *local_14;
  param_4 = local_14[6];
  local_c = 0;
  if (uVar6 == 3) {
    local_c = (4 - param_4) * 4;
  }
  if (iVar2 == 1) {
    param_5 = (ushort *)0x0;
    if (param_1 != (int *)0x0) {
      do {
        puVar7 = param_2;
        if (param_3 == (ushort *)0x0) break;
        uVar6 = 0;
        if (param_4 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            uVar5 = *local_8;
            local_8 = local_8 + 4;
            *param_2 = uVar5;
            param_2 = param_2 + 1;
            param_3 = (ushort *)((int)param_3 + -1);
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_4);
        }
        param_5 = (ushort *)((int)param_5 + 1);
        local_8 = local_8 + local_c;
        puVar7 = param_2;
      } while (param_5 < param_1);
    }
  }
  else if (iVar2 == 2) {
    param_5 = (ushort *)0x0;
    if (param_1 != (int *)0x0) {
      do {
        puVar7 = param_2;
        if (param_3 == (ushort *)0x0) break;
        uVar6 = 0;
        if (param_4 != 0) {
          do {
            if (param_3 == (ushort *)0x0) break;
            uVar5 = *local_8;
            local_8 = local_8 + 4;
            *param_2 = uVar5;
            param_2 = param_2 + 1;
            param_3 = (ushort *)((int)param_3 + -1);
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_4);
        }
        param_5 = (ushort *)((int)param_5 + 1);
        local_8 = local_8 + local_c;
        puVar7 = param_2;
      } while (param_5 < param_1);
    }
  }
  else if (iVar2 == 3) {
    param_5 = param_3;
    local_10 = 0;
    if (param_1 != (int *)0x0) {
      do {
        if (param_5 == (ushort *)0x0) break;
        param_7 = 0;
        puVar8 = puVar7;
        if (param_4 != 0) {
          do {
            puVar7 = puVar8;
            if (param_5 == (ushort *)0x0) break;
            uVar5 = __ftol();
            *puVar8 = uVar5;
            puVar7 = puVar8 + 1;
            uVar5 = __ftol();
            *puVar7 = uVar5;
            uVar5 = __ftol();
            puVar8[2] = uVar5;
            uVar5 = __ftol();
            param_5 = (ushort *)((int)param_5 + -1);
            param_7 = param_7 + 1;
            puVar8[3] = uVar5;
            puVar8 = puVar7;
          } while (param_7 < param_4);
        }
        local_10 = local_10 + 1;
      } while (local_10 < param_1);
    }
  }
LAB_00631a8e:
  *param_6 = (uint)((int)puVar7 - (int)puVar3) >> 2;
  return;
}

