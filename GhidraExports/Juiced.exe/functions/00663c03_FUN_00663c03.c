// FUN_00663c03 at 00663c03

int __thiscall
FUN_00663c03(int param_1,int param_2,int *param_3,int param_4,uint param_5,uint param_6,int *param_7
            )

{
  uint *puVar1;
  int *piVar2;
  ulonglong uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  uint local_4c [6];
  int aiStack_34 [4];
  int local_24 [4];
  undefined4 *local_14;
  int *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 0;
  puVar4 = local_4c;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if (param_5 + (int)param_7 != 0) {
    local_10 = (int *)(param_6 + param_5 * -4);
    do {
      if (local_8 < param_5) {
        puVar4 = *(uint **)(param_4 + local_8 * 4);
      }
      else {
        puVar4 = (uint *)*local_10;
      }
      if ((((puVar4 != (uint *)0x0) && (uVar7 = *puVar4 & 0xfff00000, uVar7 != 0)) &&
          (puVar4[9] != 1)) &&
         ((((((uVar7 != 0x60000000 && (uVar7 != 0x60500000)) &&
             ((uVar7 != 0x60a00000 && ((uVar7 != 0x60f00000 && (uVar7 != 0x11000000)))))) &&
            (uVar7 != 0x72c00000)) && (uVar7 != 0x72d00000)) || (param_5 <= local_8)))) {
        local_14 = (undefined4 *)puVar4[1];
        local_c = (undefined4 *)0x0;
        if (local_14 != (undefined4 *)0x0) {
          piVar9 = (int *)puVar4[2];
          do {
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *piVar9 * 4);
            if (*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x80)) {
              if (5 < *(byte *)(iVar6 + 0x6d)) break;
              if (*(char *)(iVar6 + 0x6c) == '\x03') {
                puVar4 = local_4c + *(byte *)(iVar6 + 0x6d);
                if (local_8 < param_5) {
                  uVar7 = *(int *)(iVar6 + 0x10) + 1;
                  if (*puVar4 < uVar7) {
                    *puVar4 = uVar7;
                  }
                }
                else {
                  uVar7 = *(int *)(iVar6 + 0x10) + 1;
                  if ((*puVar4 < uVar7) && (*(int *)(iVar6 + 0x3c) != 0)) {
                    *puVar4 = uVar7;
                  }
                }
              }
            }
            local_c = (undefined4 *)((int)local_c + 1);
            piVar9 = piVar9 + 1;
          } while (local_c < local_14);
        }
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_8 < param_5 + (int)param_7);
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    puVar4 = local_4c;
    local_14 = (undefined4 *)(param_2 - (int)puVar4);
    do {
      uVar7 = *puVar4;
      if (uVar7 != 0) {
        iVar6 = FUN_0064a88c();
        if (iVar6 == 0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          local_c = (undefined4 *)FUN_0064a3f2();
        }
        if (local_c == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        iVar6 = FUN_0064a8d7(uVar7 & 0xfffff | 0x72100000,uVar7,uVar7,0);
        if (iVar6 < 0) goto LAB_00663efe;
        uVar7 = 0;
        if (*puVar4 != 0) {
          do {
            iVar6 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),local_8,uVar7,0);
            local_24[uVar7] = iVar6;
            if (iVar6 == -1) goto LAB_00663ed1;
            *(int *)(local_c[4] + uVar7 * 4) = iVar6;
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
            *(undefined4 *)(iVar6 + 0x3c) = 0;
            *(undefined4 *)(iVar6 + 0x38) = 0xffffffff;
            uVar7 = uVar7 + 1;
            uVar5 = *puVar4;
            *(uint *)(iVar6 + 0x6c) = local_8 << 8 | 3;
          } while (uVar7 < uVar5);
        }
        uVar7 = *puVar4;
        iVar6 = FUN_0066378d(param_4,param_5,3,local_8,uVar7,local_24);
        if ((iVar6 < 0) ||
           (iVar6 = FUN_006638e4(param_6,param_7,3,local_8,uVar7,local_24), iVar6 < 0))
        goto LAB_00663efe;
        uVar7 = 0;
        if (*puVar4 != 0) {
          do {
            iVar6 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x80),local_8,uVar7,0);
            aiStack_34[uVar7] = iVar6;
            if (iVar6 == -1) goto LAB_00663ed1;
            iVar8 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
            *(undefined4 *)(iVar8 + 0x3c) = 0;
            *(uint *)(iVar8 + 0x6c) = local_8 << 8 | 3;
            *(int *)(local_c[2] + uVar7 * 4) = iVar6;
            uVar7 = uVar7 + 1;
          } while (uVar7 < *puVar4);
        }
        puVar1 = (uint *)((int)local_14 + (int)puVar4);
        if (*puVar1 != 0) {
          FUN_0064fe96(param_1,0,0x11a4,
                       "cannot read from a texcoord which was used as input in a sampler",
                       *(uint *)(param_1 + 200) & 0xff);
          iVar6 = -0x7fffbffb;
          goto LAB_00663efe;
        }
        iVar6 = FUN_0064b09a();
        if (iVar6 < 0) {
          return iVar6;
        }
        *puVar1 = (uint)local_c;
      }
      local_8 = local_8 + 1;
      puVar4 = puVar4 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x3c));
  }
  param_6 = 1;
  do {
    local_8 = 0;
    if (param_5 != 0) {
      local_c = (undefined4 *)(param_4 + param_5 * -4);
      do {
        if (0x1ff < local_8) {
          uVar12 = 0x6e1aa0000011a2;
          goto LAB_00664323;
        }
        if (local_8 < param_5) {
          puVar4 = *(uint **)(param_4 + local_8 * 4);
        }
        else {
          puVar4 = (uint *)*local_c;
        }
        if ((puVar4 != (uint *)0x0) && (puVar4[9] != 1)) {
          uVar7 = *puVar4 & 0xfff00000;
          if ((((uVar7 == 0x60000000) ||
               (((uVar7 == 0x60500000 || (uVar7 == 0x60a00000)) || (uVar7 == 0x60f00000)))) ||
              (((uVar7 == 0x72e00000 || (uVar7 == 0x60700000)) || (uVar7 == 0x11000000)))) ||
             ((uVar7 == 0x72c00000 || (uVar7 == 0x72d00000)))) {
            uVar5 = *puVar4 & 0xfffff;
            if (uVar7 == 0x11000000) {
              uVar5 = 0;
            }
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + ((int *)puVar4[2])[uVar5] * 4);
            iVar8 = 0;
            if (uVar5 != 0) {
              iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar4[2] * 4);
            }
            local_14 = *(undefined4 **)(iVar6 + 4);
            if (((local_14 == *(undefined4 **)(param_1 + 0x80)) &&
                ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) && (param_6 == 1)) {
              uVar7 = (uint)*(byte *)(iVar6 + 0x6d);
              if (uVar7 < 6) {
                if (iVar8 == 0) {
LAB_0066403d:
                  piVar9 = (int *)(param_1 + 0x424 + uVar7 * 4);
                  if ((*piVar9 == -1) && (local_10 = (int *)(param_2 + uVar7 * 4), *local_10 == 0))
                  {
                    if (iVar8 != 0) {
                      *(undefined4 *)(param_1 + 0x40c + uVar7 * 4) = *(undefined4 *)(iVar8 + 4);
                      *piVar9 = *(int *)puVar4[2];
                      iVar6 = FUN_0064b1ad(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0xc),
                                           *(undefined4 *)(iVar8 + 0x10),
                                           *(undefined8 *)(iVar8 + 0x20));
                      uVar5 = 0;
                      if ((*puVar4 & 0xfffff) != 0) {
                        do {
                          *(int *)(puVar4[2] + uVar5 * 4) = iVar6;
                          uVar5 = uVar5 + 1;
                        } while (uVar5 < (*puVar4 & 0xfffff));
                      }
                      local_14 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar6 * 4);
                      FUN_0064acd9();
                      local_14[3] = uVar7;
                      *(undefined4 *)(iVar8 + 0x40) = 1;
                      local_14[0x10] = 0;
                    }
                    *local_10 = (int)puVar4;
                    goto LAB_00664251;
                  }
                  uVar3 = CONCAT44(*(undefined4 *)(param_1 + 200),
                                   "cannot read from same texcoord. In ps_1_%i, each sampler must have a unique TEXCOORD"
                                  );
                  uVar11 = 0x11a4;
                }
                else {
                  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4);
                  if ((*(ushort *)(iVar6 + 4) & 0x840) == 0) {
                    *(uint *)(iVar8 + 0xc) = uVar7;
                    goto LAB_0066403d;
                  }
                  if (uVar7 == *(uint *)(iVar8 + 0xc)) goto LAB_0066403d;
                  if ((*(byte *)(iVar6 + 5) & 8) == 0) {
                    pcVar13 = 
                    "cannot bind sampler to sampler array. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                    ;
                  }
                  else {
                    pcVar13 = 
                    "cannot bind sampler to user specified stage. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                    ;
                  }
                  uVar3 = CONCAT44(*(undefined4 *)(param_1 + 200),pcVar13);
                  uVar11 = 0x11a3;
                }
                uVar7 = puVar4[0xf];
LAB_006642da:
                FUN_0064fe96(param_1,uVar7,uVar11,uVar3 & 0xffffffffff);
                return -0x7fffbffb;
              }
              break;
            }
            if (param_6 != 2) goto LAB_00664261;
            if (iVar8 == 0) {
LAB_00664172:
              uVar7 = 0;
              bVar10 = *(int *)(param_1 + 0x4c) == 0;
              if (*(int *)(param_1 + 0x4c) != 0) {
                param_7 = (int *)(param_1 + 0x424);
                do {
                  if ((*(int *)(param_2 + uVar7 * 4) == 0) &&
                     ((*param_7 == *(int *)puVar4[2] || (*param_7 == -1)))) break;
                  param_7 = param_7 + 1;
                  uVar7 = uVar7 + 1;
                } while (uVar7 < *(uint *)(param_1 + 0x4c));
                bVar10 = uVar7 == *(uint *)(param_1 + 0x4c);
              }
              if (bVar10) {
                uVar12 = 0x6e18f8000011a7;
LAB_00664323:
                FUN_0064fe96(param_1,0,uVar12);
                return -0x7fffbffb;
              }
              if (iVar8 != 0) {
                if (((*(uint *)(param_1 + 200) & 0xffff) == 0x104) ||
                   (local_14 == *(undefined4 **)(param_1 + 0x80))) {
                  *(undefined4 *)(param_1 + 0x40c + uVar7 * 4) = *(undefined4 *)(iVar8 + 4);
                  *(undefined4 *)(param_1 + 0x424 + uVar7 * 4) = *(undefined4 *)puVar4[2];
                }
                iVar6 = FUN_0064b1ad(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0xc),
                                     *(undefined4 *)(iVar8 + 0x10),*(undefined8 *)(iVar8 + 0x20));
                uVar5 = 0;
                if ((*puVar4 & 0xfffff) != 0) {
                  do {
                    *(int *)(puVar4[2] + uVar5 * 4) = iVar6;
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < (*puVar4 & 0xfffff));
                }
                local_14 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar6 * 4);
                FUN_0064acd9();
                local_14[3] = uVar7;
                *(undefined4 *)(iVar8 + 0x40) = 1;
                local_14[0x10] = 0;
              }
            }
            else {
              local_10 = *(int **)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4);
              uVar7 = *(uint *)(iVar8 + 0xc);
              if (5 < uVar7) break;
              if ((*(ushort *)(local_10 + 1) & 0x840) == 0) goto LAB_00664172;
              piVar9 = (int *)(param_1 + 0x424 + uVar7 * 4);
              iVar6 = *piVar9;
              if ((iVar6 == -1) && (*(int *)(param_2 + uVar7 * 4) == 0)) {
                *(int *)(param_1 + 0x40c + uVar7 * 4) = *(int *)(iVar8 + 4);
                *piVar9 = *(int *)puVar4[2];
              }
              else {
                if (iVar6 != *(int *)puVar4[2]) {
                  if ((*(byte *)((int)local_10 + 5) & 8) == 0) {
                    pcVar13 = "conflicting sampler array bindings";
                  }
                  else {
                    pcVar13 = 
                    "conflicting user defined sampler bindings. If two samplers have the same user binding, they cannot both be used in the same shader"
                    ;
                  }
                  uVar12 = CONCAT44(pcVar13,0x11a5);
                  goto LAB_00664323;
                }
                if (*(int *)(param_2 + uVar7 * 4) != 0) {
                  uVar3 = CONCAT44(*(undefined4 *)(param_1 + 200),
                                   "cannot perform texture lookup twice from a user bound or similar array access sampler in ps_1_%i"
                                  );
                  uVar11 = 0x11a6;
                  uVar7 = 0;
                  goto LAB_006642da;
                }
              }
            }
            *(uint **)(param_2 + uVar7 * 4) = puVar4;
