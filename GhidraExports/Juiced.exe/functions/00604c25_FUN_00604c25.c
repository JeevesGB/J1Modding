// FUN_00604c25 at 00604c25

int __thiscall FUN_00604c25(int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int local_80;
  int *local_7c;
  int local_78;
  int *piStack_74;
  double local_70;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  byte *local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  local_48 = *(undefined4 *)(param_1 + 0x2c);
  local_4c = *(undefined4 *)(param_1 + 0x30);
  local_50 = *(undefined4 *)(param_1 + 0x34);
  local_60 = *(undefined4 *)(param_1 + 0x3c);
  local_64 = *(undefined4 *)(param_1 + 0x40);
  local_10 = (int *)0x0;
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_3c = 0;
  local_44 = 0;
  local_40 = 0;
  iVar5 = FUN_005fff92(param_3,&local_78);
  if ((-1 < iVar5) &&
     (((piVar6 = param_4, 0.0 < (double)CONCAT44(piStack_74,local_78) || (local_70 < 0.0)) ||
      (((double)CONCAT44(piStack_74,local_78) == 0.0 && (piVar6 = param_5, local_70 == 0.0)))))) {
    iVar5 = FUN_0060dd1a(piVar6,0);
    goto LAB_0060591a;
  }
  iVar5 = FUN_00604762(0,&param_3,1);
  if (iVar5 < 0) goto LAB_0060591a;
  local_34 = -1;
  iVar5 = *(int *)(param_1 + 8);
  pbVar8 = *(byte **)(*(int *)(iVar5 + 0x14) + param_3 * 4);
  local_14 = pbVar8;
  if ((*(int *)(pbVar8 + 0x48) == -1) ||
     (puVar1 = *(uint **)(*(int *)(iVar5 + 0x18) + *(int *)(pbVar8 + 0x48) * 4),
     (*puVar1 & 0xfff00000) != 0x20300000)) {
LAB_00604e65:
    if ((*pbVar8 & 1) == 0) {
      local_54 = 0xffffffff;
      local_38 = 0xffffffff;
      local_18 = -1;
      local_30 = -1;
      iVar5 = FUN_0060440c(param_2,&local_54,&local_38,&param_3,1);
      if (((iVar5 < 0) ||
          (iVar5 = FUN_006019f0(param_2,0x20200001,&local_18,&local_38,&local_54,0x17), iVar5 < 0))
         || (iVar5 = FUN_006019f0(param_2,0x20300001,&local_30,&local_38,&local_54,0x17), iVar5 < 0)
         ) goto LAB_0060591a;
    }
    else {
      local_38 = 0xffffffff;
      local_18 = -1;
      local_30 = -1;
      iVar5 = FUN_006019f0(param_2,0x10100001,&local_38,&param_3,0,0x10);
      if (((iVar5 < 0) ||
          (iVar5 = FUN_006019f0(param_2,0x10000001,&local_18,&param_3,0,0x17), iVar5 < 0)) ||
         (iVar5 = FUN_006019f0(param_2,0x20300001,&local_30,&local_38,&param_3,0x17), iVar5 < 0))
      goto LAB_0060591a;
      uVar10 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(pbVar8 + 4) * 4)
                        + 4);
      local_28 = (int *)0x1;
      if ((((uVar10 & 0x10) != 0) && ((uVar10 & 0x200) != 0)) && (*(int *)(pbVar8 + 8) == -1)) {
LAB_00604f1f:
        local_24 = (int *)0x1;
        goto LAB_00604fae;
      }
    }
    local_28 = (int *)0x1;
    local_24 = (int *)0x0;
  }
  else {
    local_2c = puVar1[3];
    uVar10 = 0;
    if (local_2c != 0) {
      piVar6 = (int *)puVar1[4];
      do {
        if (*piVar6 == param_3) break;
        uVar10 = uVar10 + 1;
        piVar6 = piVar6 + 1;
        local_28 = piVar6;
      } while (uVar10 < local_2c);
    }
    iVar2 = *(int *)(puVar1[2] + uVar10 * 4);
    local_24 = *(int **)(puVar1[2] + (local_2c + uVar10) * 4);
    iVar3 = *(int *)(*(int *)(*(int *)(iVar5 + 0x14) + iVar2 * 4) + 0x48);
    if (((iVar3 == -1) || ((**(byte **)(*(int *)(iVar5 + 0x14) + (int)local_24 * 4) & 1) == 0)) ||
       (puVar1 = *(uint **)(*(int *)(iVar5 + 0x18) + iVar3 * 4),
       (*puVar1 & 0xfff00000) != 0x10100000)) goto LAB_00604e65;
    local_2c = 0;
    if (puVar1[3] != 0) {
      piVar6 = (int *)puVar1[4];
      do {
        if (*piVar6 == iVar2) break;
        local_2c = local_2c + 1;
        piVar6 = piVar6 + 1;
      } while (local_2c < puVar1[3]);
    }
    if (*(int **)(puVar1[2] + local_2c * 4) != local_24) goto LAB_00604e65;
    iVar5 = FUN_00604762(0,&local_24,1);
    if (iVar5 < 0) goto LAB_0060591a;
    local_18 = -1;
    local_30 = -1;
    iVar5 = FUN_006019f0(param_2,0x10000001,&local_18,&local_24,0,0x17);
    if ((iVar5 < 0) ||
       (iVar5 = FUN_006019f0(param_2,0x10000001,&local_30,&param_3,0,0x17), iVar5 < 0))
    goto LAB_0060591a;
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)local_24 * 4);
    uVar10 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar5 + 4) * 4) +
                      4);
    local_28 = (int *)0x0;
    if (((uVar10 & 0x10) != 0) && (((uVar10 & 0x200) != 0 && (*(int *)(iVar5 + 8) == -1))))
    goto LAB_00604f1f;
    local_24 = (int *)0x0;
  }
