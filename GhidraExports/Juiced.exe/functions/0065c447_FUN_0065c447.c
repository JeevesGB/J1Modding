// FUN_0065c447 at 0065c447

uint __fastcall FUN_0065c447(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined1 local_bc [16];
  uint local_ac [4];
  uint local_9c [4];
  uint local_8c [4];
  int local_7c;
  uint local_78 [4];
  int local_68;
  uint *local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined4 *local_54;
  uint local_50 [4];
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  uVar4 = 0;
  if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
    return 1;
  }
  local_68 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar10 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + iVar10) + 0x10) = 0;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
      iVar6 = *(int *)(iVar10 + 4);
      if (*(int *)(param_1 + 0x74) != iVar6) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
        if ((((*(uint *)(iVar6 + 4) & 2) != 0) && ((*(uint *)(iVar6 + 4) & 0x400) == 0)) &&
           (uVar5 = *(int *)(iVar10 + 0xc) + 1, *(uint *)(iVar6 + 0x10) < uVar5)) {
          *(uint *)(iVar6 + 0x10) = uVar5;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    piVar7 = *(int **)(param_1 + 0x10);
    iVar10 = *(int *)(param_1 + 4);
    do {
      uVar4 = uVar4 + *(int *)(*piVar7 + 0x10);
      piVar7 = piVar7 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  local_54 = (undefined4 *)FUN_004eea60(uVar4 << 2);
  if (local_54 == (undefined4 *)0x0) {
LAB_0065d2dc:
    uVar4 = 0x8007000e;
  }
  else {
    puVar12 = local_54;
    for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(undefined1 *)puVar12 = 0;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    uVar4 = 0;
    iVar10 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      iVar6 = *(int *)(param_1 + 0x10);
      do {
        iVar6 = *(int *)(iVar6 + uVar4 * 4);
        *(uint *)(iVar6 + 0x1c) = -(uint)(*(int *)(iVar6 + 0x10) != 0) & (uint)(local_54 + iVar10);
        iVar6 = *(int *)(param_1 + 0x10);
        iVar10 = iVar10 + *(int *)(*(int *)(iVar6 + uVar4 * 4) + 0x10);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 4));
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
        if ((*(int *)(param_1 + 0x74) != *(int *)(iVar10 + 4)) &&
           (iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 0x1c),
           iVar6 != 0)) {
          puVar8 = (uint *)(iVar6 + *(int *)(iVar10 + 0xc) * 4);
          uVar5 = *(int *)(iVar10 + 0x10) + 1;
          if (*puVar8 < uVar5) {
            *puVar8 = uVar5;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    local_1c = (uint *)0x0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar8 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_1c * 4);
        if ((((*puVar8 & 0xf0000000) == 0x60000000) || ((*puVar8 & 0xfff00000) == 0x11000000)) &&
           (uVar4 = 0, puVar8[1] != 0)) {
          do {
            iVar10 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar8[2] + uVar4 * 4) * 4);
            iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 0x1c);
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + *(int *)(iVar10 + 0xc) * 4) = 4;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < puVar8[1]);
        }
        local_1c = (uint *)((int)local_1c + 1);
      } while (local_1c < *(uint **)(param_1 + 0xc));
    }
    if ((*(uint *)(param_1 + 0x6c) & 6) == 0) {
      FUN_0064f779();
      local_c = (uint *)0x0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          iVar10 = *(int *)(param_1 + 0x18);
          local_20 = *(uint **)(iVar10 + (int)local_c * 4);
          if (*local_20 == 0x20400001) {
            iVar6 = *(int *)(param_1 + 0x14);
            local_2c = *(uint **)(iVar6 + ((int *)local_20[2])[1] * 4);
            iVar2 = *(int *)(iVar6 + *(int *)local_20[2] * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) & 2)
                 != 0) &&
               ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_2c[1] * 4) + 4) & 2) != 0)) {
              local_1c = *(uint **)(iVar10 + *(int *)(iVar2 + 0x48) * 4);
              local_14 = *(uint **)(iVar10 + local_2c[0x12] * 4);
              if (((*local_1c == 0x20500001) || ((*local_1c & 0xfff00000) == 0x50000000)) &&
                 ((*local_14 == 0x20500001 || ((*local_14 & 0xfff00000) == 0x50000000)))) {
                local_2c = (uint *)(local_14[1] >> 1);
                uVar4 = local_1c[1] >> 1;
                local_18 = (uint *)((int)local_2c + uVar4);
                if (((uint *)((~*(uint *)(param_1 + 0x6c) & 0x20 | 0x40) >> 5) <= local_18) &&
                   ((((local_18 <= &DAT_00000004 &&
                      (iVar10 = *(int *)(iVar6 + *(int *)local_1c[4] * 4),
                      local_c == *(uint **)(iVar10 + 0x54))) &&
                     (local_c == *(uint **)(iVar10 + 0x58))) &&
                    ((iVar10 = *(int *)(iVar6 + *(int *)local_14[4] * 4),
                     local_c == *(uint **)(iVar10 + 0x54) && (local_c == *(uint **)(iVar10 + 0x58)))
                    )))) {
                  local_30 = (uint *)local_1c[2];
                  puVar8 = local_30;
                  puVar11 = local_78;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_14, uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  local_40 = (uint *)puVar13[2];
                  local_24 = (uint *)((int)local_2c << 2);
                  puVar8 = local_40;
                  puVar11 = local_78 + uVar4;
                  for (uVar5 = (uint)local_2c & 0x3fffffff; puVar13 = local_30, uVar5 != 0;
                      uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = puVar13 + uVar4;
                  puVar11 = local_9c;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_40, uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; puVar15 = local_24, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)((int)puVar13 + (int)local_24);
                  puVar11 = local_9c + uVar4;
                  local_38 = (uint *)(uVar4 * 4);
                  for (uVar5 = (uint)local_24 >> 2; puVar3 = local_18, puVar13 = local_20,
                      uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (uVar4 = (uint)puVar15 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  iVar10 = FUN_0065645e(local_78,puVar3,0,0,puVar13,0,0xffffffff);
                  if ((iVar10 == 0) ||
                     (iVar10 = FUN_0065645e(local_9c,local_18,0,0,local_20,0,0xffffffff),
                     iVar10 == 0)) {
                    puVar11 = local_38;
                    puVar8 = (uint *)local_1c[2];
                    puVar13 = puVar8;
                    puVar15 = local_50;
                    for (uVar4 = (uint)local_38 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar15 = *puVar13;
                      puVar13 = puVar13 + 1;
                      puVar15 = puVar15 + 1;
                    }
                    for (uVar4 = (uint)puVar11 & 3; puVar11 = local_24, uVar4 != 0;
                        uVar4 = uVar4 - 1) {
                      *(char *)puVar15 = (char)*puVar13;
                      puVar13 = (uint *)((int)puVar13 + 1);
                      puVar15 = (uint *)((int)puVar15 + 1);
                    }
                    local_40 = (uint *)local_14[2];
                    puVar12 = (undefined4 *)((int)local_40 + (int)local_24);
                    puVar14 = (undefined4 *)((int)local_50 + (int)local_38);
                    for (uVar4 = (uint)local_24 >> 2; puVar13 = local_38, uVar4 != 0;
                        uVar4 = uVar4 - 1) {
                      *puVar14 = *puVar12;
                      puVar12 = puVar12 + 1;
                      puVar14 = puVar14 + 1;
                    }
                    for (uVar4 = (uint)puVar11 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                      puVar12 = (undefined4 *)((int)puVar12 + 1);
                      puVar14 = (undefined4 *)((int)puVar14 + 1);
                    }
                    puVar8 = (uint *)((int)puVar8 + (int)puVar13);
                    puVar11 = local_8c;
                    for (uVar4 = (uint)puVar13 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)puVar13 & 3; puVar15 = local_24, uVar4 != 0;
                        uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    puVar8 = local_40;
                    puVar11 = (uint *)((int)local_8c + (int)puVar13);
                    for (uVar4 = (uint)local_24 >> 2; puVar3 = local_18, puVar13 = local_20,
                        uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)puVar15 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    iVar10 = FUN_0065645e(local_50,puVar3,0,0,puVar13,0,0xffffffff);
                    if ((iVar10 == 0) ||
                       (iVar10 = FUN_0065645e(local_8c,local_18,0,0,local_20,0,0xffffffff),
                       iVar10 == 0)) goto LAB_0065c962;
                    local_38 = (uint *)0x1;
                  }
                  else {
                    local_38 = (uint *)0x0;
                  }
                  iVar10 = FUN_0064a88c(0x74);
                  if (iVar10 == 0) {
                    local_34 = (uint *)0x0;
                  }
                  else {
                    local_34 = (uint *)FUN_0064a3f2();
                  }
                  puVar8 = local_34;
                  if (local_34 == (uint *)0x0) goto LAB_0065d2dc;
                  uVar4 = FUN_0064a8d7((uint)local_18 & 0xfffff | 0x50000000,(int)local_18 * 2,1,0);
                  if (((int)uVar4 < 0) || (uVar4 = FUN_0064a428(local_20), (int)uVar4 < 0))
                  goto LAB_0065ca26;
                  *(undefined4 *)puVar8[4] = *(undefined4 *)local_20[4];
                  puVar8 = local_78;
                  if (local_38 != (uint *)0x0) {
                    puVar8 = local_50;
                  }
                  puVar11 = (uint *)local_34[2];
                  for (uVar4 = (uint)local_18 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = local_9c;
                  if (local_38 != (uint *)0x0) {
                    puVar8 = local_8c;
                  }
                  puVar11 = (uint *)(local_34[2] + (int)local_18 * 4);
                  for (uVar4 = (uint)local_18 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  *(uint **)(*(int *)(param_1 + 0x18) + (int)local_c * 4) = local_34;
                  FUN_005ffaf1(1);
                  *local_1c = 0;
                  *local_14 = 0;
                }
              }
            }
          }
LAB_0065c962:
          local_c = (uint *)((int)local_c + 1);
        } while (local_c < *(uint **)(param_1 + 0xc));
      }
    }
    FUN_0064f779();
    local_18 = (uint *)0x0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar8 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_18 * 4);
        uVar4 = *puVar8 & 0xf0000000;
        local_2c = puVar8;
        if ((((0xfffffff < uVar4) && (uVar4 < 0x40000001)) &&
            (((*puVar8 & 0xfff00000) == 0x10000000 || ((*(byte *)(param_1 + 0x6c) & 6) == 0)))) &&
           (iVar10 = FUN_0064a67c(), iVar10 == 0)) {
          iVar10 = *(int *)(param_1 + 0x14);
          local_5c = *(uint *)(*(int *)(iVar10 + *(int *)puVar8[4] * 4) + 4);
          local_24 = *(uint **)(*(int *)(*(int *)(param_1 + 0x10) + local_5c * 4) + 0x1c);
          if (local_24 != (uint *)0x0) {
            local_38 = *(uint **)(param_1 + 0xc);
            local_34 = (uint *)0x0;
            if (puVar8[1] != 0) {
              local_1c = (uint *)puVar8[2];
              local_30 = (uint *)puVar8[1];
              do {
                uVar4 = *local_1c;
                while (uVar4 != 0xffffffff) {
                  iVar6 = *(int *)(iVar10 + uVar4 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4)
                       & 2) != 0) &&
                     (puVar11 = (uint *)(*(int *)(iVar6 + 0x48) + 1), local_34 < puVar11)) {
                    local_34 = puVar11;
                  }
                  uVar4 = *(uint *)(iVar6 + 8);
                }
                local_1c = local_1c + 1;
                local_30 = (uint *)((int)local_30 + -1);
              } while (local_30 != (uint *)0x0);
            }
            local_40 = local_38;
            if (puVar8[3] != 0) {
              local_30 = (uint *)puVar8[3];
              piVar7 = (int *)puVar8[4];
              do {
                iVar6 = *(int *)(iVar10 + *piVar7 * 4);
                if (*(uint **)(iVar6 + 0x54) < local_40) {
                  local_40 = *(uint **)(iVar6 + 0x54);
                }
                while (*(int *)(iVar6 + 8) != -1) {
                  iVar6 = *(int *)(iVar10 + *(int *)(iVar6 + 8) * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4)
                       & 2) != 0) &&
                     (puVar8 = (uint *)(*(int *)(iVar6 + 0x48) + 1), local_34 < puVar8)) {
                    local_34 = puVar8;
                  }
                }
                piVar7 = piVar7 + 1;
                local_30 = (uint *)((int)local_30 + -1);
              } while (local_30 != (uint *)0x0);
            }
            local_20 = local_34;
