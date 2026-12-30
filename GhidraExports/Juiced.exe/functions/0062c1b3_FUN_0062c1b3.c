// FUN_0062c1b3 at 0062c1b3

undefined4 FUN_0062c1b3(int *param_1,int param_2,int *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_c;
  uint local_8;
  
  iVar3 = *param_1;
  puVar1 = (uint *)(param_1 + 5);
  puVar2 = (uint *)(param_1 + 6);
  local_c = 0;
  param_1 = (int *)0x4;
  if (*puVar2 < 5) {
    param_1 = (int *)*puVar2;
  }
  local_8 = 4;
  if (*puVar1 < 5) {
    local_8 = *puVar1;
  }
  if (iVar3 == 1) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)*param_3;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        uVar6 = 0;
        if (param_1 != (int *)0x0) {
          do {
            if (local_8 != 0) {
              iVar3 = uVar6 << 4;
              uVar4 = local_8;
              do {
                *(float *)(iVar3 + *param_3) = (float)(*(int *)(iVar3 + param_2) != 0);
                iVar3 = iVar3 + 4;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_1);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar3 == 2) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)*param_3;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        uVar6 = 0;
        if (param_1 != (int *)0x0) {
          do {
            if (local_8 != 0) {
              iVar3 = uVar6 << 4;
              uVar4 = local_8;
              do {
                *(float *)(iVar3 + *param_3) = (float)*(int *)(iVar3 + param_2);
                iVar3 = iVar3 + 4;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_1);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar3 == 3) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)*param_3;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        uVar6 = 0;
        if (param_1 != (int *)0x0) {
          do {
            if (local_8 != 0) {
              iVar3 = uVar6 << 4;
              uVar4 = local_8;
              do {
                *(undefined4 *)(iVar3 + *param_3) = *(undefined4 *)(iVar3 + param_2);
                iVar3 = iVar3 + 4;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_1);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else {
    local_c = 0x8876086c;
  }
  return local_c;
}

