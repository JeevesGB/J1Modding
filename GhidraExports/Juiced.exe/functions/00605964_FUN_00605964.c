// FUN_00605964 at 00605964

/* WARNING: Type propagation algorithm not settling */

int __thiscall
FUN_00605964(int param_1,undefined4 param_2,double *param_3,int param_4,double *param_5,uint param_6
            )

{
  double dVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  double *pdVar7;
  undefined4 *puVar8;
  double *pdVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  double local_cc;
  double local_c4;
  double local_bc;
  double local_b4;
  double local_ac;
  double local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  double local_8c;
  int local_84;
  int local_80 [3];
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  int *local_68;
  int *local_64 [4];
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  double *local_34;
  double *local_30;
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 *local_20;
  double *local_1c;
  uint local_18;
  double *local_14;
  int local_10;
  double *local_c;
  double *local_8;
  
  local_80[2] = *(undefined4 *)(param_1 + 0x30);
  local_74 = *(undefined4 *)(param_1 + 0x34);
  local_9c = *(undefined4 *)(param_1 + 0x68);
  local_98 = *(undefined4 *)(param_1 + 0x6c);
  local_84 = 0;
  local_3c = (uint)(param_3 != (double *)0x0);
  local_2c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_30 = (double *)0x0;
  local_34 = (double *)0x0;
  iVar3 = *(int *)(param_1 + 8);
  if (*(uint *)(iVar3 + 0x5c) <= *(uint *)(param_1 + 0x44)) {
    return -0x7fffbffb;
  }
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) + 1;
  local_6c = *(uint *)(iVar3 + 8);
  local_1c = *(double **)(iVar3 + 0xc);
  local_8 = *(double **)(*(int *)(param_1 + 4) + 0x18);
  local_68 = (int *)FUN_004eea60();
  if (((local_68 != (int *)0x0) &&
      (local_2c = (undefined4 *)FUN_004eea60(), local_2c != (undefined4 *)0x0)) &&
     (local_20 = (undefined4 *)FUN_004eea60(), local_20 != (undefined4 *)0x0)) {
    local_14 = (double *)((int)local_8 << 4);
    local_30 = (double *)FUN_004eea60();
    if ((local_30 != (double *)0x0) &&
       (local_34 = (double *)FUN_004eea60(), local_34 != (double *)0x0)) {
      pdVar9 = (double *)0x0;
      if (local_8 != (double *)0x0) {
        param_3 = local_30;
        do {
          iVar3 = *(int *)((int)pdVar9 * 4 + *(int *)(param_1 + 0x18));
          if ((iVar3 == -1) || (iVar3 = FUN_005fff92(iVar3,param_3), iVar3 < 0)) {
            *param_3 = *(double *)(param_1 + 0xa0);
            param_3[1] = *(double *)(param_1 + 0xa8);
          }
          iVar3 = *(int *)((int)pdVar9 * 4 + *(int *)(param_1 + 0x18));
          if ((iVar3 == -1) ||
             (puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar3 * 4),
             *(uint *)(*(int *)(param_1 + 8) + 0x74) == puVar2[1])) {
            local_2c[(int)pdVar9] = 0x1f;
          }
          else {
            local_2c[(int)pdVar9] = *puVar2 & 0x1f;
          }
          param_3 = param_3 + 2;
          pdVar9 = (double *)((int)pdVar9 + 1);
        } while (pdVar9 < local_8);
      }
      local_8c = 1.0;
      puVar8 = local_2c;
      puVar10 = local_20;
      for (uVar6 = (uint)local_8 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      pdVar9 = local_30;
      pdVar7 = local_34;
      for (uVar6 = (uint)local_14 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pdVar7 = *(undefined4 *)pdVar9;
        pdVar9 = (double *)((int)pdVar9 + 4);
        pdVar7 = (double *)((int)pdVar7 + 4);
      }
      for (uVar6 = (uint)local_14 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)pdVar7 = *(undefined1 *)pdVar9;
        pdVar9 = (double *)((int)pdVar9 + 1);
        pdVar7 = (double *)((int)pdVar7 + 1);
      }
      local_24 = *(undefined4 *)(param_1 + 0x20);
      local_80[0] = -1;
      local_80[1] = 0xffffffff;
      local_10 = 1;
      local_38 = 1;
      local_28 = *(uint *)(*(int *)(param_1 + 8) + 0x68);
      if (local_28 == 0) {
        local_28 = 0xff;
      }
      local_18 = 0;
      if (local_28 != 0) {
        do {
          *(uint *)(param_1 + 0x68) = local_18;
          local_70 = local_18 + 1;
          *(uint *)(param_1 + 0x6c) = local_70;
          if ((param_5 != (double *)0x0) && (local_3c != 0)) {
            iVar3 = FUN_0060dd1a(param_5,0);
            if (iVar3 < 0) goto LAB_00606745;
            if (*(int *)(param_1 + 0x5c) != 0) break;
            if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0))
            goto LAB_00606735;
          }
          piVar5 = *(int **)(param_1 + 0x18);
          piVar4 = local_68;
          for (uVar6 = (uint)local_8 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
            *piVar4 = *piVar5;
            piVar5 = piVar5 + 1;
            piVar4 = piVar4 + 1;
          }
          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(char *)piVar4 = (char)*piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
            piVar4 = (int *)((int)piVar4 + 1);
          }
          param_3 = (double *)0xffffffff;
          if (param_4 != 0) {
            param_3 = (double *)0xffffffff;
            iVar3 = FUN_0060ecd3(param_4,&param_3,0);
            if ((iVar3 < 0) ||
               (iVar3 = FUN_006019f0(param_4,0x20500001,&local_24,&local_24,&param_3,0x17),
               iVar3 < 0)) goto LAB_00606745;
            if (*(int *)(param_1 + 0x5c) != 0) break;
            if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0))
            goto LAB_00606735;
          }
          iVar3 = FUN_00601854(local_24,&local_8c);
          if ((iVar3 < 0) || (local_8c == 0.0)) {
            local_c = (double *)0x0;
            if (local_8 != (double *)0x0) {
              pdVar9 = (double *)(param_6 - (int)local_20);
              pdVar7 = local_34;
              local_14 = pdVar9;
              do {
                puVar2 = local_20 + (int)local_c;
                iVar3 = *(int *)(*(int *)(param_1 + 0x18) + (int)local_c * 4);
                if (*(int *)((int)puVar2 + (int)pdVar9) != iVar3) {
                  if ((*(double *)(param_1 + 0xa8) < *pdVar7) ||
                     (pdVar7[1] < *(double *)(param_1 + 0xa0))) {
                    iVar3 = FUN_005fff92(iVar3,&local_bc);
                    if (iVar3 < 0) {
                      *pdVar7 = *(double *)(param_1 + 0xa0);
                      dVar1 = *(double *)(param_1 + 0xa8);
                    }
                    else {
                      if (local_bc < *pdVar7) {
                        *pdVar7 = local_bc;
                      }
                      dVar1 = local_b4;
                      if (local_b4 <= pdVar7[1]) goto LAB_00605d52;
                    }
                    pdVar7[1] = dVar1;
                  }
LAB_00605d52:
                  *puVar2 = *puVar2 & **(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                                 *(int *)(*(int *)(param_1 + 0x18) +
                                                         (int)local_c * 4) * 4);
                  pdVar9 = local_14;
                }
                local_c = (double *)((int)local_c + 1);
                pdVar7 = pdVar7 + 2;
              } while (local_c < local_8);
            }
          }
          else {
            pdVar9 = (double *)0x0;
            if (local_8 != (double *)0x0) {
              pdVar7 = (double *)(param_6 - (int)local_20);
              local_c = local_34;
              local_14 = pdVar7;
              do {
                puVar8 = local_20 + (int)pdVar9;
                iVar3 = *(int *)(*(int *)(param_1 + 0x18) + (int)pdVar9 * 4);
                if (*(int *)((int)puVar8 + (int)pdVar7) != iVar3) {
                  iVar3 = FUN_005fff92(iVar3,local_c);
                  if (iVar3 < 0) {
                    *local_c = *(double *)(param_1 + 0xa0);
                    local_c[1] = *(double *)(param_1 + 0xa8);
                  }
                  *puVar8 = **(undefined4 **)
                              (*(int *)(*(int *)(param_1 + 8) + 0x14) +
                              *(int *)(*(int *)(param_1 + 0x18) + (int)pdVar9 * 4) * 4);
                  pdVar7 = local_14;
                }
                local_c = local_c + 2;
                pdVar9 = (double *)((int)pdVar9 + 1);
              } while (pdVar9 < local_8);
            }
          }
          if (param_3 != (double *)0xffffffff) {
            iVar3 = FUN_005fff92(param_3,&local_cc);
            if (-1 < iVar3) {
              if ((local_cc == 0.0) && (local_c4 == 0.0)) break;
              if ((local_cc <= 0.0) && (!NAN(local_c4) && 0.0 < local_c4 != (local_c4 == 0.0))) {
                local_10 = 0;
              }
            }
            *(undefined8 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_3 * 4) + 0x20) =
                 0x3ff0000000000000;
            *(undefined8 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_3 * 4) + 0x28) =
                 0x3ff0000000000000;
          }
          if (local_8 != (double *)0x0) {
            iVar3 = param_6 - (int)local_68;
            local_c = (double *)((int)local_2c - (int)local_68);
            local_14 = local_8;
            pdVar9 = local_30;
            piVar5 = local_68;
            local_94 = iVar3;
            do {
              if (*(int *)(iVar3 + (int)piVar5) != *piVar5) {
                if ((*(double *)(param_1 + 0xa8) < *pdVar9) ||
                   (pdVar9[1] < *(double *)(param_1 + 0xa0))) {
                  iVar3 = FUN_005fff92(*piVar5,&local_ac);
                  if (iVar3 < 0) {
                    *pdVar9 = *(double *)(param_1 + 0xa0);
                    dVar1 = *(double *)(param_1 + 0xa8);
                  }
                  else {
                    if (local_ac < *pdVar9) {
                      *pdVar9 = local_ac;
                    }
                    dVar1 = local_a4;
                    if (local_a4 <= pdVar9[1]) goto LAB_00605eb5;
                  }
                  pdVar9[1] = dVar1;
                }
LAB_00605eb5:
                *(uint *)((int)local_c + (int)piVar5) =
                     *(uint *)((int)local_c + (int)piVar5) &
                     **(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4);
                iVar3 = local_94;
              }
              pdVar9 = pdVar9 + 2;
              piVar5 = piVar5 + 1;
              local_14 = (double *)((int)local_14 + -1);
            } while (local_14 != (double *)0x0);
          }
          if (local_38 != 0) {
            if ((local_10 == 0) &&
               (iVar3 = FUN_00604870(param_3,local_18,local_80,local_80 + 1), iVar3 != 0)) {
              local_38 = 1;
            }
            else {
              local_38 = 0;
            }
          }
          if ((param_5 != (double *)0x0) && (local_3c == 0)) {
            iVar3 = FUN_0060dd1a(param_5,0);
            if (iVar3 < 0) goto LAB_00606745;
            if (*(int *)(param_1 + 0x5c) != 0) break;
            if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0))
            goto LAB_00606735;
          }
          local_18 = local_70;
        } while (local_70 < local_28);
        pdVar9 = local_1c;
        if (1 < local_18) {
          if (local_18 < local_28) {
            if ((*(int *)(param_1 + 0x60) != 0) || ((*(byte *)(param_1 + 0x15) & 2) != 0))
            goto LAB_00606735;
            if (*(int *)(param_1 + 0x5c) == 0) {
              local_38 = 0;
            }
          }
          if ((local_10 == 0) && (local_38 == 0)) {
            if ((*(byte *)(*(int *)(param_1 + 8) + 0x70) & 4) == 0) goto LAB_00606735;
            pdVar7 = local_1c;
            if (local_1c < *(double **)(*(int *)(param_1 + 8) + 0xc)) {
              do {
                iVar3 = FUN_0064a7e3();
                if (iVar3 != 0) goto LAB_00606735;
                pdVar7 = (double *)((int)pdVar7 + 1);
              } while (pdVar7 < *(double **)(*(int *)(param_1 + 8) + 0xc));
            }
          }
          if (*(int *)(param_1 + 0x5c) != 0) {
            local_18 = local_28;
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
          if (((local_18 != local_28) || (iVar3 = FUN_00601854(local_24,&local_8c), iVar3 < 0)) ||
             (local_8c == 0.0)) {
            if (((local_18 < local_28) && (local_10 != 0)) && ((*(byte *)(param_1 + 0x15) & 4) == 0)
               ) {
              pdVar7 = *(double **)(*(int *)(param_1 + 8) + 0xc);
              if (pdVar9 < pdVar7) {
                puVar8 = (undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + (int)pdVar9 * 4);
                do {
                  uVar6 = *(uint *)*puVar8 & 0xfff00000;
                  if (uVar6 < 0x20100001) {
                    if (((((uVar6 != 0x20100000) && (uVar6 != 0)) && (uVar6 != 0x10000000)) &&
                        ((uVar6 != 0x10100000 && (uVar6 != 0x10200000)))) && (uVar6 != 0x10400000))
                    {
                      bVar12 = uVar6 == 0x20000000;
LAB_006060a7:
                      if (!bVar12) break;
                    }
                  }
                  else if (((uVar6 != 0x20200000) && (uVar6 != 0x20300000)) &&
                          ((uVar6 != 0x20400000 && (uVar6 != 0x20500000)))) {
                    bVar12 = uVar6 == 0x30000000;
                    goto LAB_006060a7;
                  }
                  pdVar9 = (double *)((int)pdVar9 + 1);
                  puVar8 = puVar8 + 1;
                } while (pdVar9 < *(double **)(*(int *)(param_1 + 8) + 0xc));
              }
              if (pdVar9 == pdVar7) goto LAB_00606735;
            }
            pdVar9 = (double *)0x0;
            iVar11 = 0;
            if (local_8 != (double *)0x0) {
              do {
                iVar3 = *(int *)(param_6 + (int)pdVar9 * 4);
                if ((iVar3 != -1) && (*(int *)(*(int *)(param_1 + 0x18) + (int)pdVar9 * 4) != iVar3)
                   ) {
                  iVar11 = iVar11 + 1;
                }
                pdVar9 = (double *)((int)pdVar9 + 1);
              } while (pdVar9 < local_8);
            }
            local_84 = FUN_004eea60();
            if (local_84 == 0) goto LAB_00606740;
            uVar13 = FUN_005ffc2e(local_84,iVar11 * 9);
            piVar5 = (int *)((ulonglong)uVar13 >> 0x20);
            iVar3 = (int)uVar13;
            if (iVar3 < 0) goto LAB_00606745;
            uVar6 = 0;
            do {
              local_64[uVar6] = piVar5;
              uVar6 = uVar6 + 1;
              piVar5 = piVar5 + iVar11;
            } while (uVar6 < 9);
            param_3 = (double *)0x0;
            local_c = (double *)0x0;
            if (local_8 != (double *)0x0) {
              local_10 = (int)local_64[0] - (int)local_64[2];
              local_14 = (double *)((int)local_64[2] - (int)local_64[1]);
              piVar5 = local_64[1];
              do {
                piVar4 = (int *)(param_6 + (int)local_c * 4);
                if ((*piVar4 != -1) &&
                   (*(int *)((int)local_c * 4 + *(int *)(param_1 + 0x18)) != *piVar4)) {
                  *(double **)((int)local_14 + (int)piVar5 + local_10) = local_c;
                  *piVar5 = *piVar4;
                  *(int *)((int)local_14 + (int)piVar5) = *piVar4;
                  if ((*piVar4 == -1) ||
                     (*(int *)(*(int *)(param_1 + 8) + 0x74) ==
                      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar4 * 4) + 4)))
                  {
                    *piVar5 = *(int *)(param_1 + 0x24);
                  }
                  param_3 = (double *)((int)param_3 + 1);
                  piVar5 = piVar5 + 1;
                }
                local_c = (double *)((int)local_c + 1);
              } while (local_c < local_8);
            }
            FUN_00601952(local_6c,local_1c,param_6);
            param_6 = local_18;
            dVar1 = (double)(int)local_18;
            *(undefined4 *)(param_1 + 0x68) = 0;
            *(uint *)(param_1 + 0x6c) = local_18;
            if ((int)local_18 < 0) {
              dVar1 = dVar1 + 4294967296.0;
            }
            local_90 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,dVar1);
            local_40 = -1;
            iVar3 = FUN_006019f0(param_2,0x11100001,&local_40,&local_90,0,0);
            if (iVar3 < 0) goto LAB_00606745;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_40 * 4) + 4) =
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0xa4);
            *(int *)(param_1 + 0x30) = local_40;
            param_6 = (uint)param_3 & 0xfffff;
            *(undefined4 *)(param_1 + 0x34) = 1;
            iVar3 = FUN_006019f0(param_2,param_6 | 0x11200000,local_64[2],local_64[1],0,0);
            if ((iVar3 < 0) ||
               (iVar3 = FUN_006019f0(param_2,param_6 | 0x11300000,local_44,local_64[2],0,0),
               iVar3 < 0)) goto LAB_00606745;
            if (param_3 != (double *)0x0) {
              local_10 = (int)local_64[0] - (int)local_64[2];
              local_70 = local_44 - (int)local_64[2];
              local_1c = param_3;
              piVar5 = local_64[2];
              do {
                puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4);
                pdVar9 = local_30 + *(int *)(local_10 + (int)piVar5) * 2;
                if (*pdVar9 < pdVar9[1] != (*pdVar9 == pdVar9[1])) {
                  *(double *)(puVar2 + 8) = *pdVar9;
                  dVar1 = pdVar9[1];
                  *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
                  local_6c = *puVar2;
                  *(double *)(puVar2 + 10) = dVar1;
                  if (*pdVar9 == pdVar9[1]) {
                    *puVar2 = local_6c | 0x80;
                  }
                }
                *puVar2 = *puVar2 | local_2c[*(int *)(local_10 + (int)piVar5)];
                *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4) + 4)
                     = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                piVar4 = (int *)(local_70 + (int)piVar5);
                piVar5 = piVar5 + 1;
                local_1c = (double *)((int)local_1c + -1);
                *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar4 * 4) + 4)
                     = *(undefined4 *)(*(int *)(param_1 + 8) + 0xac);
              } while (local_1c != (double *)0x0);
            }
            if (((param_5 != (double *)0x0) && (local_3c != 0)) &&
               (iVar3 = FUN_0060dd1a(param_5,0), iVar3 < 0)) goto LAB_00606745;
            local_24 = 0xffffffff;
            iVar3 = FUN_0060ecd3(param_4,&local_24,0);
            if (iVar3 < 0) goto LAB_00606745;
            if (param_3 != (double *)0x0) {
              local_1c = param_3;
              piVar5 = local_64[2];
              do {
                *piVar5 = *(int *)(*(int *)(param_1 + 0x18) +
                                  *(int *)(((int)local_64[0] - (int)local_64[2]) + (int)piVar5) * 4)
                ;
                piVar5 = piVar5 + 1;
                local_1c = (double *)((int)local_1c + -1);
              } while (local_1c != (double *)0x0);
            }
            iVar3 = FUN_005fff92(local_24,&local_ac);
            if ((iVar3 < 0) || ((local_ac <= 0.0 && (0.0 <= local_a4)))) {
              if ((local_18 < local_28) && ((*(byte *)(*(int *)(param_1 + 8) + 0x70) & 4) == 0))
              goto LAB_00606735;
              local_10 = -1;
              iVar3 = FUN_006019f0(param_2,0x11400001,&local_10,&local_24,0,0);
              if (iVar3 < 0) goto LAB_00606745;
              *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_10 * 4) + 4) =
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0);
              *(int *)(param_1 + 0x30) = local_10;
              *(undefined4 *)(param_1 + 0x34) = 1;
              if (((param_5 != (double *)0x0) && (local_3c == 0)) &&
                 (iVar3 = FUN_0060dd1a(param_5,0), iVar3 < 0)) goto LAB_00606745;
              if (param_3 != (double *)0x0) {
                param_5 = param_3;
                piVar5 = local_64[3];
                do {
                  *piVar5 = *(undefined4 *)
                             (*(int *)(param_1 + 0x18) +
                             *(int *)(((int)local_64[0] - (int)local_64[3]) + (int)piVar5) * 4);
                  piVar5 = piVar5 + 1;
                  param_5 = (double *)((int)param_5 + -1);
                } while (param_5 != (double *)0x0);
              }
              param_5 = (double *)(param_6 | 0x10000000);
              iVar3 = FUN_006019f0(param_2,param_5,local_54,local_64[3],0,0);
              if (iVar3 < 0) goto LAB_00606745;
              pdVar9 = (double *)0x0;
              if (param_3 != (double *)0x0) {
                do {
                  iVar3 = (int)pdVar9 * 4;
                  pdVar9 = (double *)((int)pdVar9 + 1);
                  *(undefined4 *)
                   (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(local_54 + iVar3) * 4
                            ) + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                } while (pdVar9 < param_3);
              }
              *(int *)(param_1 + 0x30) = local_10;
              *(undefined4 *)(param_1 + 0x34) = 0;
              iVar3 = FUN_006019f0(param_2,param_5,local_50,local_64[2],0,0);
              if (iVar3 < 0) goto LAB_00606745;
              pdVar9 = (double *)0x0;
              if (param_3 != (double *)0x0) {
                do {
                  iVar3 = (int)pdVar9 * 4;
                  pdVar9 = (double *)((int)pdVar9 + 1);
                  *(undefined4 *)
                   (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(local_50 + iVar3) * 4
                            ) + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                } while (pdVar9 < param_3);
              }
              *(int *)(param_1 + 0x30) = local_40;
              *(undefined4 *)(param_1 + 0x34) = 1;
              iVar3 = FUN_006019f0(param_2,param_6 | 0x20800000,local_4c,local_54,local_50,0);
              if (iVar3 < 0) goto LAB_00606745;
              pdVar9 = (double *)0x0;
              if (param_3 != (double *)0x0) {
                do {
                  piVar5 = local_4c + (int)pdVar9;
                  pdVar9 = (double *)((int)pdVar9 + 1);
                  *(undefined4 *)
                   (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4) + 4) =
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                } while (pdVar9 < param_3);
              }
            }
            else {
              if (((param_5 != (double *)0x0) && (local_3c == 0)) &&
                 (iVar3 = FUN_0060dd1a(param_5,0), iVar3 < 0)) goto LAB_00606745;
              if (param_3 != (double *)0x0) {
                param_5 = param_3;
                piVar5 = local_4c;
                do {
                  iVar3 = *(int *)(*(int *)(param_1 + 0x18) +
                                  *(int *)(((int)local_64[0] - (int)local_4c) + (int)piVar5) * 4);
                  *piVar5 = iVar3;
                  if (iVar3 == -1) {
                    *piVar5 = *(int *)(param_1 + 0x24);
                  }
                  piVar5 = piVar5 + 1;
                  param_5 = (double *)((int)param_5 + -1);
                } while (param_5 != (double *)0x0);
                param_5 = (double *)0x0;
              }
            }
            iVar3 = FUN_006019f0(param_2,param_6 | 0x10000000,local_4c,local_4c,0,0);
            if (iVar3 < 0) goto LAB_00606745;
            pdVar9 = (double *)0x0;
            if (param_3 != (double *)0x0) {
              do {
                piVar5 = local_4c + (int)pdVar9;
                pdVar9 = (double *)((int)pdVar9 + 1);
                *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4) + 4)
                     = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
              } while (pdVar9 < param_3);
            }
            iVar3 = FUN_006019f0(param_2,param_6 | 0x20900000,local_48,local_4c,local_44,0);
            if (iVar3 < 0) goto LAB_00606745;
            pdVar9 = (double *)0x0;
            if (param_3 != (double *)0x0) {
              do {
                iVar3 = (int)pdVar9 * 4;
                pdVar9 = (double *)((int)pdVar9 + 1);
                *(undefined4 *)
                 (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(local_48 + iVar3) * 4)
                 + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
              } while (pdVar9 < param_3);
            }
            *(int *)(param_1 + 0x30) = local_80[2];
            *(undefined4 *)(param_1 + 0x34) = local_74;
            iVar3 = FUN_006019f0(param_2,param_6 | 0x11500000,local_64[2],local_48,0,0);
            if (iVar3 < 0) goto LAB_00606745;
            if (param_3 != (double *)0x0) {
              iVar3 = (int)local_64[2] - (int)local_64[0];
              param_5 = param_3;
              do {
                puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                   *(int *)(iVar3 + (int)local_64[0]) * 4);
                pdVar9 = local_34 + *local_64[0] * 2;
                if (*pdVar9 < pdVar9[1] != (*pdVar9 == pdVar9[1])) {
                  *(double *)(puVar2 + 8) = *pdVar9;
                  dVar1 = pdVar9[1];
                  *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
                  param_6 = *puVar2;
                  *(double *)(puVar2 + 10) = dVar1;
                  if (*pdVar9 == pdVar9[1]) {
                    *puVar2 = param_6 | 0x80;
                  }
                }
                *puVar2 = *puVar2 | local_20[*local_64[0]];
                local_64[0] = local_64[0] + 1;
                param_5 = (double *)((int)param_5 + -1);
              } while (param_5 != (double *)0x0);
            }
            if (((local_18 == 0) || (local_38 == 0)) ||
               ((*(int *)(param_1 + 0x50) != 0 ||
                ((*(int *)(param_1 + 0x54) != 0 ||
                 (iVar3 = FUN_006019f0(param_4,0x10000001,*(int *)(param_1 + 0x18) + local_80[0] * 4
                                       ,local_80 + 1,0,0), -1 < iVar3)))))) {
              iVar3 = 0;
              goto LAB_00606745;
            }
          }
        }
      }
LAB_00606735:
      iVar3 = -0x7fffbffb;
      goto LAB_00606745;
    }
  }
LAB_00606740:
  iVar3 = -0x7ff8fff2;
LAB_00606745:
  FUN_004eead0();
  FUN_004eead0(local_2c);
  FUN_004eead0(local_20);
  FUN_004eead0(local_30);
  FUN_004eead0(local_34);
  FUN_004eead0(local_84);
  *(int *)(param_1 + 0x30) = local_80[2];
  *(undefined4 *)(param_1 + 0x34) = local_74;
  *(undefined4 *)(param_1 + 0x68) = local_9c;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  *(undefined4 *)(param_1 + 0x6c) = local_98;
  return iVar3;
}

