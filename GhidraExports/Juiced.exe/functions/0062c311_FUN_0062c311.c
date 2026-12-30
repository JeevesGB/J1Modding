// FUN_0062c311 at 0062c311

undefined4 FUN_0062c311(int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0;
  iVar2 = *param_1;
  puVar1 = (uint *)(param_1 + 6);
  local_8 = 4;
  if ((uint)param_1[5] < 5) {
    local_8 = param_1[5];
  }
  param_1 = (int *)0x4;
  if (*puVar1 < 5) {
    param_1 = (int *)*puVar1;
  }
  if (iVar2 == 1) {
    if (param_4 != (int *)0x0) {
      local_c = (int)param_4;
      do {
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          uVar4 = 0;
          puVar5 = (undefined4 *)*param_3;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          if (param_1 != (int *)0x0) {
            param_4 = param_2;
            do {
              if (local_8 != 0) {
                iVar2 = uVar4 << 2;
                piVar3 = param_4;
                uVar6 = local_8;
                do {
                  *(float *)(iVar2 + *param_3) = (float)(*piVar3 != 0);
                  iVar2 = iVar2 + 0x10;
                  piVar3 = piVar3 + 1;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              param_4 = param_4 + 4;
              uVar4 = uVar4 + 1;
            } while (uVar4 < param_1);
          }
        }
        param_2 = param_2 + 0x10;
        param_3 = param_3 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else if (iVar2 == 2) {
    if (param_4 != (int *)0x0) {
      local_c = (int)param_4;
      do {
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          uVar4 = 0;
          puVar5 = (undefined4 *)*param_3;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          if (param_1 != (int *)0x0) {
            param_4 = param_2;
            do {
              if (local_8 != 0) {
                iVar2 = uVar4 << 2;
                piVar3 = param_4;
                uVar6 = local_8;
                do {
                  *(float *)(iVar2 + *param_3) = (float)*piVar3;
                  iVar2 = iVar2 + 0x10;
                  piVar3 = piVar3 + 1;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              param_4 = param_4 + 4;
              uVar4 = uVar4 + 1;
            } while (uVar4 < param_1);
          }
        }
        param_2 = param_2 + 0x10;
        param_3 = param_3 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else if (iVar2 == 3) {
    if (param_4 != (int *)0x0) {
      local_c = (int)param_4;
      do {
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          uVar4 = 0;
          puVar5 = (undefined4 *)*param_3;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          if (param_1 != (int *)0x0) {
            param_4 = param_2;
            do {
              if (local_8 != 0) {
                iVar2 = uVar4 << 2;
                piVar3 = param_4;
                uVar6 = local_8;
                do {
                  *(int *)(iVar2 + *param_3) = *piVar3;
                  iVar2 = iVar2 + 0x10;
                  piVar3 = piVar3 + 1;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              param_4 = param_4 + 4;
              uVar4 = uVar4 + 1;
            } while (uVar4 < param_1);
          }
        }
        param_2 = param_2 + 0x10;
        param_3 = param_3 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else {
    local_10 = 0x8876086c;
  }
  return local_10;
}

