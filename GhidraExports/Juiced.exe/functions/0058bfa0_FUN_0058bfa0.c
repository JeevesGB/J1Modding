// FUN_0058bfa0 at 0058bfa0

int FUN_0058bfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,int param_7,int param_8,int param_9,
                undefined4 param_10,undefined4 param_11,int param_12,undefined4 param_13,
                int param_14,undefined4 param_15,undefined4 param_16,int param_17)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  int local_20;
  float local_1c;
  int local_18;
  int local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  local_c = 0;
  local_10 = 0;
  local_1c = -1.0;
  if (10 < param_17) {
    param_17 = 10;
  }
  param_14 = param_14 + (-param_14 & 3U) + param_17 * 4;
  iVar5 = param_14 + (-param_14 & 3U) + param_17 * 4;
  param_14 = param_14 + param_17 * -4;
  iVar4 = param_17 * -4;
  if ((param_17 != 0) && (param_8 <= param_9)) {
    iVar6 = iVar5 + (-iVar5 & 3U) + param_12 * 4;
    iVar7 = iVar6 + param_12 * -4;
    iVar1 = (param_9 - param_8) + 1;
    if (iVar1 < param_17) {
      param_17 = iVar1;
    }
    FUN_0058ad80(param_2,param_9,param_12,param_14,iVar5 + iVar4,param_17);
    local_20 = 0;
    if (0 < param_17) {
      do {
        local_18 = *(int *)(param_14 + local_20 * 4);
        iVar4 = param_12;
        puVar2 = param_6;
        if (0 < param_12) {
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar2 = 0;
            puVar2 = puVar2 + 1;
          }
        }
        fVar8 = (float10)FUN_0058b230(param_1,param_3,param_4,param_5,param_6,local_18,param_11,
                                      iVar6,param_15,param_16,&local_4);
        if ((fVar8 < (float10)local_1c) || (local_1c < 0.0)) {
          iVar4 = 0;
          if (3 < param_12) {
            iVar5 = (param_12 - 4U >> 2) + 1;
            puVar2 = (undefined4 *)(iVar7 + 4);
            iVar4 = iVar5 * 4;
            puVar3 = param_6 + 3;
            do {
              puVar2[-1] = puVar3[-3];
              *puVar2 = *(undefined4 *)(((int)param_6 - iVar7) + (int)puVar2);
              puVar2[1] = puVar3[-1];
              puVar2[2] = *puVar3;
              puVar2 = puVar2 + 4;
              puVar3 = puVar3 + 4;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          if (iVar4 < param_12) {
            puVar2 = (undefined4 *)(iVar7 + iVar4 * 4);
            iVar4 = param_12 - iVar4;
            do {
              *puVar2 = *(undefined4 *)((int)puVar2 + ((int)param_6 - iVar7));
              puVar2 = puVar2 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          local_1c = (float)fVar8;
          local_c = local_4;
          local_10 = local_18;
        }
        local_20 = local_20 + 1;
      } while (local_20 < param_17);
    }
    FUN_00580ab0(local_10 - param_8,*(undefined4 *)(param_7 + 8));
    FUN_00580ab0(local_c,*(undefined4 *)(param_7 + 4));
    iVar4 = 0;
    if (3 < param_12) {
      iVar5 = (param_12 - 4U >> 2) + 1;
      iVar4 = iVar5 * 4;
      puVar2 = (undefined4 *)(iVar7 + 0xc);
      puVar3 = param_6 + 1;
      do {
        puVar3[-1] = puVar2[-3];
        *puVar3 = *(undefined4 *)((iVar7 - (int)param_6) + (int)puVar3);
        puVar3[1] = puVar2[-1];
        puVar3[2] = *puVar2;
        puVar3 = puVar3 + 4;
        puVar2 = puVar2 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (iVar4 < param_12) {
      puVar2 = param_6 + iVar4;
      param_12 = param_12 - iVar4;
      do {
        *puVar2 = *(undefined4 *)((int)puVar2 + (iVar7 - (int)param_6));
        puVar2 = puVar2 + 1;
        param_12 = param_12 + -1;
      } while (param_12 != 0);
    }
    return local_18;
  }
  FUN_00580ab0(0,*(undefined4 *)(param_7 + 8));
  FUN_00580ab0(0,*(undefined4 *)(param_7 + 4));
  if (0 < param_12) {
    for (; param_12 != 0; param_12 = param_12 + -1) {
      *param_6 = 0;
      param_6 = param_6 + 1;
    }
  }
  return param_8;
}

