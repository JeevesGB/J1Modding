// FUN_00639c31 at 00639c31

undefined4 __fastcall FUN_00639c31(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint local_2c;
  uint local_28;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  *(byte *)(param_1 + 0x119) = *(byte *)(param_1 + 0x119) | 8;
  local_14 = 0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  uVar2 = FUN_004eea60(*(int *)(param_1 + 0xa0) * *(int *)(param_1 + 0xac) * 4);
  *(undefined4 *)(param_1 + 0xb4) = uVar2;
  uVar2 = FUN_004eea60(*(int *)(param_1 + 0xa0) * *(int *)(param_1 + 0xac) * 4);
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  puVar3 = (undefined4 *)FUN_004eea60(*(undefined4 *)(param_1 + 0xac));
  *(undefined4 **)(param_1 + 0xbc) = puVar3;
  if (((*(int *)(param_1 + 0xb4) == 0) || (*(int *)(param_1 + 0xc0) == 0)) ||
     (puVar3 == (undefined4 *)0x0)) {
    local_14 = 0x8007000e;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0xac);
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *(undefined2 *)(param_1 + 0x40) = 0;
    if (*(int *)(param_1 + 0xa0) != 0) {
      do {
        iVar4 = *(int *)(param_1 + 0xac) * (uint)*(ushort *)(param_1 + 0x40) * 4;
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb4) + iVar4;
        iVar4 = *(int *)(param_1 + 0xc0) + iVar4;
        local_18 = 0;
        if (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 + *(int *)(param_1 + 0xa4)) !=
            0) {
          local_1c = 0;
          do {
            iVar9 = *(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x38 +
                            *(int *)(param_1 + 0xa4)) + local_1c;
            FUN_0062998c(*(undefined2 *)(iVar9 + 0x34),0,1);
            FUN_0063967a(*(undefined2 *)(iVar9 + 0x34),0);
            local_18 = local_18 + 1;
            local_1c = local_1c + 0x38;
          } while (local_18 <
                   *(uint *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 +
                            *(int *)(param_1 + 0xa4)));
        }
        local_18 = 0;
        if (*(int *)(param_1 + 0xac) != 0) {
          do {
            iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_18 * 4) + 0x34);
            uVar6 = 0;
            local_1c = 0;
            local_8 = 0;
            if (iVar9 != 0) {
              iVar9 = *(int *)(iVar9 + 0x18);
              do {
                iVar9 = *(int *)(iVar9 + 0x1c);
                iVar7 = (uint)*(ushort *)(iVar9 + 0x14) * 100 + *(int *)(param_1 + 0x2c);
                if (*(short *)(iVar7 + 0x3a) != 0) {
                  if ((*(byte *)(iVar7 + 8) & 8) == 0) {
                    uVar5 = uVar6;
                    if (local_2c <= uVar6) {
                      local_2c = local_2c * 2 + 1;
                      puVar3 = (undefined4 *)FUN_004eea60(local_2c * 4);
                      if (puVar3 == (undefined4 *)0x0) goto LAB_00639fdb;
                      puVar8 = local_c;
                      puVar10 = puVar3;
                      if (uVar6 != 0) {
                        for (; uVar5 = local_1c, uVar6 != 0; uVar6 = uVar6 - 1) {
                          *puVar10 = *puVar8;
                          puVar8 = puVar8 + 1;
                          puVar10 = puVar10 + 1;
                        }
                      }
                      FUN_004eead0(local_c);
                      local_c = puVar3;
                    }
                    local_c[uVar5] = iVar9;
                    uVar6 = uVar5 + 1;
                    local_1c = uVar6;
                  }
                  else {
                    if (local_28 <= local_8) {
                      local_28 = local_28 * 2 + 1;
                      puVar3 = (undefined4 *)FUN_004eea60(local_28 * 4);
                      if (puVar3 == (undefined4 *)0x0) goto LAB_00639fdb;
                      uVar5 = local_8;
                      puVar8 = local_10;
                      puVar10 = puVar3;
                      if (local_8 != 0) {
                        for (; uVar6 = local_1c, uVar5 != 0; uVar5 = uVar5 - 1) {
                          *puVar10 = *puVar8;
                          puVar8 = puVar8 + 1;
                          puVar10 = puVar10 + 1;
                        }
                      }
                      FUN_004eead0(local_10);
                      local_10 = puVar3;
                    }
                    local_10[local_8] = iVar9;
                    local_8 = local_8 + 1;
                  }
                }
              } while (*(int *)(iVar9 + 0x1c) !=
                       *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_18 * 4) + 0x34));
            }
            if (local_8 + uVar6 == 0) {
              *(undefined4 *)(*(int *)(param_1 + 0xb8) + local_18 * 4) = 0;
LAB_00639f55:
              *(undefined4 *)(iVar4 + local_18 * 4) = 0;
            }
            else {
              uVar2 = FUN_004eea60((local_8 + uVar6) * 4 + 4);
              *(undefined4 *)(*(int *)(param_1 + 0xb8) + local_18 * 4) = uVar2;
              puVar3 = *(undefined4 **)(*(int *)(param_1 + 0xb8) + local_18 * 4);
              if (puVar3 == (undefined4 *)0x0) {
LAB_00639fdb:
                iVar4 = 0;
                uVar6 = 0;
                local_14 = 0x8007000e;
                if (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 +
                            *(int *)(param_1 + 0xa4)) != 0) {
                  do {
                    FUN_0062998c(*(undefined2 *)
                                  (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x38 +
                                           *(int *)(param_1 + 0xa4)) + 0x34 + iVar4),0,0xffffffff);
                    uVar6 = uVar6 + 1;
                    iVar4 = iVar4 + 0x38;
                  } while (uVar6 < *(uint *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 +
                                            *(int *)(param_1 + 0xa4)));
                }
                goto LAB_0063a03b;
              }
              puVar8 = local_c;
              uVar5 = 0;
              if (uVar6 != 0) {
                for (; uVar5 = local_1c, uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar3 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar3 = puVar3 + 1;
                }
              }
              iVar9 = local_8 * 4;
              puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xb8) + local_18 * 4) + uVar5 * 4)
              ;
              for (uVar6 = iVar9 + 4U >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar3 = 0;
                puVar3 = puVar3 + 1;
              }
              for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                *(undefined1 *)puVar3 = 0;
                puVar3 = (undefined4 *)((int)puVar3 + 1);
              }
              if (local_8 == 0) goto LAB_00639f55;
              puVar3 = (undefined4 *)FUN_004eea60(iVar9 + 4);
              piVar1 = (int *)(iVar4 + local_18 * 4);
              *piVar1 = (int)puVar3;
              if (puVar3 == (undefined4 *)0x0) goto LAB_00639fdb;
              puVar8 = local_10;
              for (local_8 = local_8 & 0x3fffffff; local_8 != 0; local_8 = local_8 - 1) {
                *puVar3 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar3 = puVar3 + 1;
              }
              for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                *(undefined1 *)puVar3 = *(undefined1 *)puVar8;
                puVar8 = (undefined4 *)((int)puVar8 + 1);
                puVar3 = (undefined4 *)((int)puVar3 + 1);
              }
              *(undefined4 *)(*piVar1 + iVar9) = 0;
            }
            local_18 = local_18 + 1;
          } while (local_18 < *(uint *)(param_1 + 0xac));
        }
        iVar4 = 0;
        uVar6 = 0;
        if (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 + *(int *)(param_1 + 0xa4)) !=
            0) {
          do {
            FUN_0062998c(*(undefined2 *)
                          (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x38 +
                                   *(int *)(param_1 + 0xa4)) + 0x34 + iVar4),0,0xffffffff);
            uVar6 = uVar6 + 1;
            iVar4 = iVar4 + 0x38;
          } while (uVar6 < *(uint *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 +
                                    *(int *)(param_1 + 0xa4)));
        }
        *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
      } while ((uint)*(ushort *)(param_1 + 0x40) < *(uint *)(param_1 + 0xa0));
    }
LAB_0063a03b:
    *(undefined2 *)(param_1 + 0x40) = 0xffff;
  }
  FUN_004eead0(local_c);
  FUN_004eead0(local_10);
  *(byte *)(param_1 + 0x119) = *(byte *)(param_1 + 0x119) & 0xf7;
  return local_14;
}

