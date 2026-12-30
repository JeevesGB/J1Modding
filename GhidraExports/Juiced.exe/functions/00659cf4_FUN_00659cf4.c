// FUN_00659cf4 at 00659cf4

uint __thiscall FUN_00659cf4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint local_24;
  uint *local_14;
  uint local_10;
  uint local_8;
  
  local_8 = 0;
  puVar9 = (uint *)FUN_004eea60(*(int *)(param_1 + 0xc) << 2);
  if (puVar9 == (uint *)0x0) {
    uVar13 = 0x8007000e;
  }
  else {
    local_10 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + local_10 * 4);
        uVar13 = *puVar3 & 0xfff00000;
        if ((((uVar13 != 0) &&
             ((((param_2 == 0 || (puVar3[9] == 0)) && (uVar13 != 0x10f00000)) &&
              ((uVar13 != 0x20700000 && (uVar13 != 0x11100000)))))) && (uVar13 != 0x11200000)) &&
           (((uVar13 != 0x11300000 && (uVar13 != 0x11400000)) &&
            ((uVar13 != 0x20800000 && ((uVar13 != 0x20900000 && (uVar13 != 0x11500000)))))))) {
          uVar13 = puVar3[3];
          local_14 = (uint *)0x0;
          if (uVar13 != 0) {
            piVar10 = (int *)puVar3[4];
            do {
              if ((*(ushort *)
                    (*(int *)(*(int *)(param_1 + 0x10) +
                             *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4) + 4) * 4) +
                    4) & 0x1020) != 0) break;
              local_14 = (uint *)((int)local_14 + 1);
              piVar10 = piVar10 + 1;
            } while (local_14 < uVar13);
          }
          if (uVar13 <= local_14) {
            puVar9[local_8] = local_10;
            local_8 = local_8 + 1;
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_1 + 0xc));
    }
    bVar8 = false;
    while( true ) {
      uVar13 = local_8;
      bVar7 = false;
      FUN_0064fd0b();
      FUN_0064b9a3(FUN_00650153,puVar9,local_8,param_1);
      if (local_8 == 0) break;
      local_10 = 1;
      local_24 = local_8;
      local_14 = puVar9;
      do {
        uVar4 = *local_14;
        uVar12 = local_10;
        if (uVar4 != 0xffffffff) {
          for (; uVar12 < local_8; uVar12 = uVar12 + 1) {
            uVar5 = puVar9[uVar12];
            if (uVar5 != 0xffffffff) {
              if ((uVar5 <= uVar4) || (iVar11 = FUN_0064ffb4(uVar5,param_1), iVar11 != 0)) break;
              iVar11 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
              puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
              param_2 = 0;
              if (*(int *)(iVar11 + 0xc) != 0) {
                do {
                  iVar1 = param_2 * 4;
                  iVar2 = param_2 * 4;
                  param_2 = param_2 + 1;
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar6[4] + iVar1) * 4) + 0x30) =
                       *(undefined4 *)(*(int *)(iVar11 + 0x10) + iVar2);
                } while (param_2 < *(uint *)(iVar11 + 0xc));
              }
              puVar9[uVar12] = 0xffffffff;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[3] = 0;
              bVar8 = true;
              bVar7 = true;
            }
          }
        }
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
        local_24 = local_24 - 1;
      } while (local_24 != 0);
      if (!bVar7) break;
      local_8 = 0;
      local_24 = 0;
      if (uVar13 != 0) {
        do {
          uVar4 = puVar9[local_24];
          if (uVar4 != 0xffffffff) {
            iVar11 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
            uVar12 = *(uint *)(iVar11 + 4);
            param_2 = 0;
            if (uVar12 != 0) {
              piVar10 = *(int **)(iVar11 + 8);
              do {
                if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4) + 0x30) != *piVar10)
                break;
                param_2 = param_2 + 1;
                piVar10 = piVar10 + 1;
              } while (param_2 < uVar12);
            }
            if (param_2 != uVar12) {
              puVar9[local_8] = uVar4;
              local_8 = local_8 + 1;
            }
          }
          local_24 = local_24 + 1;
        } while (local_24 < uVar13);
      }
      FUN_0064fd24();
    }
    if (bVar8) {
      FUN_00659650();
    }
    uVar13 = (uint)!bVar8;
  }
  FUN_004eead0(puVar9);
  return uVar13;
}