LAB_00604fae:
  iVar5 = FUN_00604762(0,&local_18,1);
  if (iVar5 < 0) goto LAB_0060591a;
  puVar9 = *(undefined4 **)
            (*(int *)(*(int *)(param_1 + 8) + 0x10) +
            *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_18 * 4) + 4) * 4);
  local_2c = 0;
  local_14 = (byte *)0x1;
  if ((puVar9[1] & 0x800) == 0) {
LAB_0060506c:
    iVar5 = *(int *)(param_1 + 8);
    if (((*(int *)(iVar5 + 0x58) != 0) ||
        ((*(int *)(iVar5 + 0x54) != 0 && (local_24 != (int *)0x0)))) ||
       ((*(int *)(iVar5 + 0x34) != 0 && (*(int *)(param_1 + 0x30) == -1)))) {
      pbVar8 = (byte *)0x1;
LAB_00605091:
      local_2c = 1;
      local_14 = pbVar8;
    }
  }
  else {
    iVar5 = FUN_005cade0(*puVar9,0x62);
    if ((iVar5 == 0) && (iVar5 = FUN_005cade0(*puVar9,0x42), iVar5 == 0)) {
      if (((puVar9[1] & 0x800) == 0) ||
         ((iVar5 = FUN_005cade0(*puVar9,99), iVar5 == 0 &&
          (iVar5 = FUN_005cade0(*puVar9,0x43), iVar5 == 0)))) goto LAB_0060506c;
      iVar5 = *(int *)(param_1 + 8);
      if ((*(int *)(iVar5 + 0x58) != 0) ||
         ((*(int *)(iVar5 + 0x34) != 0 && (*(int *)(param_1 + 0x30) == -1)))) {
        local_14 = (byte *)0x1;
        local_2c = 1;
      }
      local_24 = (int *)0x0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8);
      pbVar8 = (byte *)0x0;
      if ((*(int *)(iVar5 + 0x54) != 0) && (local_24 != (int *)0x0)) goto LAB_00605091;
    }
  }
  if (*(int *)(iVar5 + 0x34) == 0) {
    if (local_14 != (byte *)0x0) {
      if (local_2c != 0) {
        if (local_24 == (int *)0x0) {
          if (*(uint *)(iVar5 + 0x58) <= *(uint *)(param_1 + 0x40)) goto LAB_006050bc;
        }
        else if (*(uint *)(iVar5 + 0x54) <= *(uint *)(param_1 + 0x3c)) {
LAB_006050bc:
          local_2c = 0;
        }
      }
      goto LAB_006050bf;
    }
  }
  else {
LAB_006050bf:
    if ((local_14 != (byte *)0x0) && ((*(byte *)(param_1 + 0x15) & 2) != 0)) {
      local_2c = 0;
    }
  }
  if ((local_2c != 0) && ((*(byte *)(param_1 + 0x15) & 4) != 0)) {
    local_14 = (byte *)0x0;
  }
  local_8 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  local_c = 0;
  local_10 = (int *)FUN_004eea60((int)local_8 << 2);
  if (((local_10 == (int *)0x0) ||
      (local_1c = (int *)FUN_004eea60((int)local_8 << 2), local_1c == (int *)0x0)) ||
     (local_20 = (int *)FUN_004eea60((int)local_8 << 2), local_20 == (int *)0x0)) {
LAB_00605915:
    iVar5 = -0x7ff8fff2;
    goto LAB_0060591a;
  }
  piVar6 = *(int **)(param_1 + 0x18);
  piVar11 = local_10;
  for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
    *piVar11 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar11 = piVar11 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(char *)piVar11 = (char)*piVar6;
    piVar6 = (int *)((int)piVar6 + 1);
    piVar11 = (int *)((int)piVar11 + 1);
  }
  if (local_2c == 0) {
LAB_00605410:
    if (local_14 == (byte *)0x0) goto LAB_00605641;
    if (param_4 == (int *)0x0) {
      piVar6 = local_10;
      piVar11 = local_1c;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
    }
    else {
      iVar5 = FUN_005ffc2e(param_1 + 0x2c,1);
      if (iVar5 < 0) goto LAB_0060591a;
      piVar6 = &local_18;
      if (local_28 == (int *)0x0) {
        piVar6 = &local_30;
      }
      iVar5 = FUN_006019f0(param_2,0x20500001,param_1 + 0x2c,&local_48,piVar6,0x17);
      if ((iVar5 < 0) || (iVar5 = FUN_0060dd1a(param_4,local_10), iVar5 < 0)) goto LAB_0060591a;
      piVar6 = *(int **)(param_1 + 0x18);
      piVar11 = local_1c;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar6 = local_10;
      piVar11 = *(int **)(param_1 + 0x18);
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      *(undefined4 *)(param_1 + 0x2c) = local_48;
      local_58 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_44 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    if (param_5 == (int *)0x0) {
      piVar6 = local_10;
      piVar11 = local_20;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
    }
    else {
      iVar5 = FUN_005ffc2e(param_1 + 0x2c,1);
      if (iVar5 < 0) goto LAB_0060591a;
      piVar6 = &local_30;
      if (local_28 == (int *)0x0) {
        piVar6 = &local_18;
      }
      iVar5 = FUN_006019f0(param_2,0x20500001,param_1 + 0x2c,&local_48,piVar6,0x17);
      if ((iVar5 < 0) || (iVar5 = FUN_0060dd1a(param_5,local_10), iVar5 < 0)) goto LAB_0060591a;
      piVar6 = *(int **)(param_1 + 0x18);
      piVar11 = local_20;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar6 = local_10;
      piVar11 = *(int **)(param_1 + 0x18);
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      local_40 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x2c) = local_48;
      local_3c = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    local_c = 0;
    param_4 = (int *)0x0;
    if (local_8 != (int *)0x0) {
      local_2c = (int)local_20 - (int)local_1c;
      param_5 = local_1c;
      do {
        iVar5 = *param_5;
        local_24 = (int *)((int)param_5 + local_2c);
        iVar2 = *local_24;
        if (iVar5 != iVar2) {
          if (iVar5 != -1) {
            iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14);
            iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x74);
            if (iVar4 != *(int *)(*(int *)(iVar3 + iVar5 * 4) + 4)) {
              if ((iVar2 == -1) || (iVar4 == *(int *)(*(int *)(iVar3 + iVar2 * 4) + 4))) {
                *local_24 = iVar5;
                *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4) = iVar5;
              }
              else {
                local_c = local_c + 1;
              }
              goto LAB_0060562d;
            }
          }
          *param_5 = iVar2;
          *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4) = iVar2;
        }
