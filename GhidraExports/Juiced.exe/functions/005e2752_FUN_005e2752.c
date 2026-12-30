// FUN_005e2752 at 005e2752

undefined4 __thiscall FUN_005e2752(int *param_1,uint *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint3 *puVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  byte *pbVar14;
  ushort *puVar15;
  uint3 *puVar16;
  byte *pbVar17;
  int aiStack_98 [4];
  uint local_88;
  int local_84;
  int local_80;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60 [4];
  uint auStack_50 [4];
  uint3 *puStack_40;
  uint3 *puStack_3c;
  uint *local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  byte *local_24;
  uint local_20;
  byte *pbStack_1c;
  byte *pbStack_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_3 < 4) {
    return 0x80004005;
  }
  uVar7 = *param_2;
  local_38 = param_2;
  if (param_3 < uVar7) {
    return 0x80004005;
  }
  if (uVar7 == 0xc) {
    local_84 = (int)(short)param_2[1];
    local_80 = (int)*(short *)((int)param_2 + 6);
    local_7c = (short)param_2[2];
    local_88 = 0xc;
    local_7a = *(undefined2 *)((int)param_2 + 10);
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_38 = &local_88;
    puVar12 = &local_88;
  }
  else {
    puVar12 = param_2;
    if (uVar7 < 0x28) {
      return 0x80004005;
    }
  }
  local_20 = puVar12[1];
  local_30 = puVar12[2];
  if ((int)local_30 < 1) {
    local_30 = -local_30;
  }
  uVar7 = *puVar12;
  uVar2 = *(ushort *)((int)puVar12 + 0xe);
  uVar5 = puVar12[8];
  local_c = (uVar7 != 0xc) + 3;
  if ((uVar2 < 9) && (uVar5 == 0)) {
    uVar5 = 1 << ((byte)uVar2 & 0x1f);
  }
  local_24 = (byte *)(local_c * uVar5 + uVar7);
  if (param_3 < local_24) {
    return 0x80004005;
  }
  if ((short)puVar12[3] != 1) {
    return 0x80004005;
  }
  if (puVar12[4] < 3) {
    local_2c = (uint)uVar2;
    if (((local_2c == 1) || (local_2c == 4)) || (local_2c == 8)) {
      local_8 = 0x29;
      goto LAB_005e2bbd;
    }
    if (local_2c == 0x10) goto LAB_005e2acf;
    if (local_2c == 0x18) goto LAB_005e2a43;
    if (local_2c != 0x20) {
      return 0x80004005;
    }
  }
  else {
    if (puVar12[4] != 3) {
      return 0x80004005;
    }
    if (uVar7 < 0x34) {
      return 0x80004005;
    }
    local_14 = puVar12[0xb];
    local_34 = puVar12[0xc];
    local_10 = puVar12[10];
    if (uVar7 < 0x38) {
      local_28 = 0;
    }
    else {
      local_28 = puVar12[0xd];
    }
    local_2c = (uint)*(ushort *)((int)puVar12 + 0xe);
    local_8 = 0x74;
    if (local_2c == 0x10) {
      if (local_34 == 0xff) {
        if (((local_14 == 0xff) && (local_10 == 0xff)) && (local_28 == 0xff00)) {
          local_8 = 0x33;
        }
        goto LAB_005e2bbd;
      }
      if (local_34 != 0x1f) {
        if (local_34 == 0xf) {
          if ((local_14 == 0xf0) && (local_10 == 0xf00)) {
            if (local_28 == 0xf000) {
              local_8 = 0x1a;
            }
            else if (local_28 == 0) {
              local_8 = 0x1e;
            }
          }
        }
        else if (local_34 == 3) {
          if (((local_14 == 0x1c) && (local_10 == 0xe0)) && (local_28 == 0xff00)) {
            local_8 = 0x1d;
          }
        }
        else if (((local_34 == 0xffff) && (local_14 == 0xffff)) &&
                ((local_10 == 0xffff && (local_28 == 0)))) {
          local_8 = 0x51;
        }
        goto LAB_005e2bbd;
      }
      if (local_14 == 0x7e0) {
        if ((local_10 == 0xf800) && (local_28 == 0)) {
          local_8 = 0x17;
        }
        goto LAB_005e2bbd;
      }
      if ((local_14 != 0x3e0) || (local_10 != 0x7c00)) goto LAB_005e2bbd;
      if (local_28 != 0) {
        if (local_28 == 0x8000) {
          local_8 = 0x19;
        }
        goto LAB_005e2bbd;
      }
LAB_005e2acf:
      local_8 = 0x18;
      goto LAB_005e2bbd;
    }
    if (local_2c == 0x18) {
      if (((local_34 != 0xff) || (local_14 != 0xff00)) ||
         ((local_10 != 0xff0000 || (local_28 != 0)))) goto LAB_005e2bbd;
LAB_005e2a43:
      local_8 = 0x14;
      goto LAB_005e2bbd;
    }
    if (local_2c != 0x20) {
      return 0x80004005;
    }
    if (local_34 != 0xff) {
      if (local_34 == 0x3ff00000) {
        if (((local_14 == 0xffc00) && (local_10 == 0x3ff)) && (local_28 == 0xc0000000)) {
          local_8 = 0x1f;
        }
      }
      else if (local_34 == 0xff0000) {
        if ((local_14 == 0xff00) && (local_10 == 0xff)) {
          if (local_28 == 0xff000000) {
            local_8 = 0x20;
          }
          else if (local_28 == 0) {
            local_8 = 0x21;
          }
        }
      }
      else if (local_34 == 0) {
        if (((local_14 == 0xffff0000) && (local_10 == 0xffff)) && (local_28 == 0)) {
          local_8 = 0x22;
        }
      }
      else if (local_34 == 0x3ff) {
        if (((local_14 == 0xffc00) && (local_10 == 0x3ff00000)) && (local_28 == 0xc0000000)) {
          local_8 = 0x23;
        }
      }
      else if (((local_34 == 0xff00) && (local_14 == 0xff0000)) &&
              ((local_10 == 0xff000000 && (local_28 == 0)))) {
        local_8 = 0x16;
        local_24 = (byte *)((int)local_24 + 1);
      }
      goto LAB_005e2bbd;
    }
    if ((local_14 != 0xff00) || (local_10 != 0xff0000)) goto LAB_005e2bbd;
    if (local_28 != 0) {
      if (local_28 == 0xff000000) {
        local_8 = 0x15;
      }
      goto LAB_005e2bbd;
    }
  }
  local_8 = 0x16;
