// FUN_00637eb8 at 00637eb8

int __thiscall FUN_00637eb8(int param_1,uint param_2,int *param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 local_19c [61];
  byte local_15f;
  undefined1 local_6c [64];
  int local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = param_2 & 0xffff;
  piVar12 = (int *)(local_10 * 100 + *(int *)(param_1 + 0x2c));
  local_c = (int *)(((uint)param_3 & 0xffff) * 100 + piVar12[1]);
  if ((short)param_4 == -1) {
    param_4 = CONCAT22(param_4._2_2_,(short)local_c[0x15]);
  }
  puVar11 = (ushort *)(local_c[0x12] + *piVar12);
  local_24 = local_c[0x16];
  if (*local_c != 0) {
    uVar7 = local_24 >> 0x18;
    *local_c = local_c[1];
    if (uVar7 < 0xe) {
      if (uVar7 < 0xc) {
        if (uVar7 == 3) {
          local_8 = FUN_0063361f(local_10,(uint)param_3 & 0xffff);
          if (local_8 < 0) {
            return local_8;
          }
          if ((*(int *)(param_1 + 0x3c) == 4) && ((short)param_4 == -1)) {
            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) +
                                     (uint)*(ushort *)((int)piVar12 + 0x3e) * 4) + 0x34);
            if (iVar2 == 0) {
              return local_8;
            }
            iVar2 = *(int *)(iVar2 + 0x18);
            do {
              iVar2 = *(int *)(iVar2 + 0x1c);
              piVar3 = (int *)((uint)*(ushort *)(iVar2 + 0x14) * 100 + *(int *)(param_1 + 0x2c));
              iVar8 = (uint)*(ushort *)(iVar2 + 0x16) * 100 + piVar3[1];
              puVar9 = (ushort *)(*(int *)(iVar8 + 0x48) + *piVar3);
              if ((short)piVar3[0xf] != 0) {
                param_4 = (uint)puVar9[1];
                param_3 = (int *)(uint)*puVar9;
                if ((((int)(((int)param_3 - 1U) + param_4) <= (int)local_10) &&
                    ((int)local_10 <
                     (int)((uint)*(ushort *)(iVar8 + 0x56) + (int)param_3 + -1 + param_4))) &&
                   (local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x114))
                                        (*(undefined4 *)(param_1 + 8),
                                         (((uint)*(ushort *)(iVar8 + 0x54) - (int)param_3) - param_4
                                         ) + 1 + local_10,local_24 & 0xffffff,*(undefined4 *)puVar11
                                        ), local_8 < 0)) {
                  return local_8;
                }
              }
              if (*(int *)(iVar2 + 0x1c) ==
                  *(int *)(*(int *)(*(int *)(param_1 + 0xb0) +
                                   (uint)*(ushort *)((int)piVar12 + 0x3e) * 4) + 0x34)) {
                return local_8;
              }
            } while( true );
          }
        }
        else if (uVar7 == 9) {
          if ((*(int *)(param_1 + 0x3c) == 4) && ((short)param_4 == -1)) {
            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) +
                                     (uint)*(ushort *)((int)piVar12 + 0x3e) * 4) + 0x34);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = *(int *)(iVar2 + 0x18);
            do {
              iVar2 = *(int *)(iVar2 + 0x1c);
              piVar3 = (int *)((uint)*(ushort *)(iVar2 + 0x14) * 100 + *(int *)(param_1 + 0x2c));
              iVar8 = (uint)*(ushort *)(iVar2 + 0x16) * 100 + piVar3[1];
              puVar11 = (ushort *)(*(int *)(iVar8 + 0x48) + *piVar3);
              if ((short)piVar3[0xf] != 0) {
                param_4 = (uint)puVar11[1];
                param_3 = (int *)(uint)*puVar11;
                if (((int)(((int)param_3 - 1U) + param_4) <= (int)local_10) &&
                   ((int)local_10 <
                    (int)((uint)*(ushort *)(iVar8 + 0x56) + (int)param_3 + -1 + param_4))) {
                  iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
                  iVar4 = *(int *)local_c[2];
                  if (iVar10 != 0) {
                    iVar4 = *(int *)(*(int *)(iVar10 + 8) + iVar4 * 4);
                  }
                  local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x104))
                                      (*(undefined4 *)(param_1 + 8),
                                       (((uint)*(ushort *)(iVar8 + 0x54) - (int)param_3) - param_4)
                                       + 1 + local_10,
                                       *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar4 * 0x18))
                  ;
                  if (local_8 < 0) {
                    return local_8;
                  }
                }
              }
              if (*(int *)(iVar2 + 0x1c) ==
                  *(int *)(*(int *)(*(int *)(param_1 + 0xb0) +
                                   (uint)*(ushort *)((int)piVar12 + 0x3e) * 4) + 0x34)) {
                return local_8;
              }
            } while( true );
          }
        }
        else if (uVar7 == 10) {
          iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
          iVar8 = *(int *)local_c[2];
          if (iVar2 != 0) {
            iVar8 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
          }
          if (*(int *)(*(int *)(param_1 + 0x18) + 4 + iVar8 * 0x18) != 0) {
            local_8 = FUN_0062998c(local_10,0xffffffff,
                                   (*(short *)(param_1 + 0x42) != *(short *)(param_1 + 0x40)) - 1);
            if (local_8 < 0) {
              return local_8;
            }
            local_8 = FUN_006359f7(local_10);
LAB_00637fa3:
            if (local_8 < 0) {
              return local_8;
            }
            local_8 = FUN_0062998c(local_10,1,
                                   *(short *)(param_1 + 0x42) == *(short *)(param_1 + 0x40));
            if (local_8 < 0) {
              return local_8;
            }
            uVar7 = 0xffff;
            goto LAB_00637fdc;
          }
        }
        else {
          if (uVar7 != 0xb) goto LAB_00638476;
          iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
          iVar8 = *(int *)local_c[2];
          if (iVar2 != 0) {
            iVar8 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
          }
          if (*(int *)(*(int *)(param_1 + 0x18) + 4 + iVar8 * 0x18) != 0) {
            local_8 = FUN_0062998c(local_10,0xffffffff,
                                   (*(short *)(param_1 + 0x42) != *(short *)(param_1 + 0x40)) - 1);
            if (local_8 < 0) {
              return local_8;
            }
            local_8 = FUN_0063696a(local_10);
            goto LAB_00637fa3;
          }
        }
      }
      else {
        param_2 = 0xffffffff;
        local_2c = 0;
        local_28 = 0;
        if (local_c[0xe] == 0) {
          if (local_c[0xf] != 0) {
            local_28 = *(undefined4 *)(local_c[0xd] + 0x10);
            param_2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x4c);
            local_2c = local_c[0xf];
          }
        }
        else {
          local_8 = FUN_00632606(local_10,(uint)param_3 & 0xffff);
          if (local_8 < 0) {
            return local_8;
          }
          local_8 = FUN_0062f5f2(local_10,(uint)param_3 & 0xffff);
          if (local_8 < 0) {
            return local_8;
          }
        }
        if (local_24 == 0xc000000) {
LAB_00638332:
          FUN_00630fae(local_c + 2,puVar11,*(undefined2 *)((int)local_c + 0x56),local_2c,local_28,
                       &param_3,param_2);
        }
        else if (local_24 == 0xc010000) {
LAB_0063830f:
          FUN_0063176f(local_c + 2,puVar11,*(undefined2 *)((int)local_c + 0x56),local_2c,local_28,
                       &param_3,param_2);
        }
        else {
          if (local_24 != 0xc020000) {
            if (local_24 == 0xd000000) goto LAB_00638332;
            if (local_24 == 0xd010000) goto LAB_0063830f;
            if (local_24 != 0xd020000) goto LAB_00638490;
          }
          FUN_00631369(local_c + 2,puVar11,*(undefined2 *)((int)local_c + 0x56),local_2c,local_28,
                       &param_3,param_2);
        }
      }
    }
    else {
      if (uVar7 < 0xe) {
LAB_00638476:
        local_8 = FUN_0063361f(local_10,(uint)param_3 & 0xffff);
      }
      else {
        if (uVar7 < 0x10) {
          if (local_c[0xe] != 0) {
            local_8 = FUN_00632606(local_10,(uint)param_3 & 0xffff);
            if (local_8 < 0) {
              return local_8;
            }
            (**(code **)(*(int *)local_c[0xe] + 0xc))((int *)local_c[0xe]);
            param_3 = (int *)__ftol();
            if (puVar11[1] != (ushort)param_3) {
              uVar7 = (uint)param_3 & 0xffff;
              if (*(uint *)(local_c[3] + 0x10) <= uVar7) {
                return -0x7fffbffb;
              }
              if (*(short *)(param_1 + 0x42) == *(short *)(param_1 + 0x40)) {
                iVar2 = -(uint)*(ushort *)((int)local_c + 0x56);
              }
              else {
                iVar2 = 0;
              }
              local_8 = FUN_0062998c((puVar11[1] - 1) + (uint)*puVar11,
                                     CONCAT22(*(short *)((int)local_c + 0x56) >> 0xf,
                                              -*(short *)((int)local_c + 0x56)),iVar2);
              if (local_8 < 0) {
                return local_8;
              }
              puVar11[1] = (ushort)param_3;
              if (*(short *)(param_1 + 0x42) == *(short *)(param_1 + 0x40)) {
                uVar1 = *(undefined2 *)((int)local_c + 0x56);
              }
              else {
                uVar1 = 0;
              }
              local_8 = FUN_0062998c((*puVar11 - 1) + uVar7,(int)*(short *)((int)local_c + 0x56),
                                     uVar1);
              goto LAB_00638485;
            }
            if ((*(byte *)(param_1 + 0x118) & 4) != 0) {
              return local_8;
            }
          }
          goto LAB_00638490;
        }
        if ((uVar7 != 0x10) && (uVar7 != 0x11)) goto LAB_00638476;
        local_8 = FUN_00632785(local_10,(uint)param_3 & 0xffff);
      }
LAB_00638485:
      if (local_8 < 0) {
        return local_8;
      }
    }
  }
