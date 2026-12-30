// FUN_006a2180 at 006a2180

undefined4 FUN_006a2180(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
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
  int local_c;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 0x160);
  iVar6 = 0;
  local_18 = iVar5;
  if (0 < *(int *)(param_1 + 0xfc)) {
    piVar7 = (int *)(param_1 + 0x100);
    iVar1 = iVar5;
    do {
      iVar5 = local_18;
      iVar4 = *(int *)(*piVar7 + 0xc);
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(local_18 + 0x40 + *(int *)(*piVar7 + 4) * 4),
                         *(int *)(iVar1 + 8) * iVar4,iVar4,0);
      aiStack_38[iVar6] = iVar1;
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 1;
      iVar1 = iVar5;
    } while (iVar6 < *(int *)(param_1 + 0xfc));
  }
  local_8 = *(int *)(iVar5 + 0x10);
  if (local_8 < *(int *)(iVar5 + 0x14)) {
    do {
      uVar8 = *(uint *)(iVar5 + 0xc);
      local_20 = uVar8;
      if (uVar8 < *(uint *)(param_1 + 0x110)) {
        do {
          local_28 = *(int *)(param_1 + 0xfc);
          local_c = 0;
          local_10 = 0;
          if (0 < local_28) {
            local_14 = (int *)(param_1 + 0x100);
            do {
              iVar6 = *(int *)(*local_14 + 0x34);
              iVar1 = *(int *)(*local_14 + 0x38);
              if (0 < iVar1) {
                local_24 = iVar6 * uVar8 * 0x80;
                piVar7 = (int *)(aiStack_38[local_10] + local_8 * 4);
                local_1c = iVar1;
                do {
                  iVar1 = *piVar7 + local_24;
                  if (0 < iVar6) {
                    piVar3 = (int *)(iVar5 + 0x18 + local_c * 4);
                    local_c = local_c + iVar6;
                    iVar4 = iVar6;
                    do {
                      *piVar3 = iVar1;
                      piVar3 = piVar3 + 1;
                      iVar1 = iVar1 + 0x80;
                      iVar4 = iVar4 + -1;
                      iVar5 = local_18;
                    } while (iVar4 != 0);
                  }
                  piVar7 = piVar7 + 1;
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
              local_10 = local_10 + 1;
              local_14 = local_14 + 1;
            } while (local_10 < local_28);
          }
          local_20 = uVar8;
          iVar6 = (**(code **)(*(int *)(param_1 + 0x174) + 4))(param_1,iVar5 + 0x18);
          if (iVar6 == 0) {
            *(uint *)(iVar5 + 0xc) = uVar8;
            *(int *)(iVar5 + 0x10) = local_8;
            return 0;
          }
          uVar8 = uVar8 + 1;
          local_20 = uVar8;
        } while (uVar8 < *(uint *)(param_1 + 0x110));
      }
      *(undefined4 *)(iVar5 + 0xc) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(iVar5 + 0x14));
  }
  iVar6 = *(int *)(param_1 + 0xfc);
  iVar1 = *(int *)(param_1 + 0x160);
  uVar2 = 1;
  *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
  if (1 < iVar6) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return uVar2;
  }
  if (*(int *)(param_1 + 0xf8) - 1U <= *(uint *)(iVar1 + 8)) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x48);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return uVar2;
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x100) + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return uVar2;
}

