// FUN_006019f0 at 006019f0

int __thiscall
FUN_006019f0(int param_1,uint param_2,uint param_3,int param_4,int *param_5,uint *param_6,
            uint param_7)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uVar12;
  int local_24 [2];
  undefined4 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar4 = param_3;
  if (((param_3 & 0xfff00000) == 0x20500000) && ((param_7 & 4) != 0)) {
    uVar3 = param_3 & 0xfffff;
    param_3 = 0;
    if (uVar3 != 0) {
      local_8 = (int)param_6 - (int)param_5;
      piVar10 = param_5;
      do {
        if ((*piVar10 != *(int *)(local_8 + (int)piVar10)) ||
           ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar10 * 4) & 1) == 0)) break;
        param_3 = param_3 + 1;
        piVar10 = piVar10 + 1;
      } while (param_3 < uVar3);
    }
    if (param_3 == uVar3) {
      uVar4 = uVar3 | 0x10000000;
    }
  }
  local_c = param_1;
  if (uVar4 == 0x50000001) {
    uVar12 = 0x20500001;
LAB_00601b09:
    iVar5 = FUN_006019f0(param_2,uVar12,param_4,param_5,CONCAT44(param_7,param_6));
    if (-1 < iVar5) {
      return 0;
    }
    return iVar5;
  }
  if ((uVar4 == 0x50000002) && ((*(byte *)(*(int *)(param_1 + 8) + 0x6c) & 0x20) == 0)) {
    local_14 = -1;
    local_10 = 0xffffffff;
    iVar5 = FUN_006019f0(param_2,0x20500001,&local_14,param_5,param_6,param_7 & 0x40);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = FUN_006019f0(param_2,0x20500001,&local_10,param_5 + 1,param_6 + 1,param_7 & 0x40);
    if (iVar5 < 0) {
      return iVar5;
    }
    param_6 = &local_10;
    param_5 = &local_14;
    uVar12 = 0x20400001;
    goto LAB_00601b09;
  }
  if (((*(byte *)(*(int *)(param_1 + 8) + 0x6c) & 0x80) != 0) &&
     ((((local_10 = uVar4 & 0xfff00000, local_10 == 0x20000000 || (local_10 == 0x20100000)) ||
       (local_10 == 0x20200000)) || (local_10 == 0x20300000)))) {
    uVar4 = uVar4 & 0xfffff;
    local_c = FUN_004eea60();
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    uVar3 = 0;
    iVar5 = local_c;
    do {
      local_24[uVar3] = iVar5;
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + uVar4 * 4;
    } while (uVar3 < 4);
    if (uVar4 != 0) {
      iVar5 = (int)param_5 - (int)local_1c;
      iVar8 = (int)param_6 - (int)local_1c;
      local_18 = local_18 - (int)local_1c;
      local_8 = uVar4;
      do {
        if (local_10 == 0x20000000) {
          *local_1c = *(undefined4 *)(iVar8 + (int)local_1c);
          uVar12 = *(undefined4 *)(iVar5 + (int)local_1c);
LAB_00601bf6:
          *(undefined4 *)(local_18 + (int)local_1c) = uVar12;
        }
        else {
          if (local_10 == 0x20100000) {
            *local_1c = *(undefined4 *)(iVar5 + (int)local_1c);
            uVar12 = *(undefined4 *)(iVar8 + (int)local_1c);
            goto LAB_00601bf6;
          }
          if (local_10 == 0x20200000) {
            *local_1c = *(undefined4 *)(param_1 + 0x24);
            uVar12 = *(undefined4 *)(param_1 + 0x20);
            goto LAB_00601bf6;
          }
          if (local_10 == 0x20300000) {
            *local_1c = *(undefined4 *)(param_1 + 0x20);
            uVar12 = *(undefined4 *)(param_1 + 0x24);
            goto LAB_00601bf6;
          }
        }
        local_1c = local_1c + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    iVar5 = FUN_005ffc2e(local_24[0],uVar4);
    if ((-1 < iVar5) && (iVar5 = FUN_005ffc2e(local_24[1],uVar4), -1 < iVar5)) {
      iVar5 = FUN_006019f0(param_2,uVar4 | 0x10100000,local_24[0],param_6,0,param_7 & 0x40);
      if ((-1 < iVar5) &&
         ((iVar5 = FUN_006019f0(param_2,uVar4 | 0x20400000,local_24[1],param_5,local_24[0],
                                param_7 & 0x40), -1 < iVar5 &&
          (iVar5 = FUN_006019f0(param_2,uVar4 | 0x30000000,param_4,local_24[1],local_c + uVar4 * 8,
                                param_7), -1 < iVar5)))) {
        iVar5 = 0;
      }
    }
    FUN_004eead0();
    return iVar5;
  }
  local_8 = FUN_0064b20d(uVar4,0xffffffff,0xffffffff);
  if (local_8 < *(uint *)(*(int *)(param_1 + 8) + 0xc)) {
    puVar9 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x18) + local_8 * 4);
  }
  else {
    puVar9 = (uint *)0x0;
  }
  if (puVar9 == (uint *)0x0) {
    return -0x7ff8fff2;
  }
  if ((puVar9[3] == 0) && (puVar9[1] == 0)) {
    *puVar9 = 0;
    return 0;
  }
  uVar4 = FUN_0064abea(0,0);
  uVar3 = FUN_0064a447(0,0);
  iVar5 = local_c;
  local_10 = uVar3 * 4;
  iVar8 = puVar9[1] - uVar3;
  piVar10 = (int *)puVar9[2];
  for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar10 = *param_5;
    param_5 = param_5 + 1;
    piVar10 = piVar10 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(char *)piVar10 = (char)*param_5;
    param_5 = (int *)((int)param_5 + 1);
    piVar10 = (int *)((int)piVar10 + 1);
  }
  puVar7 = (uint *)(puVar9[2] + local_10);
  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *param_6;
    param_6 = param_6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = 0;
  if (puVar9[1] != 0) {
    do {
      uVar1 = *(uint *)(puVar9[2] + uVar3 * 4);
      if (uVar1 < *(uint *)(*(int *)(local_c + 8) + 8)) {
        iVar8 = *(int *)(*(int *)(*(int *)(local_c + 8) + 0x14) + uVar1 * 4);
      }
      else {
        iVar8 = 0;
      }
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x5c) = *(int *)(iVar8 + 0x5c) + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < puVar9[1]);
  }
  param_6 = (uint *)0x0;
  if (uVar4 != 0) {
    do {
      param_5 = (int *)0x0;
      if ((param_4 != 0) && (uVar3 = *(uint *)(param_4 + (int)param_6 * 4), uVar3 != 0xffffffff)) {
        if (uVar3 < *(uint *)(*(int *)(iVar5 + 8) + 8)) {
          param_5 = *(int **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + uVar3 * 4);
        }
        else {
          param_5 = (int *)0x0;
        }
        if (param_5 == (int *)0x0) {
          FUN_00601369(iVar5,0,0,"internal error: result register invalid");
          return -0x7fffbffb;
        }
      }
      local_10 = FUN_0064b1ad(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x88),0,0,0);
      if (local_10 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      if (local_10 < *(uint *)(*(int *)(iVar5 + 8) + 8)) {
        puVar7 = *(uint **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + local_10 * 4);
      }
      else {
        puVar7 = (uint *)0x0;
      }
      if (puVar7 == (uint *)0x0) {
        return -0x7ff8fff2;
      }
      *puVar7 = param_7;
      puVar7[0x12] = local_8;
      puVar7[4] = (uint)param_6;
      if ((param_7 & 0xe000000) == 0) {
        *puVar7 = *(uint *)(iVar5 + 100) | param_7;
      }
      puVar7[5] = *(uint *)(iVar5 + 0x30);
      puVar7[6] = *(uint *)(iVar5 + 0x34);
      iVar8 = (int)param_6 * 4;
      *(uint *)(iVar8 + puVar9[4]) = local_10;
      if (param_4 != 0) {
        *(uint *)(iVar8 + param_4) = local_10;
      }
      if (param_5 != (int *)0x0) {
        puVar7[0xc] = *(uint *)((int)param_5 + 0x30);
        puVar7[0x18] = *(uint *)((int)param_5 + 0x60);
        puVar7[0x19] = *(uint *)((int)param_5 + 100);
      }
      if ((puVar7[0xc] != 0xffffffff) &&
         (*(undefined4 *)(*(int *)(iVar5 + 0x18) + puVar7[0xc] * 4) =
               *(undefined4 *)(iVar8 + puVar9[4]), puVar7[0x18] == 0)) {
        FUN_00601369(iVar5,0,0,"internal error: argument missing context (A%u)");
      }
      param_6 = (uint *)((int)param_6 + 1);
    } while (param_6 < uVar4);
  }
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      FUN_005fff92(*(undefined4 *)(puVar9[4] + uVar3 * 4),0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  if (((*(byte *)(iVar5 + 0x14) & 4) == 0) && (iVar8 = FUN_0064a67c(), iVar8 == 0)) {
    uVar3 = 0;
    bVar11 = uVar4 == 0;
    if (uVar4 != 0) {
      do {
        iVar8 = *(int *)(puVar9[4] + uVar3 * 4);
        if (((**(byte **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + iVar8 * 4) & 0x40) != 0) ||
           (iVar8 = FUN_00601854(iVar8,&local_14), iVar8 < 0)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
      bVar11 = uVar3 == uVar4;
    }
    if (bVar11) {
      *puVar9 = uVar4 & 0xfffff | 0x10000000;
      uVar3 = 0;
      puVar9[1] = puVar9[3];
      if (uVar4 != 0) {
        do {
          uVar12 = FUN_0064b1ad(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x78),0,0,
                                *(undefined8 *)
                                 (*(int *)(*(int *)(*(int *)(iVar5 + 8) + 0x14) +
                                          *(int *)(puVar9[4] + uVar3 * 4) * 4) + 0x20));
          *(undefined4 *)(puVar9[2] + uVar3 * 4) = uVar12;
          if (*(int *)(puVar9[2] + uVar3 * 4) == -1) {
            return -0x7ff8fff2;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
    }
  }
  uVar3 = *puVar9 & 0xfff00000;
  if (uVar3 < 0x20500001) {
    if (uVar3 != 0x20500000) {
      if (uVar3 == 0x10000000) {
        param_7 = 0;
        if (uVar4 != 0) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
            puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
            uVar3 = *(uint *)(param_7 * 4 + puVar9[2]);
            puVar2 = *(uint **)(iVar8 + uVar3 * 4);
            puVar7[0xd] = uVar3;
            *puVar7 = *puVar7 | *puVar2;
            *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(puVar2 + 8);
            *(undefined8 *)(puVar7 + 10) = *(undefined8 *)(puVar2 + 10);
            param_7 = param_7 + 1;
          } while (param_7 < uVar4);
        }
        goto LAB_006021f1;
      }
      if (uVar3 == 0x10100000) {
        param_7 = 0;
        if (uVar4 != 0) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
            puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
            *puVar7 = *puVar7 | **(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[2]) * 4) & 2;
            param_7 = param_7 + 1;
          } while (param_7 < uVar4);
        }
        goto LAB_006021f1;
      }
      if ((uVar3 != 0x20000000) && (uVar3 != 0x20100000)) {
        if ((uVar3 == 0x20400000) && (param_7 = 0, uVar4 != 0)) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
            puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
            *puVar7 = *puVar7 | **(uint **)(iVar8 + *(int *)(puVar9[2] + (puVar9[3] + param_7) * 4)
                                                    * 4) &
                                **(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[2]) * 4) & 2;
            param_7 = param_7 + 1;
          } while (param_7 < uVar4);
        }
        goto LAB_006021f1;
      }
    }
  }
  else if ((uVar3 != 0x20700000) && (uVar3 != 0x20800000)) {
    if (uVar3 == 0x30000000) {
      param_5 = (int *)0x0;
      if (uVar4 != 0) {
        do {
          iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
          puVar7 = *(uint **)(iVar8 + *(int *)(puVar9[4] + (int)param_5 * 4) * 4);
          uVar3 = **(uint **)(iVar8 + *(int *)(puVar9[2] + ((int)param_5 + puVar9[3] * 2) * 4) * 4)
                  & **(uint **)(iVar8 + *(int *)(puVar9[2] + ((int)param_5 + puVar9[3]) * 4) * 4);
          if ((uVar3 & 1) == 0) {
            if ((uVar3 & 2) != 0) {
              *puVar7 = *puVar7 | 2;
            }
          }
          else {
            *puVar7 = *puVar7 | 0x17;
          }
          param_5 = (int *)((int)param_5 + 1);
        } while (param_5 < uVar4);
      }
    }
    else if (uVar3 == 0x50000000) {
      puVar7 = *(uint **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + *(int *)puVar9[4] * 4);
      param_7 = 0;
      if (uVar4 != 0) {
        param_5 = (int *)puVar9[2];
        iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
        piVar10 = param_5 + puVar9[3];
        do {
          if ((**(uint **)(iVar8 + *param_5 * 4) & **(uint **)(iVar8 + *piVar10 * 4) & 2) == 0)
          break;
          param_7 = param_7 + 1;
          param_5 = param_5 + 1;
          piVar10 = piVar10 + 1;
        } while (param_7 < uVar4);
      }
      if (param_7 == uVar4) {
        *puVar7 = *puVar7 | 2;
      }
    }
    goto LAB_006021f1;
  }
  param_7 = 0;
  if (uVar4 != 0) {
    do {
      iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
      puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
      uVar3 = **(uint **)(iVar8 + *(int *)(puVar9[2] + (puVar9[3] + param_7) * 4) * 4) &
              **(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[2]) * 4);
      if ((uVar3 & 1) == 0) {
        if ((uVar3 & 2) != 0) {
          *puVar7 = *puVar7 | 2;
        }
      }
      else {
        *puVar7 = *puVar7 | 0x17;
      }
      param_7 = param_7 + 1;
    } while (param_7 < uVar4);
  }
LAB_006021f1:
  puVar9[0xf] = param_2;
  puVar9[0xe] = *(uint *)(iVar5 + 0x38);
  return 0;
}