LAB_00638490:
  switch(local_24 >> 0x18) {
  case 1:
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0xe4))
                        (*(int **)(param_1 + 8),local_24 & 0xffffff,*(undefined4 *)puVar11);
    break;
  case 2:
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x10c))
                        (*(int **)(param_1 + 8),param_4 & 0xffff,local_24 & 0xffffff,
                         *(undefined4 *)puVar11);
    break;
  case 3:
    if (*(int *)(param_1 + 0x3c) != 1) {
      local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x114))
                          (*(int **)(param_1 + 8),param_4 & 0xffff,local_24 & 0xffffff,
                           *(undefined4 *)puVar11);
    }
    break;
  case 4:
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x13c))
                        (*(int **)(param_1 + 8),*(undefined4 *)puVar11);
    break;
  case 5:
    if (*(int *)(param_1 + 0x3c) == 1) {
      uVar6 = 2;
    }
    else {
      uVar6 = *(undefined4 *)puVar11;
    }
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x164))(*(int **)(param_1 + 8),uVar6);
    break;
  case 6:
    thunk_FUN_005de847(local_6c,puVar11);
    if (local_24 == 0x6000000) {
      iVar2 = 3;
    }
    else if (local_24 == 0x6000001) {
      iVar2 = 2;
    }
    else if (local_24 == 0x6000002) {
      iVar2 = (param_4 & 0xffff) + 0x100;
    }
    else {
      if (local_24 != 0x6000003) {
        return local_8;
      }
      iVar2 = (param_4 & 0xffff) + 0x10;
    }
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0xb0))(*(int **)(param_1 + 8),iVar2,local_6c);
    break;
  case 7:
    puVar5 = (undefined4 *)
             ((uint)*(ushort *)(param_1 + 0x42) * 0xb4 + 0x44 + *(int *)(param_1 + 0xa4));
    puVar13 = puVar5;
    if (local_24 == 0x7000000) {
LAB_006385e5:
      local_20 = *(undefined4 *)puVar11;
      local_1c = *(undefined4 *)(puVar11 + 2);
      local_18 = *(undefined4 *)(puVar11 + 4);
      local_14 = *(undefined4 *)(puVar11 + 6);
      *puVar13 = local_20;
      puVar13[1] = local_1c;
      puVar13[2] = local_18;
      puVar13[3] = local_14;
    }
    else {
      if (local_24 == 0x7000001) {
        puVar13 = puVar5 + 4;
        goto LAB_006385e5;
      }
      if (local_24 == 0x7000002) {
        puVar13 = puVar5 + 8;
        goto LAB_006385e5;
      }
      if (local_24 == 0x7000003) {
        puVar13 = puVar5 + 0xc;
        goto LAB_006385e5;
      }
      if (local_24 == 0x7000004) {
        puVar5[0x10] = *(undefined4 *)puVar11;
      }
    }
    if (((*(byte *)(local_c + 0xc) & 1) != 0) || ((*(byte *)(param_1 + 0x118) & 4) != 0)) {
      local_8 = (**(code **)(**(int **)(param_1 + 8) + 0xc4))(*(int **)(param_1 + 8),puVar5);
    }
    break;
  case 8:
    if (local_24 == 0x800000d) {
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xd4))
                        (*(int **)(param_1 + 8),param_4 & 0xffff,*(undefined4 *)puVar11);
      return iVar2;
    }
    puVar5 = (undefined4 *)
             ((uint)*(ushort *)(local_c + 0x13) * 0x68 +
             *(int *)((uint)*(ushort *)(param_1 + 0x42) * 0xb4 + 0x40 + *(int *)(param_1 + 0xa4)));
    switch(local_24) {
    case 0x8000000:
      *puVar5 = *(undefined4 *)puVar11;
      break;
    case 0x8000001:
      puVar14 = puVar5 + 1;
      goto LAB_00638674;
    case 0x8000002:
      puVar14 = puVar5 + 5;
      goto LAB_00638674;
    case 0x8000003:
      puVar14 = puVar5 + 9;
LAB_00638674:
      local_20 = *(undefined4 *)puVar11;
      local_1c = *(undefined4 *)(puVar11 + 2);
      local_18 = *(undefined4 *)(puVar11 + 4);
      local_14 = *(undefined4 *)(puVar11 + 6);
      puVar13 = puVar14 + 1;
      *puVar14 = local_20;
LAB_006386b7:
      *puVar13 = local_1c;
      puVar13[1] = local_18;
      puVar13[2] = local_14;
      break;
    case 0x8000004:
      puVar13 = puVar5 + 0xd;
      goto LAB_006386a3;
    case 0x8000005:
      puVar13 = puVar5 + 0x10;
LAB_006386a3:
      local_1c = *(undefined4 *)puVar11;
      local_18 = *(undefined4 *)(puVar11 + 2);
      local_14 = *(undefined4 *)(puVar11 + 4);
      goto LAB_006386b7;
    case 0x8000006:
      puVar5[0x13] = *(undefined4 *)puVar11;
      break;
    case 0x8000007:
      puVar5[0x14] = *(undefined4 *)puVar11;
      break;
    case 0x8000008:
      puVar5[0x15] = *(undefined4 *)puVar11;
      break;
    case 0x8000009:
      puVar5[0x16] = *(undefined4 *)puVar11;
      break;
    case 0x800000a:
      puVar5[0x17] = *(undefined4 *)puVar11;
      break;
    case 0x800000b:
      puVar5[0x18] = *(undefined4 *)puVar11;
      break;
    case 0x800000c:
      puVar5[0x19] = *(undefined4 *)puVar11;
    }
    if (((*(byte *)(local_c + 0xc) & 1) != 0) || ((*(byte *)(param_1 + 0x118) & 4) != 0)) {
      if (*(int *)(param_1 + 0x3c) == 1) {
        local_1c = 0;
        *puVar5 = 3;
        local_18 = 0;
        local_14 = 0x3f800000;
        puVar5[0x10] = 0;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0x3f800000;
      }
      local_8 = (**(code **)(**(int **)(param_1 + 8) + 0xcc))
                          (*(int **)(param_1 + 8),param_4 & 0xffff,puVar5);
    }
    break;
  case 9:
    if (*(int *)(param_1 + 0x3c) == 2) {
      local_8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(*(int **)(param_1 + 0xc),local_19c);
      if (local_8 < 0) {
        return local_8;
      }
      if (*(int *)local_c[3] == 8) {
        local_15f = local_15f & 0x20;
      }
      else {
        if (*(int *)local_c[3] != 9) goto LAB_0063879f;
        local_15f = local_15f & 8;
      }
      if (local_15f == 0) {
        return -0x7fffbffb;
      }
    }
