// FUN_0069c370 at 0069c370

undefined4 FUN_0069c370(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int local_30;
  int local_2c;
  int local_28;
  int *local_1c;
  int local_18;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0x144);
  uVar9 = *(int *)(param_1 + 0x160) - 1;
  iVar2 = *(int *)(param_1 + 0x1b0);
  iVar8 = *(int *)(iVar2 + 0x18);
  if (iVar8 < *(int *)(iVar2 + 0x1c)) {
    do {
      for (uVar13 = *(uint *)(iVar2 + 0x14); uVar13 <= uVar9; uVar13 = uVar13 + 1) {
        FUN_00674ae0(*(undefined4 *)(iVar2 + 0x20),*(int *)(param_1 + 0x168) << 7);
        iVar6 = (**(code **)(*(int *)(param_1 + 0x1c0) + 4))(param_1,iVar2 + 0x20);
        if (iVar6 == 0) {
          *(uint *)(iVar2 + 0x14) = uVar13;
          *(int *)(iVar2 + 0x18) = iVar8;
          return 0;
        }
        iVar6 = 0;
        local_14 = 0;
        local_30 = 0;
        if (0 < *(int *)(param_1 + 0x14c)) {
          local_1c = (int *)(param_1 + 0x150);
          do {
            iVar3 = *local_1c;
            if (*(int *)(iVar3 + 0x30) == 0) {
              iVar6 = iVar6 + *(int *)(iVar3 + 0x3c);
              local_14 = iVar6;
            }
            else {
              iVar7 = *(int *)(iVar3 + 4) * 4;
              pcVar4 = *(code **)(*(int *)(param_1 + 0x1c4) + 4 + iVar7);
              if (uVar13 < uVar9) {
                iVar11 = *(int *)(iVar3 + 0x34);
              }
              else {
                iVar11 = *(int *)(iVar3 + 0x44);
              }
              iVar5 = *(int *)(iVar3 + 0x40);
              local_18 = *(int *)(iVar7 + param_2) + *(int *)(iVar3 + 0x24) * iVar8 * 4;
              local_2c = 0;
              if (0 < *(int *)(iVar3 + 0x38)) {
                do {
                  if (((*(uint *)(param_1 + 0x98) < iVar1 - 1U) ||
                      (iVar8 + local_2c < *(int *)(iVar3 + 0x48))) && (0 < iVar11)) {
                    puVar12 = (undefined4 *)(iVar2 + 0x20 + iVar6 * 4);
                    iVar7 = iVar5 * uVar13;
                    local_28 = iVar11;
                    do {
                      (*pcVar4)(param_1,iVar3,*puVar12,local_18,iVar7);
                      iVar7 = iVar7 + *(int *)(iVar3 + 0x24);
                      puVar12 = puVar12 + 1;
                      local_28 = local_28 + -1;
                      iVar6 = local_14;
                    } while (local_28 != 0);
                  }
                  iVar6 = iVar6 + *(int *)(iVar3 + 0x34);
                  local_18 = local_18 + *(int *)(iVar3 + 0x24) * 4;
                  local_2c = local_2c + 1;
                  local_14 = iVar6;
                } while (local_2c < *(int *)(iVar3 + 0x38));
              }
            }
            local_30 = local_30 + 1;
            local_1c = local_1c + 1;
          } while (local_30 < *(int *)(param_1 + 0x14c));
        }
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar2 + 0x1c));
  }
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  uVar9 = *(int *)(param_1 + 0x98) + 1;
  *(uint *)(param_1 + 0x98) = uVar9;
  if (uVar9 < *(uint *)(param_1 + 0x144)) {
    iVar1 = *(int *)(param_1 + 0x1b0);
    if (1 < *(int *)(param_1 + 0x14c)) {
      *(undefined4 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      return 3;
    }
    if (uVar9 < *(uint *)(param_1 + 0x144) - 1) {
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x150) + 0xc);
    }
    else {
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x150) + 0x48);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar10;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x1b8) + 0xc))(param_1);
  return 4;
}

