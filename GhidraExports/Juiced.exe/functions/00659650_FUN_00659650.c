// FUN_00659650 at 00659650

uint __fastcall FUN_00659650(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *local_14;
  uint local_c;
  uint local_8;
  
  uVar9 = 0;
  bVar5 = false;
  FUN_0064f779();
  puVar6 = (undefined4 *)FUN_004eea60(*(int *)(param_1 + 8) << 2);
  if (puVar6 == (undefined4 *)0x0) {
    uVar9 = 0x8007000e;
  }
  else {
    uVar7 = 0;
    local_c = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar7 * 4);
        *(uint *)(iVar8 + 0x30) = uVar7;
        uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 4);
        if (((uVar2 & 0x100) != 0) && ((uVar2 & 0xc00) == 0)) {
          puVar6[uVar9] = uVar7;
          uVar9 = uVar9 + 1;
        }
        uVar7 = uVar7 + 1;
        local_c = uVar9;
      } while (uVar7 < *(uint *)(param_1 + 8));
    }
    FUN_0064b9a3(FUN_0064b56c,puVar6,local_c,param_1);
    local_8 = 1;
    bVar4 = false;
    if (1 < local_c) {
      do {
        bVar5 = bVar4;
        piVar1 = puVar6 + local_8;
        iVar8 = FUN_0064b56c(*(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x14) + puVar6[local_8 - 1] * 4) + 0x30),
                             *piVar1,param_1);
        if (iVar8 == 0) {
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 4) =
               *(undefined4 *)(param_1 + 0x74);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 0x30) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + puVar6[local_8 - 1] * 4) + 0x30);
          bVar5 = true;
        }
        local_8 = local_8 + 1;
        bVar4 = bVar5;
      } while (local_8 < local_c);
      if (bVar5) {
        FUN_0064fd24();
      }
    }
    uVar9 = 0;
    uVar7 = 0;
    local_c = 0;
    bVar4 = false;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
        *(uint *)(iVar8 + 0x30) = uVar9;
        iVar8 = *(int *)(iVar8 + 4);
        if ((*(int *)(param_1 + 0x74) != iVar8) &&
           (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + iVar8 * 4) + 4) & 0x40) != 0 ||
            (*(int *)(param_1 + 0xdc) != 0)))) {
          puVar6[uVar7] = uVar9;
          uVar7 = uVar7 + 1;
        }
        uVar9 = uVar9 + 1;
        local_c = uVar7;
      } while (uVar9 < *(uint *)(param_1 + 8));
    }
    FUN_0064b9a3(FUN_0064b5bb,puVar6,local_c,param_1);
    local_14 = puVar6;
    if (local_c != 0) {
      local_14 = (undefined4 *)*puVar6;
    }
    local_8 = 1;
    if (1 < local_c) {
      do {
        puVar3 = (undefined4 *)puVar6[local_8];
        iVar8 = FUN_0064b5bb(local_14,puVar3,param_1);
        if (iVar8 == 0) {
          FUN_00652730(local_14,puVar3);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + puVar6[local_8] * 4) + 4) =
               *(undefined4 *)(param_1 + 0x74);
          bVar4 = true;
          puVar3 = local_14;
        }
        local_14 = puVar3;
        local_8 = local_8 + 1;
      } while (local_8 < local_c);
      if (bVar4) {
        FUN_0064fd24();
        bVar5 = true;
      }
    }
    FUN_004eead0(puVar6);
    uVar9 = (uint)!bVar5;
  }
  return uVar9;
}