LAB_0063879f:
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
    iVar8 = *(int *)local_c[2];
    if (iVar2 != 0) {
      iVar8 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
    }
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x104))
                        (*(int **)(param_1 + 8),param_4 & 0xffff,
                         *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar8 * 0x18));
    break;
  case 10:
    if (*(int *)(param_1 + 0x3c) == 1) {
      return local_8;
    }
    if (*(int *)(param_1 + 0x3c) == 2) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
      iVar8 = *(int *)local_c[2];
      iVar10 = iVar8;
      if (iVar2 != 0) {
        iVar10 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
      }
      iVar4 = *(int *)(param_1 + 0x18);
      if ((*(byte *)(iVar4 + 0x14 + iVar10 * 0x18) & 2) == 0) {
        return -0x7fffbffb;
      }
      iVar10 = iVar8;
      if (iVar2 != 0) {
        iVar10 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
      }
      if (*(int *)(iVar4 + 4 + iVar10 * 0x18) == 0) {
LAB_00638874:
        uVar6 = 0;
      }
      else {
        iVar10 = iVar8;
        if (iVar2 != 0) {
          iVar10 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
        }
        if (*(int *)(iVar4 + 8 + iVar10 * 0x18) == 0) goto LAB_00638874;
        if (iVar2 != 0) {
          iVar8 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
        }
        piVar12 = *(int **)(*(int *)(param_1 + 0x18) + 8 + iVar8 * 0x18);
        uVar6 = (**(code **)(*piVar12 + 0xc))(piVar12);
      }
      local_8 = FUN_00629a78(uVar6);
      if (local_8 < 0) {
        return local_8;
      }
    }
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
    if (iVar2 == 0) {
      iVar2 = *(int *)local_c[2];
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + *(int *)local_c[2] * 4);
    }
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x170))
                        (*(int **)(param_1 + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar2 * 0x18));
    break;
  case 0xb:
    if (*(int *)(param_1 + 0x3c) == 1) {
      return local_8;
    }
    if (*(int *)(param_1 + 0x3c) == 2) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
      if (iVar2 == 0) {
        iVar2 = *(int *)local_c[2];
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 8) + *(int *)local_c[2] * 4);
      }
      if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x14 + iVar2 * 0x18) & 2) == 0) {
        return -0x7fffbffb;
      }
    }
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x40);
    iVar8 = *(int *)local_c[2];
    if (iVar2 != 0) {
      iVar8 = *(int *)(*(int *)(iVar2 + 8) + iVar8 * 4);
    }
    local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1ac))
                        (*(int **)(param_1 + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar8 * 0x18));
    break;
  case 0xc:
    if ((*(int *)(param_1 + 0x3c) != 1) &&
       ((iVar2 = *(int *)(param_1 + 0x118) << 0x1d, iVar2 < 0 ||
        ((*(byte *)(local_c + 0xc) & 1) != 0)))) {
      if (local_24 == 0xc000000) {
        if ((((char)piVar12[0xb] == '\0') || (iVar2 < 0)) || ((*(byte *)(local_c + 0xc) & 1) == 0))
        {
          uVar1 = *(undefined2 *)((int)local_c + 0x56);
          uVar7 = param_4 & 0xffff;
        }
        else {
          uVar1 = (undefined2)piVar12[7];
          puVar11 = puVar11 + (uint)*(ushort *)(local_c + 0x15) * -8;
          uVar7 = 0;
        }
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x178))
                            (*(int **)(param_1 + 8),uVar7,puVar11,uVar1);
      }
      else if (local_24 == 0xc010000) {
        if (((*(char *)((int)piVar12 + 0x2d) == '\0') || (iVar2 < 0)) ||
           ((*(byte *)(local_c + 0xc) & 1) == 0)) {
          uVar1 = *(undefined2 *)((int)local_c + 0x56);
          uVar7 = param_4 & 0xffff;
        }
        else {
          uVar1 = *(undefined2 *)((int)piVar12 + 0x1e);
          puVar11 = puVar11 + (uint)*(ushort *)(local_c + 0x15) * -2;
          uVar7 = 0;
        }
        local_8 = FUN_006295c4(*(undefined4 *)(param_1 + 8),uVar7,puVar11,uVar1);
      }
      else if (local_24 == 0xc020000) {
        if (((*(char *)((int)piVar12 + 0x2e) == '\0') || (iVar2 < 0)) ||
           ((*(byte *)(local_c + 0xc) & 1) == 0)) {
          uVar1 = *(undefined2 *)((int)local_c + 0x56);
          uVar7 = param_4 & 0xffff;
        }
        else {
          uVar1 = (undefined2)piVar12[8];
          puVar11 = puVar11 + (uint)*(ushort *)(local_c + 0x15) * -8;
          uVar7 = 0;
        }
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x180))
                            (*(int **)(param_1 + 8),uVar7,puVar11,uVar1);
      }
    }
    break;
  case 0xd:
    if ((*(int *)(param_1 + 0x3c) != 1) &&
       ((iVar2 = *(int *)(param_1 + 0x118) << 0x1d, iVar2 < 0 ||
        ((*(byte *)(local_c + 0xc) & 1) != 0)))) {
      if (local_24 == 0xd000000) {
        if ((((char)piVar12[0xc] == '\0') || (iVar2 < 0)) || ((*(byte *)(local_c + 0xc) & 1) == 0))
        {
          uVar1 = *(undefined2 *)((int)local_c + 0x56);
          uVar7 = param_4 & 0xffff;
        }
        else {
          uVar1 = (undefined2)piVar12[9];
          puVar11 = puVar11 + (uint)*(ushort *)(local_c + 0x15) * -8;
          uVar7 = 0;
        }
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1b4))
                            (*(int **)(param_1 + 8),uVar7,puVar11,uVar1);
      }
      else if (local_24 == 0xd010000) {
        if (((*(char *)((int)piVar12 + 0x31) == '\0') || (iVar2 < 0)) ||
           ((*(byte *)(local_c + 0xc) & 1) == 0)) {
          uVar1 = *(undefined2 *)((int)local_c + 0x56);
          uVar7 = param_4 & 0xffff;
        }
        else {
          uVar1 = *(undefined2 *)((int)piVar12 + 0x26);
          puVar11 = puVar11 + (uint)*(ushort *)(local_c + 0x15) * -2;
          uVar7 = 0;
        }
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1c4))
                            (*(int **)(param_1 + 8),uVar7,puVar11,uVar1);
      }
      else if (local_24 == 0xd020000) {
        if (((*(char *)((int)piVar12 + 0x32) == '\0') || (iVar2 < 0)) ||
           ((*(byte *)(local_c + 0xc) & 1) == 0)) {
          uVar1 = *(undefined2 *)((int)local_c + 0x56);
          uVar7 = param_4 & 0xffff;
        }
        else {
          uVar1 = (undefined2)piVar12[10];
          puVar11 = puVar11 + (uint)*(ushort *)(local_c + 0x15) * -8;
          uVar7 = 0;
        }
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1bc))
                            (*(int **)(param_1 + 8),uVar7,puVar11,uVar1);
      }
    }
    break;
  case 0xe:
    if (*puVar11 != 0) {
      if (*(int *)(param_1 + 0x3c) == 4) {
        iVar2 = (puVar11[1] - 1) + (uint)*puVar11;
        iVar8 = iVar2 * 100 + *(int *)(param_1 + 0x2c);
        if ((*(byte *)(iVar8 + 8) & 1) == 0) {
          FUN_00637dd3(iVar2,0xffff);
        }
        else {
          FUN_00637a2f(iVar8);
        }
      }
      else {
        local_8 = FUN_00637dd3((ushort)(puVar11[1] + *puVar11) - 1,0xffff);
      }
    }
    break;
  case 0xf:
    if (*puVar11 == 0) {
      return local_8;
    }
    if (*(int *)(param_1 + 0x3c) == 4) {
      iVar2 = FUN_006378f2(piVar12,local_c,local_c + 0x19);
      return iVar2;
    }
    param_2 = (ushort)(puVar11[1] + *puVar11) - 1;
    uVar7 = param_4;
