// FUN_0062c084 at 0062c084

undefined4 FUN_0062c084(int *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined4 local_c;
  int local_8;
  
  iVar6 = *param_1;
  local_c = 0;
  if (iVar6 == 1) {
    if (param_4 != (uint *)0x0) {
      do {
        uVar1 = 0;
        puVar3 = param_2;
        iVar6 = 4;
        puVar5 = param_2;
        if (*param_3 != 0) {
          do {
            do {
              *puVar3 = (uint)(*(float *)(uVar1 + *param_3) != 0.0);
              uVar1 = uVar1 + 4;
              iVar6 = iVar6 + -1;
              puVar3 = puVar3 + 4;
            } while (iVar6 != 0);
            puVar3 = puVar5 + 1;
            iVar6 = 4;
            puVar5 = puVar5 + 1;
          } while (uVar1 < 0x40);
        }
        param_2 = param_2 + 0x10;
        param_3 = (uint *)((int *)param_3 + 1);
        param_4 = (uint *)((int)param_4 + -1);
      } while (param_4 != (uint *)0x0);
    }
  }
  else if (iVar6 == 2) {
    if (param_4 != (uint *)0x0) {
      local_8 = (int)param_4;
      do {
        uVar1 = 0;
        if (*param_3 != 0) {
          param_4 = param_2;
          do {
            param_1 = (int *)0x4;
            puVar3 = param_4;
            do {
              uVar2 = __ftol();
              *puVar3 = uVar2;
              puVar3 = puVar3 + 4;
              uVar1 = uVar1 + 4;
              param_1 = (int *)((int)param_1 + -1);
            } while (param_1 != (int *)0x0);
            param_4 = param_4 + 1;
          } while (uVar1 < 0x40);
        }
        param_2 = param_2 + 0x10;
        param_3 = (uint *)((int *)param_3 + 1);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  else if (iVar6 == 3) {
    if (param_4 != (uint *)0x0) {
      piVar4 = (int *)param_3;
      do {
        uVar1 = 0;
        if (*piVar4 != 0) {
          param_3 = param_2;
          puVar3 = param_2;
          iVar6 = 4;
          do {
            do {
              puVar5 = (uint *)(uVar1 + *piVar4);
              uVar1 = uVar1 + 4;
              *puVar3 = *puVar5;
              iVar6 = iVar6 + -1;
              puVar3 = puVar3 + 4;
            } while (iVar6 != 0);
            puVar3 = param_3 + 1;
            iVar6 = 4;
            param_3 = puVar3;
          } while (uVar1 < 0x40);
        }
        param_2 = param_2 + 0x10;
        piVar4 = piVar4 + 1;
        param_4 = (uint *)((int)param_4 + -1);
      } while (param_4 != (uint *)0x0);
    }
  }
  else {
    local_c = 0x8876086c;
  }
  return local_c;
}

