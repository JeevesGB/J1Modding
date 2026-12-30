// FUN_0067e61f at 0067e61f

int __fastcall FUN_0067e61f(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar8 = *puVar1 & 0xfff00000;
  if (((((uVar8 == 0x50000000) || (uVar8 == 0x10500000)) || (uVar8 == 0x10600000)) ||
      ((uVar8 == 0x10300000 || (uVar8 == 0x10700000)))) && (puVar1[3] == 1)) {
    iVar7 = *(int *)(param_1 + 0x14);
    bVar5 = false;
    iVar9 = *(int *)(iVar7 + *(int *)puVar1[4] * 4);
    if (*(int *)(iVar9 + 0x54) != -1) {
      local_c = 0;
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x54) * 4);
      local_10 = puVar2[3];
      if (local_10 != 0) {
        piVar6 = (int *)puVar2[4];
        do {
          uVar8 = *(uint *)(*(int *)(iVar7 + *piVar6 * 4) + 0x4c);
          if (local_c < uVar8) {
            local_c = uVar8;
          }
          piVar6 = piVar6 + 1;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      iVar3 = *(int *)(iVar7 + *(int *)puVar2[4] * 4);
      if (((*(int *)(iVar3 + 4) == *(int *)(iVar9 + 4)) &&
          (*(int *)(iVar3 + 0xc) == *(int *)(iVar9 + 0xc))) &&
         ((*(int *)(iVar3 + 8) == *(int *)(iVar9 + 8) &&
          (*(int *)(iVar9 + 0x54) != *(int *)(iVar9 + 0x58))))) {
        bVar5 = true;
      }
      if ((((local_c <= *(uint *)(param_1 + 0xfc)) &&
           ((bVar5 || (*(int *)(iVar9 + 0x54) == *(int *)(iVar9 + 0x58))))) &&
          (((*(byte *)(param_1 + 0x6c) & 1) == 0 ||
           ((puVar2[3] != 0 &&
            (*(int *)(*(int *)(iVar7 + *(int *)puVar2[4] * 4) + 4) != *(int *)(param_1 + 0x84)))))))
         && (((*puVar2 & 0xfff00000) == 0x10000000 &&
             ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 4) & 4) == 0
             )))) {
        uVar8 = 0;
        if (puVar2[1] != 0) {
          piVar6 = (int *)puVar2[2];
          do {
            if (*piVar6 != *(int *)puVar1[4]) {
              return 1;
            }
            uVar8 = uVar8 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar8 < puVar2[1]);
        }
        iVar9 = 0;
        if (*(int *)(*(int *)(iVar7 + *(int *)puVar2[2] * 4) + 0x3c) == 0) {
          iVar7 = FUN_0064a88c(0x74);
          if (iVar7 != 0) {
            iVar9 = FUN_0064a3f2();
          }
          if (iVar9 != 0) {
            iVar7 = FUN_0064a8d7(**(undefined4 **)(param_1 + 0x100),
                                 (*(undefined4 **)(param_1 + 0x100))[1],(uint)bVar5 + puVar2[3],1);
            if (iVar7 < 0) {
              FUN_005ffaf1(1);
              return iVar7;
            }
            puVar10 = (undefined4 *)puVar2[4];
            puVar11 = *(undefined4 **)(iVar9 + 0x10);
            for (uVar8 = puVar2[3] & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            }
            for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
            if (bVar5) {
              *(undefined4 *)(*(int *)(iVar9 + 0x10) + puVar2[3] * 4) =
                   **(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
            }
            uVar8 = *(uint *)(iVar9 + 0xc);
            local_8 = 0;
            if (uVar8 != 0) {
              local_10 = 1;
              do {
                local_c = local_10;
                if (local_10 < uVar8) {
                  do {
                    iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(*(int *)(iVar9 + 0x10) + local_8 * 4) * 4);
                    iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(local_c * 4 + *(int *)(iVar9 + 0x10)) * 4);
                    if (*(uint *)(iVar3 + 0x10) < *(uint *)(iVar7 + 0x10)) {
                      puVar10 = (undefined4 *)(local_c * 4 + *(int *)(iVar9 + 0x10));
                      uVar4 = *puVar10;
                      *puVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x10) + local_8 * 4);
                      *(undefined4 *)(*(int *)(iVar9 + 0x10) + local_8 * 4) = uVar4;
                    }
                    if (*(int *)(iVar7 + 0x10) == *(int *)(iVar3 + 0x10)) {
                      FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12d6,
                                   "internal error: multiple write to same output");
                      FUN_005ffaf1(1);
                      return -0x7fffbffb;
                    }
                    local_c = local_c + 1;
                  } while (local_c < *(uint *)(iVar9 + 0xc));
                }
                local_8 = local_8 + 1;
                uVar8 = *(uint *)(iVar9 + 0xc);
                local_10 = local_10 + 1;
              } while (local_8 < uVar8);
            }
            puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
            puVar11 = *(undefined4 **)(iVar9 + 8);
            for (uVar8 = *(uint *)(*(int *)(param_1 + 0x100) + 4) & 0x3fffffff; uVar8 != 0;
                uVar8 = uVar8 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            }
            for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
            if (*(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4) != 0) {
              FUN_005ffaf1(1);
            }
            *(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4) = iVar9;
            *puVar2 = 0;
            return 0;
          }
          return -0x7ff8fff2;
        }
      }
      return 1;
    }
  }
  return 1;
}

