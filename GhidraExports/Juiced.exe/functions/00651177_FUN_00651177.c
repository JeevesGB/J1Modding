// FUN_00651177 at 00651177

uint __fastcall FUN_00651177(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint local_50;
  int local_40;
  uint local_3c;
  int *local_38;
  int *local_34;
  uint local_2c;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_8;
  
  piVar4 = (int *)FUN_004eea60(*(int *)(param_1 + 8) << 2);
  if (piVar4 != (int *)0x0) {
    local_40 = 0;
    do {
      bVar3 = false;
      local_14 = 0;
      FUN_0064f779();
      FUN_0064fd0b();
      local_8 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        do {
          iVar10 = *(int *)(*(int *)(param_1 + 0x14) + local_8 * 4);
          if ((((*(int *)(iVar10 + 8) == -1) && (*(int *)(iVar10 + 0x48) != -1)) &&
              (uVar13 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 4)
              , (uVar13 & 2) != 0)) && ((uVar13 & 0x20) == 0)) {
            puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x48) * 4);
            uVar13 = *puVar1;
            if ((0xfffffff < (uVar13 & 0xf0000000)) && ((uVar13 & 0xf0000000) < 0x40000001)) {
              uVar12 = uVar13 & 0xfff00000;
              if (uVar12 < 0x11400001) {
                if ((((uVar12 != 0x11400000) && (uVar12 != 0x10f00000)) && (uVar12 != 0x11100000))
                   && (uVar12 != 0x11200000)) {
                  bVar14 = uVar12 == 0x11300000;
LAB_00651297:
                  if (!bVar14) {
                    local_20 = 0;
                    if (puVar1[3] != 0) {
                      puVar11 = (uint *)puVar1[4];
                      do {
                        if (local_8 == *puVar11) break;
                        local_20 = local_20 + 1;
                        puVar11 = puVar11 + 1;
                      } while (local_20 < puVar1[3]);
                    }
                    uVar13 = puVar1[1] / (uVar13 & 0xfffff);
                    uVar5 = FUN_0064a4e1();
                    local_1c = 0;
                    if (uVar13 != 0) {
                      do {
                        iVar6 = FUN_0064bc18(puVar1,local_1c,local_20,uVar5);
                        uVar12 = uVar12 * 0x83f + iVar6;
                        local_1c = local_1c + 1;
                      } while (local_1c < uVar13);
                    }
                    *(uint *)(iVar10 + 0x40) = uVar12;
                    piVar4[local_14] = local_8;
                    local_14 = local_14 + 1;
                  }
                }
              }
              else if (((uVar12 != 0x11500000) && (uVar12 != 0x20700000)) && (uVar12 != 0x20800000))
              {
                bVar14 = uVar12 == 0x20900000;
                goto LAB_00651297;
              }
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 8));
      }
      FUN_0064b9a3(FUN_0064b975,piVar4,local_14,param_1);
      if (local_14 == 0) goto LAB_0065160c;
      local_3c = 1;
      local_50 = local_14;
      local_38 = piVar4;
      do {
        iVar10 = *(int *)(*(int *)(param_1 + 0x14) + *local_38 * 4);
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x48) * 4);
        if (*(int *)(iVar10 + 0x30) == *local_38) {
          for (local_2c = local_3c; local_2c < local_14; local_2c = local_2c + 1) {
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + piVar4[local_2c] * 4);
            if (*(int *)(iVar10 + 0x40) != *(int *)(iVar6 + 0x40)) break;
            if ((((*(int *)(iVar6 + 0x30) == piVar4[local_2c]) &&
                 (*(int *)(iVar10 + 0x48) != *(int *)(iVar6 + 0x48))) &&
                ((*(int *)(iVar10 + 4) == *(int *)(iVar6 + 4) &&
                 ((*(int *)(iVar10 + 0x14) == *(int *)(iVar6 + 0x14) &&
                  (*(int *)(iVar10 + 0x18) == *(int *)(iVar6 + 0x18))))))) &&
               (uVar13 = *puVar1,
               ((**(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar6 + 0x48) * 4) ^ uVar13) &
               0xfff00000) == 0)) {
              uVar13 = puVar1[1] / (uVar13 & 0xfffff);
              uVar5 = FUN_0064a4e1();
              local_20 = 0;
LAB_0065140a:
              iVar7 = iVar6;
              if (local_20 == 0) {
                iVar7 = iVar10;
              }
              uVar12 = *(uint *)(iVar7 + 0x48);
              iVar7 = iVar10;
              if (local_20 == 0) {
                iVar7 = iVar6;
              }
              puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + *(int *)(iVar7 + 0x48) * 4);
              iVar7 = *(int *)(*(int *)(param_1 + 0x18) + uVar12 * 4);
              local_1c = 0;
              if (puVar2[3] != 0) {
                local_34 = (int *)puVar2[4];
                do {
                  if (*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *local_34 * 4) + 0x54) <= uVar12
                     ) break;
                  local_18 = 0;
                  if (*(int *)(iVar7 + 0xc) != 0) {
                    do {
                      local_8 = 0;
                      if (uVar13 != 0) {
                        do {
                          iVar8 = FUN_0064bc18(puVar2,local_8,local_1c,uVar5);
                          iVar9 = FUN_0064bc18(iVar7,local_8,local_18,uVar5);
                          if (iVar9 != iVar8) break;
                          local_8 = local_8 + 1;
                        } while (local_8 < uVar13);
                      }
                    } while ((local_8 != uVar13) &&
                            (local_18 = local_18 + 1, local_18 < *(uint *)(iVar7 + 0xc)));
                  }
                  if (local_18 == *(uint *)(iVar7 + 0xc)) break;
                  local_1c = local_1c + 1;
                  local_34 = local_34 + 1;
                } while (local_1c < (uint)puVar2[3]);
              }
              if (local_1c < (uint)puVar2[3]) goto code_r0x006514eb;
              local_1c = 0;
              if (puVar2[3] != 0) {
                do {
                  local_20 = 0;
                  if (*(int *)(iVar7 + 0xc) != 0) {
                    do {
                      local_8 = 0;
                      if (uVar13 != 0) {
                        do {
                          iVar6 = FUN_0064bc18(iVar7,local_8,local_20,uVar5);
                          iVar8 = FUN_0064bc18(puVar2,local_8,local_1c,uVar5);
                          if (iVar6 != iVar8) break;
                          local_8 = local_8 + 1;
                        } while (local_8 < uVar13);
                      }
                    } while ((local_8 != uVar13) &&
                            (local_20 = local_20 + 1, local_20 < *(uint *)(iVar7 + 0xc)));
                  }
                  iVar6 = local_1c * 4;
                  local_1c = local_1c + 1;
                  *(undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[4] + iVar6) * 4) + 0x30) =
                       *(undefined4 *)(*(int *)(iVar7 + 0x10) + local_20 * 4);
                } while (local_1c < (uint)puVar2[3]);
              }
              *puVar2 = 0;
              bVar3 = true;
            }
