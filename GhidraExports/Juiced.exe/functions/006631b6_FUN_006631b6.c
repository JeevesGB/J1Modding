// FUN_006631b6 at 006631b6

int __fastcall FUN_006631b6(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint local_94 [16];
  int aiStack_54 [4];
  uint local_44 [4];
  int *local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  float local_24;
  uint local_20;
  uint *local_1c;
  int *local_18;
  undefined4 local_14;
  uint *local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_20 = 0;
  local_14 = 0;
  piVar3 = (int *)(*(uint **)(param_1 + 0x100))[2];
  uVar11 = **(uint **)(param_1 + 0x100) & 0xfffff;
  iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *piVar3 * 4);
  piVar1 = piVar3 + uVar11;
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4);
  iVar5 = *(int *)(param_1 + 0x88);
  if (((*(int *)(iVar8 + 4) == iVar5) &&
      ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 5) & 1) != 0)) &&
     ((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x20500000)) {
    local_18 = piVar3;
    local_28 = piVar1;
  }
  else {
    if (((*(int *)(iVar4 + 4) != iVar5) ||
        ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 5) & 1) == 0)) ||
       ((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x20500000)) {
      if (*(int *)(iVar8 + 4) != iVar5) {
        return 1;
      }
      if (*(int *)(iVar4 + 4) != iVar5) {
        return 1;
      }
      if ((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x20400000) {
        return 1;
      }
      local_14 = 1;
      if (uVar11 != 0) {
        piVar9 = piVar3;
        local_10 = (uint *)uVar11;
        do {
          if (*piVar9 != *(int *)(((int)piVar1 - (int)piVar3) + (int)piVar9)) {
            local_14 = 0;
          }
          piVar9 = piVar9 + 1;
          local_10 = (uint *)((int)local_10 - 1);
        } while (local_10 != (uint *)0x0);
      }
      uVar7 = *(uint *)(iVar8 + 0x3c);
      if (uVar7 != *(uint *)(iVar4 + 0x3c)) {
        return 1;
      }
      if (uVar7 == 0x80000) {
        local_24 = -1.0;
      }
      else {
        if ((uVar7 & 0x80000) != 0) {
          return 1;
        }
        local_24 = 1.0;
      }
      local_18 = piVar3;
      if (local_14 == 0) {
        return 1;
      }
      local_24 = local_24 + local_24;
      goto LAB_00663244;
    }
    local_18 = piVar1;
    local_28 = piVar3;
  }
  local_24 = (float)*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4) + 0x20);