LAB_0065cfb7:
            if (local_20 < local_40) {
              if (local_18 == local_20) goto LAB_0065cfb1;
              local_64 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_20 * 4);
              local_8 = local_64;
              local_c = local_2c;
              if (local_18 < local_20) {
                local_8 = local_2c;
                local_c = local_64;
              }
              local_58 = *local_c;
              local_10 = (uint *)(local_58 & 0xfff00000);
              if (local_10 != (uint *)(*local_8 & 0xfff00000)) goto LAB_0065cfb1;
              iVar10 = *(int *)(param_1 + 0x14);
              iVar6 = *(int *)(iVar10 + *(int *)local_8[4] * 4);
              iVar2 = *(int *)(iVar10 + *(int *)local_c[4] * 4);
              local_3c = *(uint **)(iVar2 + 4);
              if ((((local_3c != *(uint **)(iVar6 + 4)) ||
                   (*(int *)(iVar2 + 8) != *(int *)(iVar6 + 8))) ||
                  (*(int *)(iVar2 + 0x14) != *(int *)(iVar6 + 0x14))) ||
                 (*(int *)(iVar2 + 0x18) != *(int *)(iVar6 + 0x18))) goto LAB_0065cfb1;
              local_7c = local_8[1] + local_c[1];
              local_14 = (uint *)local_c[3];
              uVar4 = local_8[3];
              local_28 = (int)local_14 + uVar4;
              local_60 = uVar4;
              if (4 < local_28) goto LAB_0065cfb1;
              local_1c = *(uint **)(iVar2 + 0xc);
              local_30 = *(uint **)(iVar6 + 0xc);
              if ((local_1c != local_30) &&
                 ((((*(byte *)(param_1 + 0x6c) & 6) != 0 ||
                   ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + (int)local_3c * 4) + 4) & 0x20)
                    != 0)) ||
                  (4 < (uint)(*(int *)((int)local_24 + (int)local_30 * 4) +
                             *(int *)((int)local_24 + (int)local_1c * 4)))))) goto LAB_0065cfb1;
              local_3c = local_18;
              if (local_20 <= local_18) {
                local_3c = local_20;
              }
              puVar11 = local_3c;
              puVar8 = local_38;
              if ((local_10 != (uint *)0x10000000) && (local_10 != (uint *)0x10100000)) {
                uVar5 = local_58 & 0xf0000000;
                if (uVar5 == 0x10000000) {
                  puVar8 = (uint *)local_8[2];
                  puVar13 = local_50;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar15 = local_c, uVar5 != 0; uVar5 = uVar5 - 1)
                  {
                    *puVar13 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar13 = puVar13 + 1;
                  }
                  for (iVar10 = 0; puVar3 = local_8, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar13 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar13 = (uint *)((int)puVar13 + 1);
                  }
                  puVar13 = (uint *)puVar15[2];
                  puVar15 = local_50 + uVar4;
                  for (puVar8 = local_14; puVar8 != (uint *)0x0; puVar8 = (uint *)((int)puVar8 + -1)
                      ) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  iVar6 = FUN_0065645e(local_50,local_28,0,0,puVar3,0,puVar11);
LAB_0065cf19:
                  puVar8 = local_38;
                  if (iVar6 != 0) goto LAB_0065cf72;
                }
                else if (uVar5 == 0x20000000) {
                  puVar8 = (uint *)local_8[2];
                  puVar11 = local_50;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_c, uVar5 != 0; uVar5 = uVar5 - 1)
                  {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  local_10 = (uint *)puVar13[2];
                  uVar5 = (uint)local_14 & 0x3fffffff;
                  puVar8 = local_10;
                  puVar11 = local_50 + uVar4;
                  local_14 = (uint *)((int)local_14 << 2);
                  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  uVar5 = local_8[2];
                  for (iVar10 = 0; puVar13 = local_3c, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)(uVar5 + uVar4 * 4);
                  puVar11 = local_78;
                  for (uVar9 = uVar4 & 0x3fffffff; puVar15 = local_10, uVar9 != 0; uVar9 = uVar9 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; puVar3 = local_14, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)((int)puVar15 + (int)local_14);
                  puVar11 = local_78 + uVar4;
                  local_58 = uVar4 * 4;
                  for (uVar5 = (uint)local_14 >> 2; puVar15 = local_8, uVar4 = local_28, uVar5 != 0;
                      uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (uVar5 = (uint)puVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  iVar10 = FUN_0065645e(local_50,uVar4,0,0,puVar15,0,puVar13);
                  iVar6 = FUN_0065645e(local_78,local_28,0,0,local_8,0,local_3c);
                  if ((iVar10 != 0) && (iVar6 != 0)) goto LAB_0065cf72;
                  iVar10 = FUN_0064a4e1();
                  uVar4 = local_58;
                  puVar8 = local_38;
                  if (iVar10 != 0) {
                    puVar8 = (uint *)local_8[2];
                    puVar11 = local_8c;
                    for (uVar5 = local_58 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar5 = uVar4 & 3; puVar13 = local_14, uVar5 != 0; uVar5 = uVar5 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    local_10 = (uint *)local_c[2];
                    puVar12 = (undefined4 *)((int)local_10 + (int)local_14);
                    puVar14 = (undefined4 *)((int)local_8c + uVar4);
                    for (uVar5 = (uint)local_14 >> 2; puVar8 = local_3c, uVar5 != 0;
                        uVar5 = uVar5 - 1) {
                      *puVar14 = *puVar12;
                      puVar12 = puVar12 + 1;
                      puVar14 = puVar14 + 1;
                    }
                    uVar5 = local_8[2];
                    for (uVar9 = (uint)puVar13 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                      *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                      puVar12 = (undefined4 *)((int)puVar12 + 1);
                      puVar14 = (undefined4 *)((int)puVar14 + 1);
                    }
                    puVar11 = (uint *)(uVar5 + uVar4);
                    puVar13 = local_9c;
                    for (uVar9 = uVar4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                      *puVar13 = *puVar11;
                      puVar11 = puVar11 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    for (uVar5 = uVar4 & 3; puVar15 = local_14, uVar5 != 0; uVar5 = uVar5 - 1) {
                      *(char *)puVar13 = (char)*puVar11;
                      puVar11 = (uint *)((int)puVar11 + 1);
                      puVar13 = (uint *)((int)puVar13 + 1);
                    }
                    puVar11 = local_10;
                    puVar13 = (uint *)((int)local_9c + uVar4);
                    for (uVar5 = (uint)local_14 >> 2; puVar3 = local_8, uVar4 = local_28, uVar5 != 0
                        ; uVar5 = uVar5 - 1) {
                      *puVar13 = *puVar11;
                      puVar11 = puVar11 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    for (uVar5 = (uint)puVar15 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                      *(char *)puVar13 = (char)*puVar11;
                      puVar11 = (uint *)((int)puVar11 + 1);
                      puVar13 = (uint *)((int)puVar13 + 1);
                    }
                    iVar10 = FUN_0065645e(local_8c,uVar4,0,0,puVar3,0,puVar8);
                    iVar6 = FUN_0065645e(local_9c,local_28,0,0,local_8,0,local_3c);
                    puVar8 = local_38;
                    if ((iVar10 != 0) && (iVar6 != 0)) {
                      local_14 = (uint *)0x1;
                      goto LAB_0065cf76;
                    }
                  }
                }
                else if (uVar5 == 0x30000000) {
                  puVar8 = (uint *)local_8[2];
                  puVar11 = local_50;
                  for (uVar5 = uVar4 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  local_10 = (uint *)local_c[2];
                  puVar8 = local_10;
                  puVar11 = local_50 + uVar4;
                  for (uVar5 = (uint)local_14 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)(local_8[2] + uVar4 * 4);
                  puVar11 = local_78;
                  for (uVar5 = uVar4 & 0x3fffffff; puVar13 = local_10, uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = puVar13 + (int)local_14;
                  puVar11 = local_78 + uVar4;
                  for (uVar5 = (uint)local_14 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  uVar5 = local_8[2];
                  for (iVar10 = 0; puVar13 = local_3c, iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = (uint *)(uVar5 + local_60 * 8);
                  puVar11 = local_ac;
                  for (uVar9 = uVar4 & 0x3fffffff; puVar15 = local_14, uVar9 != 0; uVar9 = uVar9 - 1
                      ) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puVar8 = local_10 + (int)puVar15 * 2;
                  puVar11 = local_ac + uVar4;
                  for (uVar5 = (uint)puVar15 & 0x3fffffff; puVar15 = local_8, uVar4 = local_28,
                      uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar11 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar11 = (char)*puVar8;
                    puVar8 = (uint *)((int)puVar8 + 1);
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  iVar10 = FUN_0065645e(local_50,uVar4,0,0,puVar15,0,puVar13);
                  local_60 = FUN_0065645e(local_78,local_28,0,0,local_8,0,local_3c);
                  iVar6 = FUN_0065645e(local_ac,local_28,0,0,local_8,0,local_3c);
                  puVar8 = local_38;
                  if ((iVar10 != 0) && (local_60 != 0)) goto LAB_0065cf19;
                }
LAB_0065cfac:
                while (puVar8 < *(uint **)(param_1 + 0xc)) {
                  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
                  if (*(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xc) * 4) != 0) {
                    FUN_005ffaf1(1);
                  }
                }
                goto LAB_0065cfb1;
              }
              local_10 = (uint *)local_c[2];
              iVar6 = *(int *)(iVar10 + *local_10 * 4);
              iVar10 = *(int *)(iVar10 + *(uint *)local_8[2] * 4);
              if (((*(int *)(iVar6 + 4) != *(int *)(iVar10 + 4)) ||
                  (*(int *)(iVar6 + 8) != *(int *)(iVar10 + 8))) ||
                 (*(int *)(iVar6 + 0xc) != *(int *)(iVar10 + 0xc))) goto LAB_0065cfac;
              puVar8 = (uint *)local_8[2];
              puVar11 = local_50;
              for (uVar5 = uVar4 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar11 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar11 = puVar11 + 1;
              }
              for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                *(char *)puVar11 = (char)*puVar8;
                puVar8 = (uint *)((int)puVar8 + 1);
                puVar11 = (uint *)((int)puVar11 + 1);
              }
              puVar11 = local_10;
              puVar13 = local_50 + uVar4;
              for (puVar8 = local_14; puVar8 != (uint *)0x0; puVar8 = (uint *)((int)puVar8 + -1)) {
                *puVar13 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar13 = puVar13 + 1;
              }
LAB_0065cf72:
              local_14 = (uint *)0x0;
LAB_0065cf76:
              if ((local_1c != local_30) &&
                 (puVar8 = local_38,
                 4 < (uint)(*(int *)((int)local_24 + (int)local_30 * 4) +
                           *(int *)((int)local_24 + (int)local_1c * 4)))) goto LAB_0065cfac;
              iVar10 = FUN_0064a88c(0x74);
              if (iVar10 == 0) {
                local_10 = (uint *)0x0;
              }
              else {
                local_10 = (uint *)FUN_0064a3f2();
              }
              puVar8 = local_c;
              if (local_10 == (uint *)0x0) goto LAB_0065d2dc;
              uVar4 = FUN_0064a8d7((*local_c ^ local_28) & 0xfffff ^ *local_c,local_7c,local_28,0);
              if ((-1 < (int)uVar4) &&
                 (uVar4 = FUN_0064a428(puVar8), puVar11 = local_10, puVar8 = local_2c,
                 -1 < (int)uVar4)) {
                if (local_1c != local_30) {
                  uVar4 = 0;
                  if (*(int *)(param_1 + 8) != 0) {
                    do {
                      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
                      if ((local_5c == *(uint *)(iVar10 + 4)) &&
                         (local_1c == *(uint **)(iVar10 + 0xc))) {
                        *(uint **)(iVar10 + 0xc) = local_30;
                        *(int *)(iVar10 + 0x10) =
                             *(int *)(iVar10 + 0x10) + *(int *)((int)local_24 + (int)local_30 * 4);
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 < *(uint *)(param_1 + 8));
                  }
                  piVar7 = (int *)((int)local_24 + (int)local_30 * 4);
                  piVar1 = (int *)((int)local_24 + (int)local_1c * 4);
                  *piVar7 = *piVar7 + *piVar1;
                  *piVar1 = 0;
                }
                puVar12 = (undefined4 *)local_8[4];
                puVar14 = (undefined4 *)local_10[4];
                for (uVar4 = local_8[3] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar14 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar14 = puVar14 + 1;
                }
                for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                  puVar14 = (undefined4 *)((int)puVar14 + 1);
                }
                puVar12 = (undefined4 *)local_c[4];
                puVar14 = (undefined4 *)(local_10[4] + local_8[3] * 4);
                for (uVar4 = local_c[3] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar14 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar14 = puVar14 + 1;
                }
                for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                  puVar14 = (undefined4 *)((int)puVar14 + 1);
                }
                if ((*local_c & 0xf0000000) == 0x10000000) {
                  puVar13 = local_50;
                  puVar15 = (uint *)local_10[2];
                  for (uVar4 = local_28; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                }
                if ((*local_c & 0xf0000000) == 0x20000000) {
                  puVar13 = local_50;
                  if (local_14 != (uint *)0x0) {
                    puVar13 = local_8c;
                  }
                  uVar4 = local_28 * 4;
                  local_5c = uVar4;
                  puVar15 = (uint *)local_10[2];
                  for (uVar5 = local_28 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  puVar13 = local_78;
                  if (local_14 != (uint *)0x0) {
                    puVar13 = local_9c;
                  }
                  puVar15 = (uint *)(local_10[2] + uVar4);
LAB_0065d179:
                  for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                }
                else if ((*local_c & 0xf0000000) == 0x30000000) {
                  puVar13 = local_50;
                  puVar15 = (uint *)local_10[2];
                  for (uVar4 = local_28 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  puVar13 = local_78;
                  puVar15 = (uint *)(local_10[2] + local_28 * 4);
                  for (uVar4 = local_28 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar15 = *puVar13;
                    puVar13 = puVar13 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(char *)puVar15 = (char)*puVar13;
                    puVar13 = (uint *)((int)puVar13 + 1);
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  uVar4 = local_28 << 2;
                  puVar13 = local_ac;
                  puVar15 = (uint *)(local_10[2] + local_28 * 8);
                  goto LAB_0065d179;
                }
                local_2c = (uint *)(local_2c[1] / (*local_2c & 0xfffff));
                FUN_0064f50d(local_10[4],local_bc,local_28,1);
                local_24 = (uint *)0x0;
                if (local_2c != (uint *)0x0) {
                  do {
                    FUN_0064f50d(puVar11[2] + puVar11[3] * (int)local_24 * 4,local_bc,local_28,0);
                    local_24 = (uint *)((int)local_24 + 1);
                  } while (local_24 < local_2c);
                }
                if (local_64 != (uint *)0x0) {
                  FUN_005ffaf1(1);
                }
                local_24 = (uint *)((int)local_20 * 4);
                *(uint **)((int)local_24 + *(int *)(param_1 + 0x18)) = puVar11;
                *puVar8 = 0;
                puVar8[1] = 0;
                puVar8[3] = 0;
                if (local_38 < *(uint **)(param_1 + 0xc)) {
                  local_64 = (uint *)((int)*(uint **)(param_1 + 0xc) - (int)local_38);
                  local_30 = (uint *)((int)local_64 * 4);
                  local_2c = (uint *)FUN_004eea60(local_30);
                  if (local_2c != (uint *)0x0) {
                    puVar8 = (uint *)(*(int *)(param_1 + 0x18) + (int)local_38 * 4);
                    puVar11 = local_2c;
                    for (uVar4 = (uint)local_30 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)local_30 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    _memmove((void *)(*(int *)(param_1 + 0x18) +
                                     (int)((int)local_64 + (int)local_20) * 4),
                             (void *)((int)local_24 + *(int *)(param_1 + 0x18)),
                             ((int)local_38 - (int)local_20) * 4);
                    puVar8 = local_2c;
                    puVar11 = (uint *)(*(int *)(param_1 + 0x18) + (int)local_24);
                    for (uVar4 = (uint)local_30 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar11 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar11 = puVar11 + 1;
                    }
                    for (uVar4 = (uint)local_30 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(char *)puVar11 = (char)*puVar8;
                      puVar8 = (uint *)((int)puVar8 + 1);
                      puVar11 = (uint *)((int)puVar11 + 1);
                    }
                    FUN_004eead0(local_2c);
                    goto LAB_0065d29e;
                  }
                  goto LAB_0065d2dc;
                }
LAB_0065d29e:
                FUN_0064f779();
                local_18 = (uint *)((int)local_34 + -1);
                local_68 = 1;
                goto LAB_0065d2b3;
              }
              goto LAB_0065ca26;
            }
          }
        }
LAB_0065d2b3:
        local_18 = (uint *)((int)local_18 + 1);
      } while (local_18 < *(uint **)(param_1 + 0xc));
    }
    uVar4 = (uint)(local_68 == 0);
  }
LAB_0065d2cc:
  FUN_004eead0(local_54);
  return uVar4;
LAB_0065cfb1:
  local_20 = (uint *)((int)local_20 + 1);
  goto LAB_0065cfb7;
LAB_0065ca26:
  FUN_005ffaf1(1);
  goto LAB_0065d2cc;
}