LAB_00664251:
            *(undefined4 *)(*(int *)(param_4 + local_8 * 4) + 0x24) = 1;
          }
        }
LAB_00664261:
        local_8 = local_8 + 1;
        local_c = local_c + 1;
      } while (local_8 < param_5);
    }
    param_6 = param_6 + 1;
    if (2 < param_6) {
      local_8 = 0;
      if (*(int *)(param_1 + 0x3c) != 0) {
        do {
          piVar9 = (int *)(param_2 + local_8 * 4);
          if (*piVar9 == 0) {
            iVar6 = FUN_0064a88c();
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_0064a3f2();
            }
            *piVar9 = iVar6;
            if (iVar6 == 0) {
              return -0x7ff8fff2;
            }
            FUN_0064a8d7(0,0,0,0);
            FUN_0064b09a();
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0x3c));
      }
      uVar7 = 0;
      *param_3 = *(int *)(param_1 + 0x3c);
      if (param_5 != 0) {
        do {
          piVar9 = (int *)(param_4 + uVar7 * 4);
          piVar2 = (int *)*piVar9;
          if (((piVar2 != (int *)0x0) && (piVar2[9] != 1)) && (*piVar2 != 0)) {
            *(int *)(param_2 + *param_3 * 4) = *piVar9;
            *param_3 = *param_3 + 1;
            *(undefined4 *)(*piVar9 + 0x24) = 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < param_5);
      }
      return 0;
    }
  } while( true );
LAB_00663ed1:
  iVar6 = -0x7ff8fff2;
LAB_00663efe:
  FUN_005ffaf1();
  return iVar6;
}