LAB_006515a7:
          }
        }
        local_38 = local_38 + 1;
        local_3c = local_3c + 1;
        local_50 = local_50 - 1;
      } while (local_50 != 0);
      if (!bVar3) goto LAB_0065160c;
      uVar13 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        iVar10 = *(int *)(param_1 + 0x14);
        do {
          iVar6 = *(int *)(iVar10 + uVar13 * 4);
          while (*(int *)(iVar6 + 0x30) !=
                 *(int *)(*(int *)(iVar10 + *(int *)(iVar6 + 0x30) * 4) + 0x30)) {
            *(undefined4 *)(iVar6 + 0x30) =
                 *(undefined4 *)(*(int *)(iVar10 + *(int *)(iVar6 + 0x30) * 4) + 0x30);
            iVar10 = *(int *)(param_1 + 0x14);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(param_1 + 8));
      }
      FUN_0064fd24();
      local_40 = local_40 + 1;
    } while( true );
  }
  uVar13 = 0x8007000e;
LAB_00651617:
  FUN_004eead0(piVar4);
  return uVar13;
code_r0x006514eb:
  local_20 = local_20 + 1;
  if (1 < local_20) goto LAB_006515a7;
  goto LAB_0065140a;
LAB_0065160c:
  uVar13 = (uint)(local_40 == 0);
  goto LAB_00651617;
}

