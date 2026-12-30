// FUN_0060cbbe at 0060cbbe

int __thiscall
FUN_0060cbbe(int param_1,int *param_2,int *param_3,uint param_4,int *param_5,uint param_6,
            uint param_7,uint *param_8,uint *param_9)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  double dVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int local_6c [3];
  undefined4 *local_60;
  int local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_6 == 0) {
LAB_0060cdc2:
    uVar10 = 0x6d283800000db0;
    goto LAB_0060d2e7;
  }
  local_8 = 0;
  if (param_4 == 0) {
    local_c = 1;
  }
  else {
    local_c = param_6 / param_4;
  }
  iVar6 = FUN_005fff92(*param_8,&local_38);
  if (-1 < iVar6) {
    if (0.0 <= local_38) {
      if (0.0 < local_38) {
        local_38 = local_38 + *(double *)(param_1 + 0xb0);
      }
      else {
        local_38 = 0.0;
      }
    }
    else {
      local_38 = local_38 - *(double *)(param_1 + 0xb0);
    }
    if (0.0 <= local_30) {
      if (0.0 < local_30) {
        local_30 = local_30 + *(double *)(param_1 + 0xb0);
      }
      else {
        local_30 = 0.0;
      }
    }
    else {
      local_30 = local_30 - *(double *)(param_1 + 0xb0);
    }
    iVar6 = thunk_FUN_0041d06a(local_38);
    if ((iVar6 == 0) || (local_38 < 0.0)) {
      local_8 = 0;
    }
    else {
      local_8 = __ftol();
    }
    if ((local_30 < 0.0) || (param_6 <= local_8 * param_4)) {
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 1;
        if (param_3 == (int *)0x0) {
          return 0;
        }
        goto code_r0x0060cdbb;
      }
      goto LAB_0060cdc2;
    }
    iVar6 = thunk_FUN_0041d06a(local_30);
    if (iVar6 == 0) {
      iVar6 = local_c - 1;
    }
    else {
      iVar6 = __ftol();
    }
    if (iVar6 + 1U < local_c) {
      local_c = iVar6 + 1U;
    }
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  if ((param_9 == (uint *)0x0) && (iVar6 = FUN_00604762(param_7,param_5,param_6), iVar6 < 0)) {
    return iVar6;
  }
  param_7 = 0xffffffff;
  uVar9 = 0;
  local_14 = 0;
  if (param_6 != 0) {
    do {
      uVar8 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                                 param_5[uVar9] * 4) + 4) * 4) + 4);
      local_14 = local_14 | uVar8;
      param_7 = param_7 & uVar8;
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_6);
  }
  local_24 = ~(local_14 >> 7) & 1;
  local_20 = param_7 & 2;
  local_28 = param_7 & 0x40;
  param_7 = param_7 & 0x400;
  if ((local_14 & 0x100000) == 0) {
    if ((param_7 == 0) && ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0)) goto LAB_0060cde0;
  }
  else if ((local_8 < *(uint *)(param_1 + 0x68)) || (*(uint *)(param_1 + 0x6c) < local_c)) {
    param_7 = 0;
LAB_0060cde0:
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  if (local_8 + 1 == local_c) {
    param_5 = param_5 + local_8 * param_4;
code_r0x0060cdbb:
    for (; param_4 != 0; param_4 = param_4 - 1) {
      *param_3 = *param_5;
      param_5 = param_5 + 1;
      param_3 = param_3 + 1;
    }
    return 0;
  }
  local_1c = param_4;
  local_14 = local_28;
  local_10 = local_28;
  if (param_4 < param_6) {
    local_18 = param_5;
    do {
      if ((local_10 == 0) && (local_14 == 0)) goto LAB_0060ce71;
      iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x14);
      iVar1 = *(int *)(iVar6 + *local_18 * 4);
      iVar6 = *(int *)(iVar6 + param_5[local_1c] * 4);
      if ((*(int *)(iVar1 + 4) == *(int *)(iVar6 + 4)) &&
         (*(int *)(iVar1 + 8) == *(int *)(iVar6 + 8))) {
        if (*(int *)(iVar1 + 0xc) != *(int *)(iVar6 + 0xc)) {
          local_10 = 0;
        }
        if (*(int *)(iVar1 + 0x10) != *(int *)(iVar6 + 0x10)) goto LAB_0060ce56;
      }
      else {
        local_10 = 0;
LAB_0060ce56:
        local_14 = 0;
      }
      local_18 = local_18 + 1;
      local_1c = local_1c + 1;
    } while (local_1c < param_6);
  }
  if (local_14 == 0) {
LAB_0060ce71:
    param_7 = 0;
  }
  if ((local_10 != 0) && (local_14 != 0)) goto code_r0x0060cdbb;
  if (param_7 == 0) {
LAB_0060cef9:
    local_20 = 0;
  }
  else {
    if (local_10 == 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x14);
      local_14 = 1;
      if (1 < param_4) {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14);
        local_18 = param_5 + param_4 + 1;
        do {
          if (*(int *)(*(int *)(iVar6 + param_5[param_4] * 4) + 0xc) -
              *(int *)(*(int *)(iVar6 + *param_5 * 4) + 0xc) !=
              *(int *)(*(int *)(iVar1 + *local_18 * 4) + 0xc) -
              *(int *)(*(int *)(iVar1 + param_5[local_14] * 4) + 0xc)) {
            param_7 = 0;
            break;
          }
          local_14 = local_14 + 1;
          local_18 = local_18 + 1;
        } while (local_14 < param_4);
      }
    }
    if (param_7 == 0) goto LAB_0060cef9;
  }
  if ((param_9 == (uint *)0x0) || (local_20 != 0)) {
    if (param_7 != 0) {
      iVar6 = 1;
      if (param_4 < param_6) {
        iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x14);
        iVar6 = *(int *)(*(int *)(iVar6 + param_5[param_4] * 4) + 0xc) -
                *(int *)(*(int *)(iVar6 + *param_5 * 4) + 0xc);
      }
      param_6 = *param_8;
      if ((iVar6 != 1) || ((*(byte *)(*(int *)(param_1 + 8) + 0x6f) & 1) == 0)) {
        dVar5 = (double)iVar6;
        if (iVar6 < 0) {
          dVar5 = dVar5 + 4294967296.0;
        }
        param_8 = (uint *)iVar6;
        param_9 = (uint *)FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,dVar5);
        if (param_9 == (uint *)0xffffffff) {
          return -0x7ff8fff2;
        }
        local_3c = 0xffffffff;
        local_38 = -NAN;
        local_30 = -NAN;
        if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + param_6 * 4) & 2) == 0) {
          iVar6 = FUN_006019f0(param_2,0x10200001,&local_3c,&param_6,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x10400001,&local_38,&local_3c,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x10100001,(int)&local_38 + 4,&local_38,0,8);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x20400001,&local_30,(int)&local_38 + 4,&local_3c,6);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_6 = (uint)local_30;
        }
        iVar6 = FUN_006019f0(param_2,0x20500001,(int)&local_30 + 4,&param_6,&param_9,2);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_6 = local_30._4_4_;
      }
      iVar6 = *(int *)(param_1 + 8);
      param_8 = *(uint **)(*(int *)(*(int *)(iVar6 + 0x14) + *param_5 * 4) + 8);
      if (param_8 != (uint *)0xffffffff) {
        *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x14) + (int)param_8 * 4) + 4) =
             *(undefined4 *)(iVar6 + 0x88);
        local_3c = 0xffffffff;
        local_38 = -NAN;
        local_30 = -NAN;
        if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_8 * 4) & 2) == 0) {
          iVar6 = FUN_006019f0(param_2,0x10200001,&local_3c,&param_8,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x10400001,&local_38,&local_3c,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x10100001,(int)&local_38 + 4,&local_38,0,8);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x20400001,&local_30,(int)&local_38 + 4,&local_3c,6);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_8 = (uint *)(uint)local_30;
        }
        iVar6 = FUN_006019f0(param_2,0x20400001,(int)&local_30 + 4,&param_8,&param_6,0);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_6 = local_30._4_4_;
      }
      if (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) {
        param_9 = (uint *)0xffffffff;
        iVar6 = FUN_006019f0(param_2,0x10000001,&param_9,&param_6,0,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_6 = (uint)param_9;
        *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_9 * 4) + 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
      }
      param_9 = (uint *)0x0;
      if (param_4 == 0) {
        return 0;
      }
      param_2 = param_5;
      do {
        iVar6 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x88),0,0,0);
        *(int *)(((int)param_3 - (int)param_5) + (int)param_2) = iVar6;
        if (iVar6 == -1) {
          return -0x7ff8fff2;
        }
        puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar6 * 4);
        FUN_0064acd9();
        puVar2[0xd] = 0xffffffff;
        puVar2[2] = param_6;
        *puVar2 = 0x1f;
        *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_1 + 0xa0);
        *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(param_1 + 0xa8);
        if (local_8 < local_c) {
          iVar6 = local_c - local_8;
          piVar7 = param_5 + local_8 * param_4 + (int)param_9;
          do {
            puVar3 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar7 * 4);
            *puVar2 = *puVar2 & *puVar3;
            if ((*puVar3 & 0x100) != 0) {
              if (*(double *)(puVar3 + 8) < *(double *)(puVar2 + 8)) {
                *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(puVar3 + 8);
              }
              if (*(double *)(puVar2 + 10) < *(double *)(puVar3 + 10)) {
                *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(puVar3 + 10);
              }
            }
            piVar7 = piVar7 + param_4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        if (*(double *)(puVar2 + 8) < *(double *)(puVar2 + 10) !=
            (*(double *)(puVar2 + 8) == *(double *)(puVar2 + 10))) {
          *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
        }
        if (*(double *)(puVar2 + 8) == *(double *)(puVar2 + 10)) {
          *(byte *)puVar2 = (byte)*puVar2 | 0x80;
        }
        param_9 = (uint *)((int)param_9 + 1);
        param_2 = param_2 + 1;
      } while (param_9 < param_4);
      return 0;
    }
    if (local_24 != 0) {
      if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *param_8 * 4) & 1) != 0) {
        iVar6 = FUN_005ffb11();
        if (iVar6 == 0) {
          return -0x7ff8fff2;
        }
        uVar9 = 0;
        if (param_4 != 0) {
          do {
            *(uint *)(iVar6 + uVar9 * 4) = *param_8;
            uVar9 = uVar9 + 1;
          } while (uVar9 < param_4);
        }
        uVar10 = FUN_005ffc2e(param_3,param_4);
        if (-1 < (int)uVar10) {
          iVar6 = FUN_00603b02(param_2,param_3,param_5,param_5 + param_4,
                               (int)((ulonglong)uVar10 >> 0x20),param_4);
          if (-1 < iVar6) {
            return 0;
          }
          return iVar6;
        }
        return (int)uVar10;
      }
      uVar9 = local_c - local_8;
      param_6 = uVar9;
      if ((uVar9 < 5) && (((param_4 == 1 && (local_28 == 0)) || ((param_4 < 5 && (local_10 != 0)))))
         ) {
        if ((*(int *)(param_1 + 0x58) != 0) &&
           ((1 < param_4 || ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0)))) {
          *(undefined4 *)(param_1 + 0x60) = 1;
        }
        iVar6 = FUN_005ffb11();
        if (iVar6 == 0) {
          return -0x7ff8fff2;
        }
        uVar10 = FUN_005ffc2e(iVar6,uVar9 * 7 + 4);
        iVar6 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) {
          return (int)uVar10;
        }
        uVar8 = 0;
        do {
          local_6c[uVar8] = iVar6;
          iVar6 = iVar6 + 4;
          uVar8 = uVar8 + 1;
        } while (uVar8 < 4);
        uVar8 = 4;
        do {
          local_6c[uVar8] = iVar6;
          iVar6 = iVar6 + uVar9 * 4;
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0xb);
        param_9 = (uint *)*param_8;
        iVar6 = *(int *)(param_1 + 8);
        if (((**(byte **)(*(int *)(iVar6 + 0x14) + (int)param_9 * 4) & 2) == 0) &&
           (((*(byte *)(iVar6 + 0x71) & 2) == 0 || ((*(byte *)(iVar6 + 0x6f) & 1) == 0)))) {
          iVar6 = FUN_006019f0(param_2,0x10200001,local_6c[0],&param_9,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x10400001,local_6c[1],local_6c[0],0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x10100001,local_6c[2],local_6c[1],0,8);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,0x20400001,local_60,local_6c[2],local_6c[0],6);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_9 = (uint *)*local_60;
        }
        if ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0) {
          uVar9 = 0;
          if (param_6 != 0) {
            param_8 = (uint *)(local_5c - (int)local_58);
            piVar7 = local_58;
            do {
              *(uint **)((int)param_8 + (int)piVar7) = param_9;
              param_7 = local_8 + uVar9;
              dVar5 = (double)(int)param_7;
              if ((int)param_7 < 0) {
                dVar5 = dVar5 + 4294967296.0;
              }
              iVar6 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
              *piVar7 = iVar6;
              if (iVar6 == -1) {
                return -0x7ff8fff2;
              }
              uVar9 = uVar9 + 1;
              piVar7 = piVar7 + 1;
            } while (uVar9 < param_6);
          }
          uVar9 = param_6 & 0xfffff;
          iVar6 = FUN_006019f0(param_2,uVar9 | 0x20400000,local_54,local_5c,local_58,2);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_0060440c(param_2,local_50,local_4c,local_54,param_6);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,uVar9 | 0x20300000,local_48,local_4c,local_50,0x17);
          if (iVar6 < 0) {
            return iVar6;
          }
        }
        else {
          if (local_8 != 0) {
            param_8 = (uint *)local_8;
            dVar5 = (double)(int)local_8;
            if ((int)local_8 < 0) {
              dVar5 = dVar5 + 4294967296.0;
            }
            param_7 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
            if (param_7 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            param_8 = (uint *)0xffffffff;
            iVar6 = FUN_006019f0(param_2,0x20400001,&param_8,&param_9,&param_7,4);
            if (iVar6 < 0) {
              return iVar6;
            }
            param_9 = param_8;
          }
          if (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) {
            param_8 = (uint *)0xffffffff;
            iVar6 = FUN_006019f0(param_2,0x10000001,&param_8,&param_9,0,4);
            if (iVar6 < 0) {
              return iVar6;
            }
            param_9 = param_8;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_8 * 4) + 4)
                 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
          }
          if (*(int *)(param_1 + 0x48) == -1) {
            iVar6 = FUN_0064b154(&DAT_006d16b4,0x751,4,4);
            *(int *)(param_1 + 0x48) = iVar6;
            if (iVar6 == -1) {
              return -0x7ff8fff2;
            }
            uVar9 = 0;
            do {
              uVar8 = 0;
              do {
                if (uVar9 == uVar8) {
                  uVar10 = 0x3ff0000000000000;
                }
                else {
                  uVar10 = 0;
                }
                iVar6 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x48),uVar9,uVar8,uVar10);
                if (iVar6 == -1) {
                  return -0x7ff8fff2;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < 4);
              uVar9 = uVar9 + 1;
            } while (uVar9 < 4);
          }
          uVar9 = 0;
          if (param_6 != 0) {
            do {
              iVar6 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x48),0,uVar9,0);
              local_48[uVar9] = iVar6;
              if (iVar6 == -1) {
                return -0x7ff8fff2;
              }
              puVar4 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar6 * 4);
              *(undefined8 *)(puVar4 + 8) = 0;
              uVar9 = uVar9 + 1;
              *(undefined8 *)(puVar4 + 10) = 0x3ff0000000000000;
              puVar4[2] = param_9;
              *puVar4 = 0x117;
            } while (uVar9 < param_6);
          }
        }
        iVar6 = FUN_005ffc2e(param_3,param_4);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_8 = (uint *)0x0;
        if (param_4 == 0) {
          return 0;
        }
        uVar9 = param_6 & 0xfffff;
        while( true ) {
          uVar8 = 0;
          if (param_6 != 0) {
            piVar7 = param_5 + local_8 * param_4 + (int)param_8;
            do {
              *(int *)(local_44 + uVar8 * 4) = *piVar7;
              uVar8 = uVar8 + 1;
              piVar7 = piVar7 + param_4;
            } while (uVar8 < param_6);
          }
          iVar6 = FUN_006019f0(param_2,uVar9 | 0x50000000,param_3,local_44,local_48,0);
          if (iVar6 < 0) break;
          param_8 = (uint *)((int)param_8 + 1);
          param_3 = param_3 + 1;
          if (param_4 <= param_8) {
            return 0;
          }
        }
        return iVar6;
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(param_1 + 0x60) = 1;
      }
      iVar6 = FUN_005ffb11();
      if (iVar6 == 0) {
        return -0x7ff8fff2;
      }
      uVar10 = FUN_005ffc2e(iVar6,(param_4 + uVar9 * 3) * 2 + 4);
      iVar6 = (int)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 0) {
        return (int)uVar10;
      }
      uVar8 = 0;
      do {
        local_6c[uVar8] = iVar6;
        iVar6 = iVar6 + 4;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 4);
      uVar8 = 4;
      do {
        local_6c[uVar8] = iVar6;
        iVar6 = iVar6 + uVar9 * 4;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 10);
      uVar9 = 10;
      do {
        local_6c[uVar9] = iVar6;
        iVar6 = iVar6 + param_4 * 4;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0xc);
      param_9 = (uint *)*param_8;
      if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_9 * 4) & 2) == 0) {
        iVar6 = FUN_006019f0(param_2,0x10200001,local_6c[0],&param_9,0,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_006019f0(param_2,0x10400001,local_6c[1],local_6c[0],0,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_006019f0(param_2,0x10100001,local_6c[2],local_6c[1],0,8);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_006019f0(param_2,0x20400001,local_60,local_6c[2],local_6c[0],6);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_9 = (uint *)*local_60;
      }
      if (((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0) || (4 < param_6)) {
        uVar9 = 0;
        if (param_6 != 0) {
          param_8 = (uint *)(local_5c - (int)local_58);
          piVar7 = local_58;
          do {
            *(uint **)((int)param_8 + (int)piVar7) = param_9;
            param_7 = local_8 + uVar9;
            dVar5 = (double)(int)param_7;
            if ((int)param_7 < 0) {
              dVar5 = dVar5 + 4294967296.0;
            }
            iVar6 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
            *piVar7 = iVar6;
            if (iVar6 == -1) {
              return -0x7ff8fff2;
            }
            uVar9 = uVar9 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar9 < param_6);
        }
        uVar9 = param_6 & 0xfffff;
        iVar6 = FUN_006019f0(param_2,uVar9 | 0x20400000,local_54,local_5c,local_58,2);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_0060440c(param_2,local_50,local_4c,local_54,param_6);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_006019f0(param_2,uVar9 | 0x20300000,local_48,local_4c,local_50,0x17);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      else {
        if (local_8 != 0) {
          param_8 = (uint *)local_8;
          dVar5 = (double)(int)local_8;
          if ((int)local_8 < 0) {
            dVar5 = dVar5 + 4294967296.0;
          }
          param_7 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
          if (param_7 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          param_8 = (uint *)0xffffffff;
          iVar6 = FUN_006019f0(param_2,0x20400001,&param_8,&param_9,&param_7,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_9 = param_8;
        }
        if (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) {
          param_8 = (uint *)0xffffffff;
          iVar6 = FUN_006019f0(param_2,0x10000001,&param_8,&param_9,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_9 = param_8;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_8 * 4) + 4) =
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
        }
        if (*(int *)(param_1 + 0x48) == -1) {
          iVar6 = FUN_0064b154(&DAT_006d16b4,0x751,4,4);
          *(int *)(param_1 + 0x48) = iVar6;
          if (iVar6 == -1) {
            return -0x7ff8fff2;
          }
          uVar9 = 0;
          do {
            uVar8 = 0;
            do {
              if (uVar9 == uVar8) {
                uVar10 = 0x3ff0000000000000;
              }
              else {
                uVar10 = 0;
              }
              iVar6 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x48),uVar9,uVar8,uVar10);
              if (iVar6 == -1) {
                return -0x7ff8fff2;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < 4);
            uVar9 = uVar9 + 1;
          } while (uVar9 < 4);
        }
        uVar9 = 0;
        if (param_6 != 0) {
          do {
            iVar6 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x48),0,uVar9,0);
            local_48[uVar9] = iVar6;
            if (iVar6 == -1) {
              return -0x7ff8fff2;
            }
            puVar4 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar6 * 4);
            *(undefined8 *)(puVar4 + 8) = 0;
            uVar9 = uVar9 + 1;
            *(undefined8 *)(puVar4 + 10) = 0x3ff0000000000000;
            puVar4[2] = param_9;
            *puVar4 = 0x117;
          } while (uVar9 < param_6);
        }
      }
      uVar9 = 0;
      if (param_4 != 0) {
        do {
          param_3[uVar9] = *(int *)(param_1 + 0x24);
          uVar9 = uVar9 + 1;
        } while (uVar9 < param_4);
      }
      param_7 = 0;
      if (param_6 == 0) {
        return 0;
      }
      param_8 = local_48;
      param_5 = param_5 + local_8 * param_4;
      while( true ) {
        if (param_4 != 0) {
          piVar7 = param_3;
          uVar9 = param_4;
          do {
            *(uint *)((local_44 - (int)param_3) + (int)piVar7) = *param_8;
            *(int *)((local_40 - (int)param_3) + (int)piVar7) = *piVar7;
            piVar7 = piVar7 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        iVar6 = FUN_005ffc2e(param_3,param_4);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar9 = *(uint *)(*(int *)(param_1 + 8) + 0x6c);
        if (((char)uVar9 < '\0') && ((uVar9 & 4) == 0)) {
          iVar6 = FUN_00603b02(param_2,param_3,local_40,param_5,local_44,param_4);
        }
        else {
          iVar6 = FUN_006019f0(param_2,param_4 & 0xfffff | 0x20500000,param_3,local_44,param_5,0);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_006019f0(param_2,param_4 & 0xfffff | 0x20400000,param_3,param_3,local_40,0);
        }
        if (iVar6 < 0) break;
        param_7 = param_7 + 1;
        param_8 = param_8 + 1;
        param_5 = param_5 + param_4;
        if (param_6 <= param_7) {
          return 0;
        }
      }
      return iVar6;
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 1;
      return -0x7fffbffb;
    }
    uVar10 = 0x6d27b800000db8;
  }
  else {
    if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x44) != 0)) {
      return -0x7fffbffb;
    }
    uVar10 = 0x6d27f000000dac;
  }
LAB_0060d2e7:
  FUN_00601369(param_1,param_2,uVar10);
  return -0x7fffbffb;
}