LAB_00663244:
  local_8 = (undefined4 *)0x0;
  if (uVar11 != 0) {
    iVar8 = *(int *)(param_1 + 0x14);
    local_c = local_28;
    local_1c = (uint *)((int)local_18 - (int)local_28);
    do {
      uVar7 = local_20;
      iVar4 = *(int *)(iVar8 + *(int *)((int)local_1c + (int)local_c) * 4);
      uVar13 = 0;
      if (local_14 == 0) {
        local_10 = (uint *)*(int *)(iVar8 + *local_c * 4);
      }
      else {
        local_10 = (uint *)0x0;
      }
      if (*(int *)(iVar4 + 0x58) != *(int *)(param_1 + 0xfc)) {
        return 1;
      }
      if (*(int *)(iVar4 + 0x54) != *(int *)(param_1 + 0xfc)) {
        return 1;
      }
      if ((*(uint *)(iVar4 + 0x3c) & 0x1ffe00) != 0) {
        return 1;
      }
      if (local_20 != 0) {
        do {
          if (*(int *)(iVar4 + 0x48) == aiStack_54[uVar13]) break;
          uVar13 = uVar13 + 1;
        } while (uVar13 < local_20);
      }
      if (uVar13 == local_20) {
        local_20 = local_20 + 1;
        aiStack_54[uVar7] = *(int *)(iVar4 + 0x48);
      }
      if ((local_14 == 0) && ((double)local_24 != *(double *)((int)local_10 + 0x20))) {
        return 1;
      }
      local_8 = (undefined4 *)((int)local_8 + 1);
      local_c = local_c + 1;
    } while (local_8 < uVar11);
  }
  fVar6 = ABS(local_24);
  if ((((ABS(fVar6) != 2.0) || (uVar7 = 0x400, (*(uint *)(param_1 + 0x6c) & 0x400) == 0)) &&
      (((fVar6 != 4.0 || (uVar7 = 0x800, (*(uint *)(param_1 + 0x6c) & 0x800) == 0)) &&
       ((fVar6 != 8.0 || (uVar7 = 0x1000, (*(uint *)(param_1 + 0x6c) & 0x1000) == 0)))))) &&
     (((fVar6 != 0.5 || (uVar7 = 0x2000, (*(uint *)(param_1 + 0x6c) & 0x2000) == 0)) &&
      (((fVar6 != 0.25 || (uVar7 = 0x4000, (*(uint *)(param_1 + 0x6c) & 0x4000) == 0)) &&
       ((fVar6 != 0.125 || (uVar7 = 0x8000, (*(uint *)(param_1 + 0x6c) & 0x8000) == 0)))))))) {
    return 1;
  }
  local_14 = uVar7;
  if (local_24 < 0.0) {
    local_14 = (uint)CONCAT12(8,(short)uVar7);
  }
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  local_44[3] = 0;
  local_c = (int *)0x0;
  if (local_20 != 0) {
    local_1c = local_94;
    local_10 = (uint *)0x0;
    do {
      puVar14 = local_1c;
      puVar10 = *(uint **)(*(int *)(param_1 + 0x18) + aiStack_54[(int)local_c] * 4);
      if ((*puVar10 & 0xf0000000) == 0x60000000) {
        return 1;
      }
      if ((*puVar10 & 0xff000000) == 0x72000000) {
        return 1;
      }
      local_30 = 0;
      local_8 = (undefined4 *)0x0;
      uVar7 = puVar10[3];
      puVar2 = local_1c + 1;
      *local_1c = 0xffffffff;
      *puVar2 = 0xffffffff;
      puVar14[2] = 0xffffffff;
      puVar14[3] = 0xffffffff;
      if (uVar11 != 0) {
        do {
          local_2c = 0;
          if (uVar7 != 0) {
            local_28 = (int *)local_18[(int)local_8];
            local_34 = (int *)puVar10[4];
            puVar14 = (uint *)((int)local_94 + (int)local_10);
            do {
              puVar12 = local_8;
              if ((int *)*local_34 == local_28) {
                local_44[(int)local_c] = local_44[(int)local_c] + 1;
                iVar8 = *(int *)(*(int *)(param_1 + 0x100) + 0x10);
                *puVar14 = (uint)puVar12;
                if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) +
                                        *(int *)(iVar8 + (int)puVar12 * 4) * 4) + 0x3d) & 2) != 0)
                   && (local_24 < 0.0)) {
                  return 1;
                }
                local_30 = local_30 + 1;
              }
              local_2c = local_2c + 1;
              uVar7 = puVar10[3];
              local_34 = local_34 + 1;
              puVar14 = puVar14 + 1;
            } while (local_2c < uVar7);
          }
          local_8 = (undefined4 *)((int)local_8 + 1);
        } while (local_8 < uVar11);
      }
      if (local_30 != uVar7) {
        return 1;
      }
      local_c = (int *)((int)local_c + 1);
      local_1c = local_1c + 4;
      local_10 = (uint *)((int)local_10 + 0x10);
    } while (local_c < local_20);
  }
  local_10 = (uint *)0x0;
  if (local_20 != 0) {
    local_1c = local_94;
    do {
      uVar11 = local_44[(int)local_10];
      puVar12 = *(undefined4 **)(aiStack_54[(int)local_10] * 4 + *(int *)(param_1 + 0x18));
      local_28 = (int *)(aiStack_54[(int)local_10] * 4);
      local_18 = puVar12;
      puVar10 = local_10;
      if (uVar11 != puVar12[3]) {
        iVar8 = FUN_0064a88c(0x74);
        if (iVar8 == 0) {
          local_8 = (undefined4 *)0x0;
        }
        else {
          local_8 = (undefined4 *)FUN_0064a3f2();
        }
        if (local_8 == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        iVar8 = FUN_0064a8d7(*puVar12,puVar12[1],uVar11,0);
        if (iVar8 < 0) {
          FUN_005ffaf1(1);
          return iVar8;
        }
        iVar8 = FUN_0064a428(puVar12);
        if (iVar8 < 0) {
          FUN_005ffaf1(1);
          return iVar8;
        }
        puVar12 = (undefined4 *)local_18[2];
        puVar15 = (undefined4 *)local_8[2];
        for (uVar11 = local_18[1] & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar15 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
        }
        for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(undefined1 *)puVar15 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar15 = (undefined4 *)((int)puVar15 + 1);
        }
        FUN_005ffaf1(1);
        *(undefined4 **)((int)local_28 + *(int *)(param_1 + 0x18)) = local_8;
        local_18 = local_8;
        puVar10 = local_10;
        puVar12 = local_8;
      }
      local_8 = (undefined4 *)0x0;
      if (local_44[(int)puVar10] != 0) {
        local_10 = local_1c;
        puVar14 = local_10;
        puVar15 = local_8;
        do {
          for (; (puVar15 < 4 && (*puVar14 == 0xffffffff)); puVar14 = puVar14 + 1) {
            puVar15 = (undefined4 *)((int)puVar15 + 1);
          }
          local_c = (int *)0x0;
          iVar8 = local_94[(int)puVar15 + (int)puVar10 * 4] * 4;
          *(undefined4 *)(puVar12[4] + (int)local_8 * 4) =
               *(undefined4 *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
          puVar14 = (uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                     *(int *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) *
                                     4) + 0x3c);
          *puVar14 = *puVar14 | local_14;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_c * 4);
              if (*(int *)(iVar4 + 0x38) ==
                  *(int *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10))) {
                *(uint *)(iVar4 + 0x3c) = *(uint *)(iVar4 + 0x3c) | local_14 & 0xfff7ffff;
                uVar11 = *(uint *)(iVar4 + 0x3c);
                if (local_24 < 0.0) {
                  if ((uVar11 & 0x80000) == 0) {
                    uVar11 = uVar11 | 0x80000;
                  }
                  else {
                    uVar11 = uVar11 & 0xfff7ffff;
                  }
                  *(uint *)(iVar4 + 0x3c) = uVar11;
                }
              }
              local_c = (int *)((int)local_c + 1);
            } while (local_c < *(uint *)(param_1 + 8));
          }
          local_10 = local_10 + 1;
          local_8 = (undefined4 *)((int)local_8 + 1);
          puVar14 = local_10;
          puVar15 = local_8;
        } while (local_8 < local_44[(int)puVar10]);
      }
      local_1c = local_1c + 4;
      local_10 = (uint *)((int)puVar10 + 1U);
    } while ((int)puVar10 + 1U < local_20);
  }
  **(undefined4 **)(param_1 + 0x100) = 0;
  return 0;
}