LAB_005e2bbd:
  local_38 = puVar12;
  if ((param_1[0x10] != 0) && (local_8 == 0x29)) {
    uVar6 = FUN_0040d9c5();
    return uVar6;
  }
  uVar2 = *(ushort *)((int)puVar12 + 0xe);
  if (uVar2 == 1) {
    pbStack_18 = (byte *)local_20;
    uVar7 = local_20 + 7 >> 3;
  }
  else if (uVar2 == 4) {
    pbStack_18 = (byte *)local_20;
    uVar7 = local_20 + 1 >> 1;
  }
  else {
    uVar7 = (uVar2 >> 3) * local_20;
    pbStack_18 = (byte *)uVar7;
  }
  if (local_8 == 0x74) {
    pbStack_18 = (byte *)(local_20 << 4);
  }
  local_2c = uVar7 + 3 & 0xfffffffc;
  if (((puVar12[4] == 0) || (puVar12[4] == 3)) &&
     (param_3 < (local_30 - 1) * local_2c + uVar7 + (int)local_24)) {
    return 0x80004005;
  }
  if (((puVar12[4] == 0) && (local_8 == 0x16)) && (pbStack_1c = (byte *)0x0, local_30 != 0)) {
    local_c = (int)local_24 + (int)param_2;
    do {
      uVar7 = 0;
      if (local_20 != 0) {
        do {
          if (*(char *)(local_c + 3 + uVar7 * 4) != '\0') {
            local_8 = 0x15;
            break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_20);
        if (uVar7 < local_20) break;
      }
      pbStack_1c = (byte *)((int)pbStack_1c + 1);
      local_c = local_c + local_2c;
    } while (pbStack_1c < local_30);
  }
  param_1[0xd] = 0;
  uVar7 = (int)pbStack_18 + 3U & 0xfffffffc;
  *param_1 = local_8;
  param_1[0xc] = uVar7;
  param_1[3] = local_20;
  param_1[4] = local_30;
  param_1[5] = 1;
  if (param_1[0x10] != 0) {
    if (((puVar12[4] == 0) || (puVar12[4] == 3)) &&
       (((int)puVar12[2] < 0 && ((7 < *(ushort *)((int)puVar12 + 0xe) && (local_8 != 0x74)))))) {
      param_1[0xe] = 0;
      param_1[1] = (int)local_24 + (int)param_2;
    }
    else {
      param_1[0xe] = 1;
      pbStack_1c = (byte *)FUN_004eea60(uVar7 * local_30);
      param_1[1] = (int)pbStack_1c;
      if (pbStack_1c == (byte *)0x0) {
        return 0x8007000e;
      }
      iVar13 = param_1[0xc];
      puStack_40 = (uint3 *)((int)local_24 + (int)param_2);
      local_24 = (byte *)((int)param_2 + (int)param_3);
      puStack_3c = puStack_40;
      if ((int)puVar12[2] < 0) {
        local_c = iVar13;
        pbVar10 = pbStack_1c;
      }
      else {
        local_c = -iVar13;
        pbVar10 = pbStack_1c + (local_30 - 1) * iVar13;
      }
      pbVar14 = pbStack_1c + iVar13 * local_30;
      puVar8 = puStack_40;
      pbVar11 = pbVar10;
      if (puVar12[4] == 2) {
        while ((pbStack_1c <= pbVar11 && (pbVar11 < pbVar14))) {
          if (puVar8 < puStack_40) {
            return 0x80004005;
          }
          pbVar17 = (byte *)((int)puVar8 + 1);
          if (local_24 <= pbVar17) {
            return 0x80004005;
          }
          bVar9 = (byte)*puVar8;
          if (bVar9 == 0) {
            bVar9 = *pbVar17;
            uVar7 = (uint)bVar9;
            if (bVar9 == 0) {
              pbVar10 = pbVar11 + local_c;
              param_3 = pbVar10;
            }
            else {
              param_3 = pbVar14;
              if (uVar7 != 1) {
                if (uVar7 == 2) {
                  pbVar17 = (byte *)((int)puVar8 + 3);
                  if (local_24 <= pbVar17) {
                    return 0x80004005;
                  }
                  puVar8 = (uint3 *)((int)puVar8 + 2);
                  pbVar10 = pbVar10 + (uint)*pbVar17 * local_c + (uint)*(byte *)puVar8;
                  param_3 = pbVar11;
                }
                else {
                  if (pbVar10 < pbStack_1c) {
                    return 0x80004005;
                  }
                  if (pbVar14 < pbVar10 + uVar7) {
                    return 0x80004005;
                  }
                  if ((bVar9 != 0) &&
                     (local_24 <= (byte *)(((int)(uVar7 - 1) >> 1) + 2 + (int)puVar8))) {
                    return 0x80004005;
                  }
                  uVar7 = 0;
                  if (bVar9 != 0) {
                    do {
                      bVar9 = *(byte *)(((int)uVar7 >> 1) + 2 + (int)puVar8);
                      if ((uVar7 & 1) == 0) {
                        bVar9 = bVar9 >> 4;
                      }
                      else {
                        bVar9 = bVar9 & 0xf;
                      }
                      pbVar10[uVar7] = bVar9;
                      uVar7 = uVar7 + 1;
                    } while ((int)uVar7 < (int)(uint)*pbVar17);
                  }
                  pbVar10 = pbVar10 + *pbVar17;
                  puVar8 = (uint3 *)((int)puVar8 + ((*pbVar17 >> 1) + 1 & 0xfffffffe));
                  param_3 = pbVar11;
                }
              }
            }
          }
          else {
            if (pbVar10 < pbStack_1c) {
              return 0x80004005;
            }
            if (pbVar14 < pbVar10 + bVar9) {
              return 0x80004005;
            }
            uVar7 = 0;
            if (bVar9 != 0) {
              do {
                if ((uVar7 & 1) == 0) {
                  bVar9 = *pbVar17 >> 4;
                }
                else {
                  bVar9 = *pbVar17 & 0xf;
                }
                pbVar10[uVar7] = bVar9;
                uVar7 = uVar7 + 1;
              } while ((int)uVar7 < (int)(uint)(byte)*puVar8);
            }
            pbVar10 = pbVar10 + (byte)*puVar8;
            param_3 = pbVar11;
          }
          puVar8 = (uint3 *)((int)puVar8 + 2);
          pbVar11 = param_3;
        }
      }
      else if (puVar12[4] == 1) {
        while ((pbStack_1c <= pbVar11 && (pbVar11 < pbVar14))) {
          if (puVar8 < puStack_40) {
            return 0x80004005;
          }
          pbVar17 = (byte *)((int)puVar8 + 1);
          if (local_24 <= pbVar17) {
            return 0x80004005;
          }
          bVar9 = (byte)*puVar8;
          if (bVar9 == 0) {
            uVar7 = (uint)*pbVar17;
            if (uVar7 == 0) {
              pbVar10 = pbVar11 + local_c;
              param_3 = pbVar10;
            }
            else {
              param_3 = pbVar14;
              if (uVar7 != 1) {
                if (uVar7 != 2) {
                  if (pbVar10 < pbStack_1c) {
                    return 0x80004005;
                  }
                  if (pbVar14 < pbVar10 + uVar7) {
                    return 0x80004005;
                  }
                  if (local_24 < (byte *)(uVar7 + 2 + (int)puVar8)) {
                    return 0x80004005;
                  }
                  uVar5 = (uint)(*pbVar17 >> 2);
                  puVar15 = (ushort *)((int)puVar8 + 2);
                  pbVar17 = pbVar10;
                  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *(undefined4 *)pbVar17 = *(undefined4 *)puVar15;
                    puVar15 = puVar15 + 2;
                    pbVar17 = pbVar17 + 4;
                  }
                  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *pbVar17 = (byte)*puVar15;
                    puVar15 = (ushort *)((int)puVar15 + 1);
                    pbVar17 = pbVar17 + 1;
                  }
                  uVar7 = (uint)*(byte *)((int)puVar8 + 1);
                  puVar8 = (uint3 *)((int)puVar8 + (uVar7 + 1 & 0xfffffffe));
                  goto LAB_005e3032;
                }
                pbVar17 = (byte *)((int)puVar8 + 3);
                if (local_24 <= pbVar17) {
                  return 0x80004005;
                }
                puVar8 = (uint3 *)((int)puVar8 + 2);
                pbVar10 = pbVar10 + (uint)*pbVar17 * local_c + (uint)*(byte *)puVar8;
                param_3 = pbVar11;
              }
            }
          }
          else {
            if (pbVar10 < pbStack_1c) {
              return 0x80004005;
            }
            if (pbVar14 < pbVar10 + bVar9) {
              return 0x80004005;
            }
            bVar1 = *pbVar17;
            pbVar17 = pbVar10;
            for (uVar7 = (uint)(bVar9 >> 2); uVar7 != 0; uVar7 = uVar7 - 1) {
              *(uint *)pbVar17 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
              pbVar17 = pbVar17 + 4;
            }
            for (uVar7 = bVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pbVar17 = bVar1;
              pbVar17 = pbVar17 + 1;
            }
            uVar7 = (uint)(byte)*puVar8;
LAB_005e3032:
            pbVar10 = pbVar10 + uVar7;
            param_3 = pbVar11;
          }
          puVar8 = (uint3 *)((int)puVar8 + 2);
          pbVar11 = param_3;
        }
      }
      else if (*(short *)((int)puVar12 + 0xe) == 1) {
        for (; (pbStack_1c <= pbVar10 && (pbVar10 < pbVar14)); pbVar10 = pbVar10 + local_c) {
          param_3 = (byte *)0x0;
          if (local_20 != 0) {
            do {
              pbVar10[(int)param_3] =
                   *(byte *)(((uint)param_3 >> 3) + (int)puStack_40) >>
                   (7 - ((byte)param_3 & 7) & 0x1f) & 1;
              param_3 = (byte *)((int)param_3 + 1);
            } while (param_3 < local_20);
          }
          puStack_40 = (uint3 *)((int)puStack_40 + local_2c);
        }
      }
      else if (*(short *)((int)puVar12 + 0xe) == 4) {
        for (; (pbStack_1c <= pbVar10 && (pbVar10 < pbVar14)); pbVar10 = pbVar10 + local_c) {
          uVar7 = 0;
          if (local_20 != 0) {
            do {
              bVar9 = *(byte *)((uVar7 >> 1) + (int)puStack_40);
              if ((uVar7 & 1) == 0) {
                bVar9 = bVar9 >> 4;
              }
              else {
                bVar9 = bVar9 & 0xf;
              }
              pbVar10[uVar7] = bVar9;
              uVar7 = uVar7 + 1;
            } while (uVar7 < local_20);
          }
          puStack_40 = (uint3 *)((int)puStack_40 + local_2c);
        }
      }
      else if (local_8 == 0x74) {
        auStack_50[0] = local_10;
        auStack_50[1] = local_14;
        auStack_50[2] = local_34;
        auStack_50[3] = local_28;
        uVar7 = 0;
        param_3 = pbVar10;
        do {
          puVar12 = (uint *)((int)auStack_50 + uVar7);
          *(int *)((int)aiStack_98 + uVar7) = 0;
          if (*puVar12 != 0) {
            if ((*puVar12 & 1) == 0) {
              iVar13 = 0;
              do {
                *puVar12 = *puVar12 >> 1;
                iVar13 = iVar13 + 1;
              } while ((*puVar12 & 1) == 0);
              *(int *)((int)aiStack_98 + uVar7) = iVar13;
            }
            param_3 = (byte *)*puVar12;
            fVar4 = (float)(int)param_3;
            if ((int)param_3 < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            *(float *)((int)local_60 + uVar7) = 1.0 / fVar4;
          }
          uVar7 = uVar7 + 4;
        } while (uVar7 < 0x10);
        if (((local_10 == 0) && (local_14 == 0)) && (local_34 == 0)) {
          local_60[2] = 0.0;
          auStack_50[2] = 1;
          auStack_50[1] = 1;
          local_60[1] = 0.0;
          auStack_50[0] = 1;
          local_60[0] = 0.0;
        }
        for (; (pbStack_1c <= pbVar10 && (pbVar10 < pbVar14)); pbVar10 = pbVar10 + local_c) {
          pbStack_18 = pbVar10;
          if (local_20 != 0) {
            local_34 = local_20;
            puVar8 = puStack_40;
            do {
              sVar3 = *(short *)((int)local_38 + 0xe);
              if (sVar3 == 0x10) {
                param_3 = (byte *)(uint)(ushort)*puVar8;
                puVar8 = (uint3 *)((int)puVar8 + 2);
              }
              else if (sVar3 == 0x18) {
                param_3 = (byte *)(uint)*puVar8;
                puVar8 = (uint3 *)((int)puVar8 + 3);
              }
              else if (sVar3 == 0x20) {
                param_3 = *(byte **)puVar8;
                puVar8 = puVar8 + 1;
              }
              uVar7 = 0;
              do {
                if (*(int *)((int)auStack_50 + uVar7) == 0) {
                  fVar4 = 1.0;
                }
                else {
                  puStack_3c = (uint3 *)((uint)param_3 >>
                                         ((byte)*(undefined4 *)((int)aiStack_98 + uVar7) & 0x1f) &
                                        *(uint *)((int)auStack_50 + uVar7));
                  fVar4 = (float)(int)puStack_3c;
                  if ((int)puStack_3c < 0) {
                    fVar4 = fVar4 + 4.2949673e+09;
                  }
                  fVar4 = fVar4 * *(float *)((int)local_60 + uVar7);
                }
                *(float *)(pbStack_18 + uVar7) = fVar4;
                uVar7 = uVar7 + 4;
              } while (uVar7 < 0x10);
              pbStack_18 = pbStack_18 + 0x10;
              local_34 = local_34 - 1;
            } while (local_34 != 0);
          }
          puStack_40 = (uint3 *)((int)puStack_40 + local_2c);
        }
      }
      else {
        while ((pbStack_1c <= pbVar10 && (pbVar10 < pbVar14))) {
          puVar8 = (uint3 *)((int)puStack_40 + local_2c);
          pbVar11 = pbVar10 + local_c;
          for (uVar7 = (uint)pbStack_18 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pbVar10 = *(undefined4 *)puStack_40;
            puStack_40 = puStack_40 + 1;
            pbVar10 = pbVar10 + 4;
          }
          puVar16 = puStack_40;
          pbVar17 = pbVar10;
          for (uVar7 = (uint)pbStack_18 & 3; puStack_40 = puVar8, pbVar10 = pbVar11, uVar7 != 0;
              uVar7 = uVar7 - 1) {
            *pbVar17 = (byte)*puVar16;
            puVar16 = (uint3 *)((int)puVar16 + 1);
            pbVar17 = pbVar17 + 1;
          }
        }
      }
    }
  }
  return 0;
}

