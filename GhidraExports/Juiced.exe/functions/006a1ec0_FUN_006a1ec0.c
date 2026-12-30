// FUN_006a1ec0 at 006a1ec0

undefined4 FUN_006a1ec0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  uVar10 = *(int *)(param_1 + 0x110) - 1;
  iVar2 = *(int *)(param_1 + 0x160);
  iVar9 = *(int *)(iVar2 + 0x10);
  if (iVar9 < *(int *)(iVar2 + 0x14)) {
    do {
      for (uVar8 = *(uint *)(iVar2 + 0xc); uVar8 <= uVar10; uVar8 = uVar8 + 1) {
        iVar12 = 0;
        local_28 = 0;
        if (0 < *(int *)(param_1 + 0xfc)) {
          piVar13 = (int *)(param_1 + 0x100);
          do {
            iVar3 = *piVar13;
            if (uVar8 < uVar10) {
              iVar14 = *(int *)(iVar3 + 0x34);
            }
            else {
              iVar14 = *(int *)(iVar3 + 0x44);
            }
            iVar4 = *(int *)(iVar3 + 0x40);
            local_18 = iVar9 << 3;
            local_1c = 0;
            if (0 < *(int *)(iVar3 + 0x38)) {
              iVar7 = *(int *)(iVar3 + 0x34);
              do {
                if ((*(uint *)(iVar2 + 8) < iVar1 - 1U) ||
                   (local_1c + iVar9 < *(int *)(iVar3 + 0x48))) {
                  (**(code **)(*(int *)(param_1 + 0x170) + 4))
                            (param_1,iVar3,*(undefined4 *)(param_2 + *(int *)(iVar3 + 4) * 4),
                             *(undefined4 *)(iVar2 + 0x18 + iVar12 * 4),local_18,iVar4 * uVar8,
                             iVar14);
                  iVar7 = *(int *)(iVar3 + 0x34);
                  if (iVar14 < iVar7) {
                    FUN_00674ae0(*(undefined4 *)(iVar2 + 0x18 + (iVar14 + iVar12) * 4),
                                 (iVar7 - iVar14) * 0x80);
                    iVar7 = *(int *)(iVar3 + 0x34);
                    if (iVar14 < iVar7) {
                      puVar11 = (undefined4 *)(iVar2 + 0x18 + (iVar14 + iVar12) * 4);
                      local_14 = (undefined4 *)(iVar7 - iVar14);
                      do {
                        *(undefined2 *)*puVar11 = *(undefined2 *)puVar11[-1];
                        puVar11 = puVar11 + 1;
                        local_14 = (undefined4 *)((int)local_14 + -1);
                      } while (local_14 != (undefined4 *)0x0);
                    }
                  }
                }
                else {
                  FUN_00674ae0(*(undefined4 *)(iVar2 + 0x18 + iVar12 * 4),iVar7 << 7);
                  iVar7 = *(int *)(iVar3 + 0x34);
                  if (0 < iVar7) {
                    puVar5 = *(undefined2 **)(iVar2 + 0x14 + iVar12 * 4);
                    local_14 = (undefined4 *)(iVar2 + 0x18 + iVar12 * 4);
                    local_24 = iVar7;
                    do {
                      *(undefined2 *)*local_14 = *puVar5;
                      local_14 = local_14 + 1;
                      local_24 = local_24 + -1;
                    } while (local_24 != 0);
                  }
                }
                local_18 = local_18 + 8;
                iVar12 = iVar12 + iVar7;
                local_1c = local_1c + 1;
              } while (local_1c < *(int *)(iVar3 + 0x38));
            }
            local_28 = local_28 + 1;
            piVar13 = piVar13 + 1;
          } while (local_28 < *(int *)(param_1 + 0xfc));
        }
        iVar12 = (**(code **)(*(int *)(param_1 + 0x174) + 4))(param_1,iVar2 + 0x18);
        if (iVar12 == 0) {
          *(int *)(iVar2 + 0x10) = iVar9;
          *(uint *)(iVar2 + 0xc) = uVar8;
          return 0;
        }
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(iVar2 + 0x14));
  }
  iVar1 = *(int *)(param_1 + 0xfc);
  iVar9 = *(int *)(param_1 + 0x160);
  uVar6 = 1;
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  if (1 < iVar1) {
    *(undefined4 *)(iVar9 + 0x14) = 1;
    *(undefined4 *)(iVar9 + 0xc) = 0;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    return uVar6;
  }
  if (*(uint *)(iVar9 + 8) < *(int *)(param_1 + 0xf8) - 1U) {
    *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x100) + 0xc);
    *(undefined4 *)(iVar9 + 0xc) = 0;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    return uVar6;
  }
  *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x48);
  *(undefined4 *)(iVar9 + 0xc) = 0;
  *(undefined4 *)(iVar9 + 0x10) = 0;
  return uVar6;
}

