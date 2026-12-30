// FUN_0069c5e0 at 0069c5e0

undefined4 FUN_0069c5e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int aiStack_38 [4];
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1b0);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x14c)) {
    local_c = (int *)(param_1 + 0x150);
    do {
      iVar1 = *(int *)(*local_c + 0xc);
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(local_8 + 0x48 + *(int *)(*local_c + 4) * 4),
                         *(int *)(param_1 + 0x98) * iVar1,iVar1,1);
      aiStack_38[iVar6] = iVar1;
      iVar6 = iVar6 + 1;
      local_c = local_c + 1;
    } while (iVar6 < *(int *)(param_1 + 0x14c));
  }
  local_c = *(int **)(local_8 + 0x18);
  if ((int)local_c < *(int *)(local_8 + 0x1c)) {
    do {
      uVar8 = *(uint *)(local_8 + 0x14);
      local_20 = uVar8;
      if (uVar8 < *(uint *)(param_1 + 0x160)) {
        do {
          iVar6 = *(int *)(param_1 + 0x14c);
          local_10 = 0;
          local_1c = 0;
          if (0 < iVar6) {
            local_28 = iVar6;
            local_14 = (int *)(param_1 + 0x150);
            do {
              iVar1 = *(int *)(*local_14 + 0x34);
              iVar2 = *(int *)(*local_14 + 0x38);
              if (0 < iVar2) {
                local_24 = iVar1 * uVar8 * 0x80;
                piVar7 = (int *)(aiStack_38[local_1c] + (int)local_c * 4);
                local_18 = iVar2;
                do {
                  iVar2 = *piVar7 + local_24;
                  if (0 < iVar1) {
                    piVar3 = (int *)(local_8 + 0x20 + local_10 * 4);
                    local_10 = local_10 + iVar1;
                    iVar4 = iVar1;
                    do {
                      *piVar3 = iVar2;
                      piVar3 = piVar3 + 1;
                      iVar2 = iVar2 + 0x80;
                      iVar4 = iVar4 + -1;
                    } while (iVar4 != 0);
                  }
                  piVar7 = piVar7 + 1;
                  local_18 = local_18 + -1;
                } while (local_18 != 0);
              }
              local_1c = local_1c + 1;
              local_14 = local_14 + 1;
            } while (local_1c < iVar6);
          }
          local_20 = uVar8;
          iVar6 = (**(code **)(*(int *)(param_1 + 0x1c0) + 4))(param_1,local_8 + 0x20);
          if (iVar6 == 0) {
            *(uint *)(local_8 + 0x14) = uVar8;
            *(int **)(local_8 + 0x18) = local_c;
            return 0;
          }
          uVar8 = uVar8 + 1;
          local_20 = uVar8;
        } while (uVar8 < *(uint *)(param_1 + 0x160));
      }
      *(undefined4 *)(local_8 + 0x14) = 0;
      local_c = (int *)((int)local_c + 1);
    } while ((int)local_c < *(int *)(local_8 + 0x1c));
  }
  uVar8 = *(int *)(param_1 + 0x98) + 1;
  *(uint *)(param_1 + 0x98) = uVar8;
  if (*(uint *)(param_1 + 0x144) <= uVar8) {
    (**(code **)(*(int *)(param_1 + 0x1b8) + 0xc))(param_1);
    return 4;
  }
  iVar6 = *(int *)(param_1 + 0x1b0);
  if (*(int *)(param_1 + 0x14c) < 2) {
    if (uVar8 < *(uint *)(param_1 + 0x144) - 1) {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x150) + 0xc);
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x150) + 0x48);
    }
    *(undefined4 *)(iVar6 + 0x1c) = uVar5;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    return 3;
  }
  *(undefined4 *)(iVar6 + 0x1c) = 1;
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar6 + 0x18) = 0;
  return 3;
}