LAB_00637fdc:
    iVar2 = FUN_00637dd3(param_2,uVar7);
    return iVar2;
  case 0x10:
    iVar2 = (**(code **)(*(int *)local_c[0xe] + 0xc))((int *)local_c[0xe]);
    if (*(int *)(iVar2 + 0x4c) != 0) {
      iVar8 = *(int *)(iVar2 + 0x28);
      iVar10 = *piVar12;
      piVar3 = (int *)(*(int *)(iVar2 + 0x5c) + iVar2);
      param_3 = piVar3 + 1;
      for (param_4 = *piVar3; param_4 != 0; param_4 = param_4 + -1) {
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x178))
                            (*(undefined4 *)(param_1 + 8),*param_3,*param_3 * 0x10 + iVar8 + iVar10,
                             param_3[1]);
        param_3 = param_3 + 2;
      }
    }
    if (*(int *)(iVar2 + 0x50) != 0) {
      iVar8 = *(int *)(iVar2 + 0x2c);
      iVar10 = *piVar12;
      piVar3 = (int *)(*(int *)(iVar2 + 0x60) + iVar2);
      param_3 = piVar3 + 1;
      for (param_4 = *piVar3; param_4 != 0; param_4 = param_4 + -1) {
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x188))
                            (*(undefined4 *)(param_1 + 8),*param_3,iVar8 + iVar10 + *param_3 * 4,
                             param_3[1]);
        param_3 = param_3 + 2;
      }
    }
    if (*(int *)(iVar2 + 0x54) != 0) {
      param_4 = *(int *)(iVar2 + 0x30) + *piVar12;
      param_3 = (int *)(*(int *)(iVar2 + 100) + iVar2);
      piVar12 = param_3 + 1;
      for (param_3 = (int *)*param_3; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 + -1)) {
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1bc))
                            (*(int **)(param_1 + 8),*piVar12,*piVar12 * 0x10 + param_4,piVar12[1]);
        piVar12 = piVar12 + 2;
      }
    }
    break;
  case 0x11:
    iVar2 = (**(code **)(*(int *)local_c[0xe] + 0xc))((int *)local_c[0xe]);
    if (*(int *)(iVar2 + 0x4c) != 0) {
      iVar8 = *(int *)(iVar2 + 0x28);
      iVar10 = *piVar12;
      piVar3 = (int *)(*(int *)(iVar2 + 0x5c) + iVar2);
      param_3 = piVar3 + 1;
      for (param_4 = *piVar3; param_4 != 0; param_4 = param_4 + -1) {
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1b4))
                            (*(undefined4 *)(param_1 + 8),*param_3,*param_3 * 0x10 + iVar8 + iVar10,
                             param_3[1]);
        param_3 = param_3 + 2;
      }
    }
    if (*(int *)(iVar2 + 0x50) != 0) {
      iVar8 = *(int *)(iVar2 + 0x2c);
      iVar10 = *piVar12;
      piVar3 = (int *)(*(int *)(iVar2 + 0x60) + iVar2);
      param_3 = piVar3 + 1;
      for (param_4 = *piVar3; param_4 != 0; param_4 = param_4 + -1) {
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1c4))
                            (*(undefined4 *)(param_1 + 8),*param_3,iVar8 + iVar10 + *param_3 * 4,
                             param_3[1]);
        param_3 = param_3 + 2;
      }
    }
    if (*(int *)(iVar2 + 0x54) != 0) {
      param_4 = *(int *)(iVar2 + 0x30) + *piVar12;
      param_3 = (int *)(*(int *)(iVar2 + 100) + iVar2);
      piVar12 = param_3 + 1;
      for (param_3 = (int *)*param_3; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 + -1)) {
        local_8 = (**(code **)(**(int **)(param_1 + 8) + 0x1bc))
                            (*(int **)(param_1 + 8),*piVar12,*piVar12 * 0x10 + param_4,piVar12[1]);
        piVar12 = piVar12 + 2;
      }
    }
  }
  return local_8;
}