LAB_0060562d:
        param_4 = (int *)((int)param_4 + 1);
        param_5 = param_5 + 1;
      } while (param_4 < local_8);
      goto LAB_00605641;
    }
  }
  else {
    local_2c = *(uint *)(*(int *)(param_1 + 8) + 0xc);
    if (*(int *)(*(int *)(param_1 + 8) + 0x34) == 0) {
      if (local_24 == (int *)0x0) {
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      }
      else {
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
    }
    local_34 = -1;
    iVar5 = FUN_006019f0(param_2,0x10f00001,&local_34,&local_18,0,0);
    if (iVar5 < 0) goto LAB_0060591a;
    iVar5 = *(int *)(param_1 + 8);
    if (*(int *)(iVar5 + 0x34) == 0) {
      uVar7 = *(undefined4 *)(iVar5 + 0xa0);
    }
    else {
      uVar7 = *(undefined4 *)(iVar5 + 0x90);
    }
    *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x14) + local_34 * 4) + 4) = uVar7;
    if (param_4 == (int *)0x0) {
      piVar6 = local_10;
      piVar11 = local_1c;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
    }
    else {
      *(int *)(param_1 + 0x30) = local_34;
      *(int **)(param_1 + 0x34) = local_28;
      iVar5 = FUN_0060dd1a(param_4,local_10);
      if (iVar5 < 0) goto LAB_0060591a;
      piVar6 = *(int **)(param_1 + 0x18);
      piVar11 = local_1c;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar6 = local_10;
      piVar11 = *(int **)(param_1 + 0x18);
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      *(undefined4 *)(param_1 + 0x30) = local_4c;
      *(undefined4 *)(param_1 + 0x34) = local_50;
      local_58 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_44 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    if (param_5 == (int *)0x0) {
      piVar6 = local_10;
      piVar11 = local_20;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
    }
    else {
      *(int *)(param_1 + 0x30) = local_34;
      *(uint *)(param_1 + 0x34) = (uint)(local_28 == (int *)0x0);
      iVar5 = FUN_0060dd1a(param_5,local_10);
      if (iVar5 < 0) goto LAB_0060591a;
      piVar6 = *(int **)(param_1 + 0x18);
      piVar11 = local_20;
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar6 = local_10;
      piVar11 = *(int **)(param_1 + 0x18);
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      *(undefined4 *)(param_1 + 0x30) = local_4c;
      *(undefined4 *)(param_1 + 0x34) = local_50;
      local_3c = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_40 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    local_c = 0;
    if (local_8 != (int *)0x0) {
      piVar6 = local_1c;
      piVar11 = local_8;
      do {
        if (*piVar6 != *(int *)(((int)local_20 - (int)local_1c) + (int)piVar6)) {
          local_c = local_c + 1;
        }
        piVar6 = piVar6 + 1;
        piVar11 = (int *)((int)piVar11 - 1);
      } while (piVar11 != (int *)0x0);
    }
    *(undefined4 *)(param_1 + 0x3c) = local_60;
    *(undefined4 *)(param_1 + 0x40) = local_64;
    if (local_14 != (byte *)0x0) {
      if ((0x10 < local_c) || (0x20 < *(int *)(*(int *)(param_1 + 8) + 0xc) - local_2c)) {
        local_14 = (byte *)0x0;
      }
      if (local_14 == (byte *)0x0) goto LAB_0060537c;
      if (local_2c < *(uint *)(*(int *)(param_1 + 8) + 0xc)) {
        puVar9 = (undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + local_2c * 4);
        uVar10 = local_2c;
        do {
          if ((*(uint *)*puVar9 & 0xf0000000) == 0x60000000) {
            local_14 = (byte *)0x0;
            break;
          }
          uVar10 = uVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar10 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
      }
      if (local_14 == (byte *)0x0) goto LAB_0060537c;
LAB_006053bc:
      uVar10 = local_2c;
      uVar12 = local_2c;
      if (local_2c < *(uint *)(*(int *)(param_1 + 8) + 0xc)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar12 * 4) != 0) {
            FUN_005ffaf1(1);
            uVar10 = local_2c;
          }
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar12 * 4) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
      }
      *(uint *)(*(int *)(param_1 + 8) + 0xc) = uVar10;
      piVar6 = local_10;
      piVar11 = *(int **)(param_1 + 0x18);
      for (uVar10 = (uint)local_8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      goto LAB_00605410;
    }
LAB_0060537c:
    if ((local_24 == (int *)0x0) &&
       (uVar10 = local_2c, local_2c < *(uint *)(*(int *)(param_1 + 8) + 0xc))) {
      do {
        iVar5 = FUN_0064a7e3();
        if (iVar5 != 0) {
          local_14 = (byte *)0x1;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
    }
    if (local_14 != (byte *)0x0) goto LAB_006053bc;
LAB_00605641:
    uVar10 = local_c;
    if (local_c != 0) {
      local_5c = FUN_004eea60(local_c * 0x18);
      if (local_5c == 0) goto LAB_00605915;
      uVar12 = 0;
      iVar5 = local_5c;
      do {
        (&local_80)[uVar12] = iVar5;
        uVar12 = uVar12 + 1;
        iVar5 = iVar5 + uVar10 * 4;
      } while (uVar12 < 6);
      if (local_8 != (int *)0x0) {
        local_2c = local_80 - (int)local_7c;
        local_68 = (int)local_1c - (int)local_20;
        param_4 = (int *)(local_78 - (int)local_7c);
        param_5 = local_8;
        piVar6 = local_7c;
        piVar11 = local_20;
        do {
          local_24 = (int *)(local_68 + (int)piVar11);
          if (*local_24 != *piVar11) {
            iVar5 = local_18;
            if (local_28 == (int *)0x0) {
              iVar5 = local_30;
            }
            *(int *)(local_2c + (int)piVar6) = iVar5;
            iVar5 = *local_24;
            if ((iVar5 == -1) ||
               (*(int *)(*(int *)(param_1 + 8) + 0x74) ==
                *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar5 * 4) + 4))) {
              iVar5 = *(int *)(param_1 + 0x24);
            }
            *piVar6 = iVar5;
            iVar5 = *piVar11;
            if ((iVar5 == -1) ||
               (*(int *)(*(int *)(param_1 + 8) + 0x74) ==
                *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar5 * 4) + 4))) {
              iVar5 = *(int *)(param_1 + 0x24);
            }
            *(int *)((int)param_4 + (int)piVar6) = iVar5;
            piVar6 = piVar6 + 1;
            uVar10 = local_c;
          }
          piVar11 = piVar11 + 1;
          param_5 = (int *)((int)param_5 - 1);
        } while (param_5 != (int *)0x0);
      }
      if (local_14 == (byte *)0x0) {
        uVar10 = local_c & 0xfffff;
        param_4 = (int *)CONCAT13(0x10,(int3)uVar10);
        *(int *)(param_1 + 0x30) = local_34;
        *(int **)(param_1 + 0x34) = local_28;
        iVar5 = FUN_006019f0(param_2,param_4,local_7c,local_7c,0,0);
        if (iVar5 < 0) goto LAB_0060591a;
        uVar12 = 0;
        if (local_c != 0) {
          do {
            piVar6 = local_7c + uVar12;
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar6 * 4) + 4) =
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
          } while (uVar12 < local_c);
        }
        *(int *)(param_1 + 0x30) = local_34;
        *(uint *)(param_1 + 0x34) = (uint)(local_28 == (int *)0x0);
        iVar5 = FUN_006019f0(param_2,param_4,local_78,local_78,0,0);
        if (iVar5 < 0) goto LAB_0060591a;
        uVar12 = 0;
        if (local_c != 0) {
          do {
            iVar5 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(local_78 + iVar5) * 4) + 4)
                 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
          } while (uVar12 < local_c);
        }
        *(undefined4 *)(param_1 + 0x30) = local_4c;
        *(undefined4 *)(param_1 + 0x34) = local_50;
        iVar5 = FUN_005ffc2e(piStack_74,local_c);
        if (iVar5 < 0) goto LAB_0060591a;
        iVar5 = FUN_006019f0(param_2,uVar10 | 0x20700000,piStack_74,local_7c,local_78,0);
      }
      else {
        iVar5 = FUN_00603b02(param_2,piStack_74,local_78,local_7c,local_80,uVar10);
      }
      if (iVar5 < 0) goto LAB_0060591a;
      param_4 = (int *)0x0;
      if (local_8 != (int *)0x0) {
        uVar10 = (int)local_20 - (int)local_1c;
        piVar6 = piStack_74;
        local_2c = uVar10;
        do {
          if (local_1c[(int)param_4] != *(int *)((int)(local_1c + (int)param_4) + uVar10)) {
            iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14);
            iVar2 = *(int *)(iVar5 + *piVar6 * 4);
            iVar3 = *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4);
            if (iVar3 != -1) {
              FUN_0064ad95(*(undefined4 *)(iVar5 + iVar3 * 4));
            }
            *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4) = *piVar6;
            *(int **)(iVar2 + 0x30) = param_4;
            piVar6 = piVar6 + 1;
            uVar10 = local_2c;
          }
          param_4 = (int *)((int)param_4 + 1);
        } while (param_4 < local_8);
      }
    }
  }
  iVar5 = 0;
  if ((local_44 == 0) || (local_40 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar7;
  if (((local_58 == 0) || ((local_3c == 0 && (local_40 == 0)))) &&
     ((local_3c == 0 || ((local_58 == 0 && (local_44 == 0)))))) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  *(undefined4 *)(param_1 + 0x50) = uVar7;
  if (local_58 == 0) {
LAB_006058ea:
    if (local_3c == 0) goto LAB_0060591a;
LAB_006058ef:
    if ((local_58 != 0) || (local_44 != 0)) goto LAB_0060591a;
  }
  else {
    if (local_3c != 0) goto LAB_006058ef;
    if (local_40 != 0) goto LAB_006058ea;
  }
  FUN_00601369(param_1,param_2,0xdac,"asymetric returns from if statements not yet implemented");
  iVar5 = -0x7fffbfff;
LAB_0060591a:
  FUN_004eead0(local_10);
  FUN_004eead0(local_1c);
  FUN_004eead0(local_20);
  FUN_004eead0(local_5c);
  *(undefined4 *)(param_1 + 0x2c) = local_48;
  *(undefined4 *)(param_1 + 0x30) = local_4c;
  *(undefined4 *)(param_1 + 0x34) = local_50;
  *(undefined4 *)(param_1 + 0x3c) = local_60;
  *(undefined4 *)(param_1 + 0x40) = local_64;
  return iVar5;
}

