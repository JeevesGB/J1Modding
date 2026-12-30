// FUN_006359f7 at 006359f7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_006359f7(int param_1,uint param_2)

{
  short sVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  short *psVar13;
  undefined4 *puVar14;
  char cVar15;
  undefined1 *puVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
  int *piVar25;
  ushort *puVar26;
  undefined4 uVar27;
  uint **ppuVar28;
  undefined1 local_8c [4];
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 uStack_7c;
  uint local_78;
  int local_74;
  void *local_70;
  uint *local_6c;
  int *local_68;
  undefined4 *local_64;
  int *local_60;
  uint *local_5c;
  int *local_58;
  undefined1 *local_54;
  uint *local_50;
  int local_4c;
  uint *local_48;
  int *local_44;
  int *local_40;
  uint *local_3c;
  ushort local_38 [4];
  short local_30 [2];
  uint *local_2c;
  undefined1 local_28 [4];
  int *local_24;
  int local_20;
  uint *local_1c;
  undefined1 local_18 [4];
  uint *local_14;
  ushort local_10 [4];
  undefined4 local_8;
  
  piVar20 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  iVar9 = piVar20[1];
  local_8 = DAT_0070374c;
  iVar6 = *(int *)(iVar9 + 0x1c) * 4;
  local_4c = 0;
  local_70 = (void *)0x0;
  if (*(int *)(*(int *)(iVar6 + *(int *)(param_1 + 0xb0)) + 0x40) == 0) {
    iVar7 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
  }
  *(int *)(iVar9 + 8) =
       *(int *)(*(int *)(iVar6 + *(int *)(param_1 + 0xb0)) + 0x30) + *(int *)(iVar9 + 0x24) + iVar7;
  iVar9 = piVar20[1];
  iVar6 = *(int *)(iVar9 + 0x1c) * 4;
  if (*(int *)(*(int *)(iVar6 + *(int *)(param_1 + 0xb0)) + 0x40) == 0) {
    local_40 = *(int **)(param_1 + 0x20);
  }
  else {
    local_40 = *(int **)(*(int *)(param_1 + 0x38) + 0x10);
  }
  *(int *)(iVar9 + 0xc) =
       *(int *)(*(int *)(iVar6 + *(int *)(param_1 + 0xb0)) + 0x2c) + *(int *)(iVar9 + 0x20) +
       (int)local_40;
  iVar9 = piVar20[1];
  iVar7 = *(int *)(iVar9 + 0x1c) * 4;
  iVar6 = *(int *)(iVar7 + *(int *)(param_1 + 0xb0));
  if (*(int *)(*(int *)(iVar7 + *(int *)(param_1 + 0xb0)) + 0x40) == 0) {
    if (*(int *)(iVar6 + 0x40) == 0) {
      iVar7 = *(int *)(param_1 + 0x20);
    }
    else {
      iVar7 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
    }
    iVar9 = *(int *)(*(int *)(iVar6 + 0x30) + *(int *)(iVar9 + 0x24) + iVar7);
  }
  else {
    if (*(int *)(iVar6 + 0x40) == 0) {
      local_40 = *(int **)(param_1 + 0x20);
    }
    else {
      local_40 = *(int **)(*(int *)(param_1 + 0x38) + 0x10);
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar9 + 0x1c) * 4);
    iVar9 = *(int *)(*(int *)(*(int *)(iVar6 + 0x40) + 8) +
                    *(int *)(*(int *)(iVar9 + 0x24) + *(int *)(iVar6 + 0x30) + (int)local_40) * 4);
  }
  iVar9 = *(int *)(param_1 + 0x18) + iVar9 * 0x18;
  local_74 = param_1;
  if ((*(uint *)(iVar9 + 0x14) & 1) == 0) {
    if ((((*(byte *)(piVar20 + 2) & 8) != 0) && (*(int *)(param_1 + 0xb4) != 0)) &&
       ((*(byte *)(param_1 + 0x119) & 8) == 0)) {
      local_6c = (uint *)(*(int *)(param_1 + 0xac) * *(int *)(param_1 + 0xa0));
      local_50 = (uint *)0x0;
      if (local_6c != (uint *)0x0) {
        do {
          puVar18 = *(uint **)((int)local_50 * 4 + *(int *)(param_1 + 0xc0));
          if (puVar18 != (uint *)0x0) {
            local_1c = *(uint **)((int)local_50 * 4 + *(int *)(param_1 + 0xb4));
            puVar17 = (uint *)0x0;
            uVar21 = *puVar18;
            local_3c = puVar18;
            while (uVar21 != 0) {
              if (*(ushort *)(uVar21 + 0x14) == param_2) {
                if (puVar17 == (uint *)0x0) {
                  uVar10 = *local_1c;
                  puVar17 = local_1c;
                  while (local_1c = puVar17, uVar10 != 0) {
                    puVar17 = puVar17 + 1;
                    uVar10 = *puVar17;
                  }
                }
                *puVar17 = uVar21;
                puVar17 = puVar17 + 1;
                *puVar17 = 0;
              }
              local_3c = local_3c + 1;
              uVar21 = *local_3c;
            }
          }
          local_50 = (uint *)((int)local_50 + 1);
        } while (local_50 < local_6c);
      }
      piVar20[2] = piVar20[2] & 0xfffffff7;
    }
    local_4c = 0;
    goto LAB_0063694f;
  }
  if (*(int *)(iVar9 + 4) == 0) {
    *(uint *)(iVar9 + 0x14) = *(uint *)(iVar9 + 0x14) | 2;
    *(undefined4 *)(iVar9 + 0xc) = 0;
  }
  else {
    local_4c = FUN_0062fdf5(iVar9);
    if (local_4c < 0) goto LAB_0063694f;
  }
  *(uint *)(iVar9 + 0x14) = *(uint *)(iVar9 + 0x14) & 0xfffffffe;
  local_44 = (int *)0x1;
  if (1 < *(ushort *)((int)piVar20 + 0x36)) {
    local_3c = (uint *)&DAT_00000064;
    do {
      local_54 = (undefined1 *)(piVar20[1] + (int)local_3c);
      if ((*(short *)(local_54 + 0x52) == 0xb4) || (*(short *)(local_54 + 0x52) == 0xb5)) {
        piVar12 = *(int **)(local_54 + 0x38);
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 8))(piVar12);
          *(undefined4 *)(local_54 + 0x38) = 0;
        }
        local_48 = (uint *)0x0;
        if (*(short *)(local_54 + 0x4e) != 0) {
          do {
            local_4c = FUN_0062fd76(param_2,local_44,local_48);
            if (local_4c < 0) goto LAB_0063694f;
            local_48 = (uint *)((int)local_48 + 1);
          } while (local_48 < (uint *)(uint)*(ushort *)(local_54 + 0x4e));
        }
      }
      else if ((*(short *)(local_54 + 0x4e) != 0) &&
              (local_4c = FUN_0062fd76(param_2,local_44,0), local_4c < 0)) goto LAB_0063694f;
      local_44 = (int *)((int)local_44 + 1);
      local_3c = local_3c + 0x19;
      *(undefined2 *)(local_54 + 0x4e) = 0;
    } while (local_44 < (int *)(uint)*(ushort *)((int)piVar20 + 0x36));
  }
  puVar18 = (uint *)0x0;
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  local_80 = (undefined4 *)0x0;
  uStack_7c = 0;
  *(undefined2 *)((int)piVar20 + 0x36) = 1;
  *(undefined2 *)(piVar20 + 0xd) = 0;
  *(undefined2 *)(piVar20 + 6) = 0;
  piVar20[7] = 0;
  piVar20[8] = 0;
  if ((*(byte *)(iVar9 + 0x14) & 2) == 0) goto LAB_0063694f;
  local_5c = (uint *)0x0;
  local_68 = (int *)0x0;
  local_40 = (int *)0x1;
  local_3c = (uint *)0x1;
  if (*(int *)(iVar9 + 4) == 0) {
    piVar12 = (int *)(iVar9 + 0xc);
    *piVar12 = 0;
    uVar21 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    piVar11 = piVar20 + 7;
    local_10[2] = 0;
    do {
      *(undefined1 *)(uVar21 + 0x2c + (int)piVar20) = 0;
      *(undefined2 *)piVar11 = 0;
      uVar21 = uVar21 + 1;
      piVar11 = (int *)((int)piVar11 + 2);
    } while (uVar21 < 4);
    local_3c = (uint *)0x0;
    local_44 = piVar12;
  }
  else {
    piVar11 = &local_20;
    psVar13 = local_30;
    puVar26 = local_38;
    piVar12 = (int *)(iVar9 + 0xc);
    piVar25 = piVar12;
    local_44 = piVar12;
    uVar8 = (**(code **)(**(int **)(iVar9 + 8) + 0xc))
                      (*(int **)(iVar9 + 8),piVar12,puVar26,psVar13,piVar11);
    local_4c = FUN_00629f5e(uVar8,piVar25,puVar26,psVar13,piVar11);
    if (local_4c < 0) goto LAB_0063694f;
    piVar20[7] = local_20;
    piVar20[8] = (int)local_1c;
    puVar18 = &local_78;
    ppuVar28 = &local_5c;
    uVar27 = 0x53455250;
    uVar8 = (**(code **)(**(int **)(iVar9 + 8) + 0xc))
                      (*(int **)(iVar9 + 8),0x53455250,ppuVar28,puVar18);
    local_4c = FUN_005dca0d(uVar8,uVar27,ppuVar28,puVar18);
    if (local_4c < 0) {
      return local_4c;
    }
    if (local_4c == 0) {
      local_40 = (int *)0x2;
      iVar9 = FUN_005dca0d(local_5c,0x49535250,&local_68,local_8c);
      if (iVar9 < 0) {
        return iVar9;
      }
      local_4c = FUN_00629f5e(local_5c,&local_6c,local_28,local_18,local_10);
      if (local_4c < 0) {
        return local_4c;
      }
      uVar21 = 0;
      do {
        uVar10 = uVar21 + 1;
        local_10[uVar21] = (short)local_68[uVar21 + 3] + (short)local_68[uVar21];
        uVar21 = uVar10;
      } while (uVar10 < 3);
    }
    else {
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0;
      piVar12 = local_44;
    }
    piVar11 = piVar20 + 0xb;
    uVar21 = 0;
    puVar18 = local_3c;
    do {
      if ((*(short *)((int)local_30 + uVar21) == 0) &&
         (*(short *)((int)&local_20 + uVar21) == *(short *)((int)local_38 + uVar21))) {
        cVar15 = '\x01';
      }
      else {
        cVar15 = '\0';
      }
      sVar1 = *(short *)((int)local_38 + uVar21);
      *(char *)piVar11 = cVar15;
      if ((sVar1 != 0) && (cVar15 == '\0')) {
        puVar18 = (uint *)0x0;
      }
      piVar11 = (int *)((int)piVar11 + 1);
      uVar21 = uVar21 + 2;
    } while (uVar21 < 8);
  }
  local_10[3] = 0;
  local_54 = (undefined1 *)*piVar12;
  *(undefined2 *)((int)piVar20 + 0x4e) = 1;
  *(undefined2 *)(piVar20 + 0x15) = 1;
  *(undefined2 *)((int)piVar20 + 0x5a) = 1;
  *(undefined2 *)(piVar20 + 0x18) = 1;
  *(undefined2 *)(piVar20 + 0x13) = 1;
  *(undefined2 *)((int)piVar20 + 0x52) = 1;
  *(undefined2 *)(piVar20 + 0x16) = 1;
  *(undefined2 *)((int)piVar20 + 0x5e) = 1;
  *(short *)(piVar20 + 0x14) = (short)piVar20[7];
  uVar21 = piVar20[2] & 0xfffffffaU | (uint)puVar18 & 1;
  *(short *)((int)piVar20 + 0x56) = (short)piVar20[8];
  piVar20[2] = uVar21 | 2;
  *(undefined2 *)(piVar20 + 0x17) = *(undefined2 *)((int)piVar20 + 0x1e);
  if (*piVar12 == 0) goto LAB_0063694f;
  piVar20[2] = uVar21 | 10;
  uVar21 = *(int *)(local_54 + 0xc) + (int)local_40;
  if (*(ushort *)(piVar20 + 0xe) < uVar21) {
    puVar18 = (uint *)FUN_004eea60(uVar21 * 100 + 4);
    if (puVar18 == (uint *)0x0) {
      local_48 = (uint *)0x0;
    }
    else {
      *puVar18 = uVar21;
      FUN_00418260(puVar18 + 1,100,uVar21,&LAB_00632a99);
      local_48 = puVar18 + 1;
    }
    if (local_48 != (uint *)0x0) {
      uVar5 = *(ushort *)(piVar20[1] + 0x52);
      *(ushort *)((int)local_48 + 0x52) = uVar5;
      puVar3 = (&PTR_DAT_006dc77c)[(uint)uVar5 * 7];
      *(undefined2 *)(local_48 + 0x15) = 0xffff;
      local_48[0x16] = (uint)puVar3;
      *(undefined2 *)((int)local_48 + 0x56) = 1;
      puVar18 = (uint *)(piVar20[1] + 8);
      puVar17 = local_48 + 2;
      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar17 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar17 = puVar17 + 1;
      }
      *local_48 = *(uint *)piVar20[1];
      local_48[0xc] =
           local_48[0xc] ^ ((*(int *)(piVar20[1] + 0x30) << 0x1f) >> 0x1f ^ local_48[0xc]) & 1;
      local_48[0xc] =
           ((*(int *)(piVar20[1] + 0x30) << 0x1e) >> 0x1e ^ local_48[0xc]) & 2 ^ local_48[0xc];
      local_48[0xf] = *(uint *)(piVar20[1] + 0x3c);
      local_48[0xd] = *(uint *)(piVar20[1] + 0x34);
      *(undefined2 *)((int)local_48 + 0x4e) = *(undefined2 *)(piVar20[1] + 0x4e);
      *(undefined2 *)(local_48 + 0x14) = *(undefined2 *)(piVar20[1] + 0x50);
      local_48[0xe] = *(uint *)(piVar20[1] + 0x38);
      *(undefined4 *)(piVar20[1] + 0x34) = 0;
      *(undefined2 *)(piVar20[1] + 0x4e) = 0;
      *(undefined2 *)(piVar20[1] + 0x50) = 0;
      *(undefined4 *)(piVar20[1] + 0x38) = 0;
      if (piVar20[1] != 0) {
        FUN_00633b63(3);
        piVar20[1] = 0;
      }
      piVar20[1] = (int)local_48;
      *(short *)(piVar20 + 0xe) = *(short *)(*local_44 + 0xc) + 1;
      goto LAB_00635f0a;
    }
  }
  else {
LAB_00635f0a:
    uVar21 = (uint)*(ushort *)(piVar20 + 7);
    piVar20[3] = 0;
    piVar20[0x10] = 0;
    if (*(ushort *)(piVar20 + 7) <= local_10[0]) {
      uVar21 = CONCAT22(local_10[1],local_10[0]);
    }
    local_1c = (uint *)((uVar21 & 0xffff) * 0x10);
    uVar21 = (uint)*(ushort *)((int)piVar20 + 0x1e);
    piVar20[3] = (int)local_1c;
    piVar20[0x12] = (int)local_1c;
    if (*(ushort *)((int)piVar20 + 0x1e) <= local_10[1]) {
      uVar21 = CONCAT22(local_10[2],local_10[1]);
    }
    local_2c = local_1c + (uVar21 & 0xffff);
    uVar21 = (uint)*(ushort *)(piVar20 + 8);
    piVar20[3] = (int)local_2c;
    piVar20[0x11] = (int)local_2c;
    if (*(ushort *)(piVar20 + 8) <= local_10[2]) {
      uVar21 = CONCAT22(local_10[3],local_10[2]);
    }
    local_6c = local_2c + (uVar21 & 0xffff) * 4;
    piVar20[3] = (int)(local_6c + *(ushort *)((int)piVar20 + 0x22));
    *(ushort *)(piVar20 + 0xd) = *(ushort *)((int)piVar20 + 0x22);
    if (local_5c != (uint *)0x0) {
      local_3c = (uint *)((uint)*(ushort *)((int)piVar20 + 0x36) * 100 + piVar20[1]);
      *(ushort *)((int)piVar20 + 0x36) = *(ushort *)((int)piVar20 + 0x36) + 1;
      *local_3c = 1;
      local_3c[0xc] = local_3c[0xc] & 0xfffffff5 | 1;
      piVar20[2] = piVar20[2] | 4;
      puVar18 = local_3c + 0xe;
      local_4c = FUN_00614d06(local_78 + 0x68,puVar18);
      if (local_4c < 0) goto LAB_0063694f;
      piVar12 = (int *)*puVar18;
      local_48 = (uint *)(**(code **)(*piVar12 + 0xc))(piVar12);
      local_14 = (uint *)(local_68 + 4);
      local_40 = local_68 + 3;
      local_50 = (uint *)(local_68 + 1);
      local_24 = local_68;
      local_58 = local_68 + 5;
      local_60 = local_68 + 2;
      uVar21 = (*local_40 + *local_68) * 4;
      uVar21 = uVar21 | uVar21 >> 1;
      uVar21 = uVar21 | uVar21 >> 2;
      uVar21 = uVar21 | uVar21 >> 4;
      uVar21 = uVar21 | uVar21 >> 8;
      uVar10 = (*local_14 + *local_50) * 4;
      uVar21 = uVar21 | uVar21 >> 0x10;
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      uVar22 = (*local_60 + *local_58) * 4;
      uVar10 = uVar10 | uVar10 >> 0x10;
      uVar22 = uVar22 | uVar22 >> 1;
      local_48[6] = 0;
      uVar22 = uVar22 | uVar22 >> 2;
      uVar22 = uVar22 | uVar22 >> 4;
      uVar22 = uVar22 | uVar22 >> 8;
      local_64 = (undefined4 *)(uVar22 | uVar22 >> 0x10);
      local_48[2] = (uint)local_64;
      *local_48 = uVar21;
      local_48[1] = uVar10;
      uVar22 = (*local_68 + *local_40) * 4;
      local_48[3] = uVar22;
      if (uVar22 != 0) {
        local_48[3] = uVar22 - 1;
      }
      uVar22 = (*local_14 + *local_50) * 4;
      local_48[4] = uVar22;
      if (uVar22 != 0) {
        local_48[4] = uVar22 - 1;
      }
      uVar22 = (*local_58 + *local_60) * 4;
      local_48[5] = uVar22;
      if (uVar22 != 0) {
        local_48[5] = uVar22 - 1;
      }
      uVar22 = local_48[3] >> 1 | local_48[3];
      uVar22 = uVar22 >> 2 | uVar22;
      uVar22 = uVar22 >> 4 | uVar22;
      uVar22 = uVar22 >> 8 | uVar22;
      local_48[3] = uVar22 >> 0x10 | uVar22;
      uVar22 = local_48[4] >> 1 | local_48[4];
      uVar22 = uVar22 >> 2 | uVar22;
      uVar22 = uVar22 >> 4 | uVar22;
      uVar22 = uVar22 >> 8 | uVar22;
      local_48[4] = uVar22 >> 0x10 | uVar22;
      uVar22 = local_48[5] >> 1 | local_48[5];
      uVar22 = uVar22 >> 2 | uVar22;
      uVar22 = uVar22 >> 4 | uVar22;
      uVar22 = uVar22 >> 8 | uVar22;
      local_48[5] = uVar22 >> 0x10 | uVar22;
      uVar22 = (piVar20[3] & 7U) + (piVar20[3] & 0xfffffff8U);
      piVar20[3] = uVar22;
      local_48[7] = uVar22;
      uVar21 = piVar20[3] + uVar21 * 8;
      uVar21 = (uVar21 & 7) + (uVar21 & 0xfffffff8);
      piVar20[3] = uVar21;
      local_48[8] = uVar21;
      uVar21 = piVar20[3] + uVar10 * 8;
      uVar21 = (uVar21 & 7) + (uVar21 & 0xfffffff8);
      piVar20[3] = uVar21;
      local_48[9] = uVar21;
      piVar20[3] = piVar20[3] + (int)local_64 * 8;
      uVar21 = 0;
      local_48[10] = 0;
      local_48[0xb] = (uint)local_1c;
      local_48[0xc] = (uint)local_2c;
      *(undefined2 *)((int)local_3c + 0x56) = 0;
      *(undefined2 *)(local_3c + 0x15) = 0;
      puVar18 = local_48 + 0x10;
      do {
        puVar18[3] = local_40[uVar21];
        *puVar18 = local_68[uVar21];
        uVar21 = uVar21 + 1;
        puVar18 = puVar18 + 1;
      } while (uVar21 < 3);
      local_48[0x17] = (int)local_68 + (0x80 - (int)local_5c);
      uVar21 = (int)local_68 + local_68[6] * 8 + (0x84 - (int)local_5c);
      local_48[0x18] = uVar21;
      local_48[0x19] = uVar21 + 4 + *(int *)((uVar21 - 0x68) + (int)local_5c) * 8;
      puVar18 = local_5c;
      puVar17 = local_48 + 0x1a;
      for (uVar21 = local_78 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
        *puVar17 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar17 = puVar17 + 1;
      }
      for (uVar21 = local_78 & 3; uVar21 != 0; uVar21 = uVar21 - 1) {
        *(char *)puVar17 = (char)*puVar18;
        puVar18 = (uint *)((int)puVar18 + 1);
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      local_4c = FUN_005f64e1(local_48 + 0x1a,local_3c + 0x10,local_3c + 0x11);
      if ((local_4c < 0) ||
         (local_4c = FUN_0062fb5e(param_2,*(ushort *)((int)piVar20 + 0x36) - 1,local_48),
         local_4c < 0)) goto LAB_0063694f;
      *(undefined2 *)((int)local_3c + 0x52) = 0xb4;
      local_3c[0x16] = 0x10000000;
      piVar20[2] = piVar20[2] | 1;
      local_50 = (uint *)(piVar20 + 7);
      local_3c = local_48 + 0x17;
      uVar21 = 0;
      do {
        uVar5 = *(ushort *)((int)local_10 + uVar21);
        if (uVar5 != 0) {
          piVar12 = (int *)(*local_3c + (int)local_48);
          iVar6 = 0;
          for (iVar9 = *piVar12; iVar9 != 0; iVar9 = iVar9 + -1) {
            piVar12 = piVar12 + 2;
            iVar6 = iVar6 + *piVar12;
          }
          uVar2 = (ushort)*local_50;
          if ((ushort)*local_50 <= uVar5) {
            uVar2 = uVar5;
          }
          if ((uint)*(ushort *)((int)local_38 + uVar21) + iVar6 != (uint)uVar2) {
            piVar20[2] = piVar20[2] & 0xfffffffe;
            break;
          }
          if ((iVar6 != 0) && (*(ushort *)((int)local_38 + uVar21) == 0)) {
            piVar20[2] = piVar20[2] | 0x10;
          }
        }
        local_3c = local_3c + 1;
        local_50 = (uint *)((int)local_50 + 2);
        uVar21 = uVar21 + 2;
      } while (uVar21 < 6);
      if ((*(byte *)(piVar20 + 2) & 1) != 0) {
        uVar5 = *(ushort *)(piVar20 + 7);
        if (*(ushort *)(piVar20 + 7) <= local_10[0]) {
          uVar5 = local_10[0];
        }
        *(ushort *)(piVar20 + 0x14) = uVar5;
        uVar5 = *(ushort *)(piVar20 + 8);
        if (*(ushort *)(piVar20 + 8) <= local_10[2]) {
          uVar5 = local_10[2];
        }
        *(ushort *)((int)piVar20 + 0x56) = uVar5;
        uVar5 = *(ushort *)((int)piVar20 + 0x1e);
        if (*(ushort *)((int)piVar20 + 0x1e) <= local_10[1]) {
          uVar5 = local_10[1];
        }
        *(ushort *)(piVar20 + 0x17) = uVar5;
      }
    }
    local_4c = FUN_0062a29a();
    puVar4 = local_54;
    if (local_4c < 0) goto LAB_0063694f;
    *(undefined2 *)(piVar20 + 0xd) = 0;
    local_70 = (void *)FUN_004eea60(*(int *)(local_54 + 0xc) << 2);
    if (local_70 != (void *)0x0) {
      uVar21 = 0;
      puVar16 = puVar4 + *(int *)(puVar4 + 0x10);
      if (*(int *)(puVar4 + 0xc) != 0) {
        do {
          *(undefined1 **)((int)local_70 + uVar21 * 4) = puVar16;
          uVar21 = uVar21 + 1;
          puVar16 = puVar16 + 0x14;
        } while (uVar21 < *(uint *)(puVar4 + 0xc));
      }
      _qsort(local_70,*(size_t *)(puVar4 + 0xc),4,FUN_0062a1b2);
      iVar9 = 0;
      iVar6 = 0;
      local_58 = (int *)0x0;
      if (*(int **)(puVar4 + 0xc) != (int *)0x0) {
        psVar13 = (short *)(puVar4 + *(int *)(puVar4 + 0x10) + 4);
        local_40 = *(int **)(puVar4 + 0xc);
        do {
          sVar1 = *psVar13;
          if (sVar1 == 0) {
            iVar6 = iVar6 + 1;
          }
          else if (sVar1 == 1) {
            local_58 = (int *)((int)local_58 + 1);
          }
          else if (sVar1 == 2) {
            iVar9 = iVar9 + 1;
          }
          psVar13 = psVar13 + 10;
          local_40 = (int *)((int)local_40 + -1);
        } while (local_40 != (int *)0x0);
      }
      local_60 = (int *)0x0;
      uVar5 = *(ushort *)((int)piVar20 + 0x36);
      local_3c = (uint *)(uint)uVar5;
      local_50 = (uint *)(iVar9 + (int)local_3c);
      local_58 = (int *)((int)local_58 + (int)local_50);
      local_48 = (uint *)(iVar6 + (int)local_58);
      *(ushort *)((int)piVar20 + 0x36) = *(short *)(puVar4 + 0xc) + uVar5;
      *(ushort *)(piVar20 + 0x13) = uVar5;
      *(short *)((int)piVar20 + 0x52) = (short)local_50;
      *(short *)(piVar20 + 0x16) = (short)local_58;
      *(undefined2 *)((int)piVar20 + 0x5e) = local_48._0_2_;
      if (*(int *)(puVar4 + 0xc) != 0) {
        do {
          piVar12 = *(int **)((int)local_70 + (int)local_60 * 4);
          sVar1 = (short)piVar12[1];
          local_44 = (int *)0x0;
          if (sVar1 == 0) {
            local_44 = (int *)((uint)local_58 & 0xffff);
            local_58 = (int *)((int)local_58 + 1);
          }
          else if (sVar1 == 1) {
            local_44 = (int *)((uint)local_50 & 0xffff);
            local_50 = (uint *)((int)local_50 + 1);
          }
          else if (sVar1 == 2) {
            local_44 = (int *)((uint)local_3c & 0xffff);
            local_3c = (uint *)((int)local_3c + 1);
          }
          else if (sVar1 == 3) {
            local_44 = (int *)((uint)local_48 & 0xffff);
            local_48 = (uint *)((int)local_48 + 1);
          }
          puVar23 = (undefined4 *)((int)local_44 * 100 + piVar20[1]);
          *(undefined2 *)(puVar23 + 0x15) = *(undefined2 *)((int)piVar12 + 6);
          iVar9 = piVar12[2];
          puVar23[0xc] = puVar23[0xc] | 9;
          *(short *)((int)puVar23 + 0x56) = (short)iVar9;
          local_64 = puVar23;
          local_24 = piVar12;
          iVar9 = FUN_0062a974(local_54 + *piVar12,10);
          local_10[2] = (ushort)iVar9;
          local_10[3] = (ushort)((uint)iVar9 >> 0x10);
          if (iVar9 == 0) {
            *puVar23 = 0;
            puVar23 = (undefined4 *)0x0;
          }
          else {
            if (*(short *)(puVar23 + 0x14) == 0) {
              puVar14 = (undefined4 *)FUN_004eea60(0x24);
              if (puVar14 == (undefined4 *)0x0) {
                puVar18 = (uint *)0x0;
              }
              else {
                *puVar14 = 1;
                local_14 = puVar14 + 1;
                FUN_00418260(local_14,0x20,1,&LAB_0062a1e7);
                puVar18 = local_14;
              }
              puVar23[0xd] = puVar18;
              if (puVar18 == (uint *)0x0) goto LAB_00636898;
              *(undefined2 *)(puVar23 + 0x14) = 1;
            }
            local_4c = FUN_0062a885(param_2,local_44,0,CONCAT22(local_10[3],local_10[2]),piVar12);
            if (local_4c < 0) goto LAB_0063694f;
            puVar23 = (undefined4 *)CONCAT22(local_10[3],local_10[2]);
            *(undefined2 *)((int)local_64 + 0x4e) = 1;
            puVar14 = puVar23;
            puVar19 = local_64 + 2;
            for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar19 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar19 = puVar19 + 1;
            }
            local_64[10] = 0;
            local_64[0xb] = 0;
            local_64[0xc] = local_64[0xc] & 0xfffffffd;
            *local_64 = 1;
          }
          piVar12 = local_24;
          local_64[0xf] = local_54;
          sVar1 = (short)local_24[1];
          puVar14 = local_88;
          if (sVar1 == 0) {
            *(undefined2 *)((int)local_64 + 0x52) = 0x95;
            local_64[0x16] = 0xc010000;
            local_14 = local_1c + *(ushort *)((int)local_24 + 6);
            local_64[0x12] = local_14;
            uVar21 = (uint)*(ushort *)(local_24 + 2);
            puVar23 = (undefined4 *)(*piVar20 + (int)local_14);
            if (local_24[4] == 0) {
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                *puVar23 = 0;
                puVar23 = puVar23 + 1;
              }
              for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                *(undefined1 *)puVar23 = 0;
                puVar23 = (undefined4 *)((int)puVar23 + 1);
              }
            }
            else {
              puVar19 = (undefined4 *)(local_54 + local_24[4]);
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                *puVar23 = *puVar19;
                puVar19 = puVar19 + 1;
                puVar23 = puVar23 + 1;
              }
              for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                *(undefined1 *)puVar23 = *(undefined1 *)puVar19;
                puVar19 = (undefined4 *)((int)puVar19 + 1);
                puVar23 = (undefined4 *)((int)puVar23 + 1);
              }
            }
            if (*(char *)((int)piVar20 + 0x2d) != '\0') {
              if (local_84 != (undefined4 *)0x0) {
                local_84[0xc] = local_84[0xc] & 0xfffffffe;
              }
              local_84 = local_64;
            }
          }
          else if (sVar1 == 1) {
            local_40 = (int *)0x0;
            *(undefined2 *)((int)local_64 + 0x52) = 0x96;
            local_64[0x16] = 0xc020000;
            local_64[0x12] = local_2c + (uint)*(ushort *)((int)local_24 + 6) * 4;
            if ((short)local_24[2] != 0) {
              iVar9 = 0;
              do {
                *(undefined4 *)(*piVar20 + local_64[0x12] + iVar9) = 0;
                iVar9 = iVar9 + 0x10;
                *(undefined4 *)(*piVar20 + local_64[0x12] + -0xc + iVar9) = 0;
                *(undefined4 *)(*piVar20 + local_64[0x12] + -8 + iVar9) = 1;
                *(undefined4 *)(*piVar20 + local_64[0x12] + -4 + iVar9) = 0;
                local_40 = (int *)((int)local_40 + 1);
              } while (local_40 < (int *)(uint)*(ushort *)(local_24 + 2));
            }
            if (local_24[4] != 0) {
              puVar23 = (undefined4 *)(local_54 + local_24[4]);
              puVar19 = (undefined4 *)(*piVar20 + local_64[0x12]);
              for (uVar21 = ((uint)*(ushort *)(local_24 + 2) << 4) >> 2; uVar21 != 0;
                  uVar21 = uVar21 - 1) {
                *puVar19 = *puVar23;
                puVar23 = puVar23 + 1;
                puVar19 = puVar19 + 1;
              }
              for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                *(undefined1 *)puVar19 = *(undefined1 *)puVar23;
                puVar23 = (undefined4 *)((int)puVar23 + 1);
                puVar19 = (undefined4 *)((int)puVar19 + 1);
              }
            }
            if (*(char *)((int)piVar20 + 0x2e) != '\0') {
              if (local_80 != (undefined4 *)0x0) {
                local_80[0xc] = local_80[0xc] & 0xfffffffe;
              }
              local_80 = local_64;
            }
          }
          else if (sVar1 == 2) {
            puVar19 = local_64;
            if (puVar23 != (undefined4 *)0x0) {
              iVar9 = *(int *)puVar23[1];
              if (((int *)puVar23[1])[4] == 0) {
                local_44 = (int *)0x1;
              }
              else {
                local_44 = *(int **)(puVar23[1] + 0x10);
              }
              local_40 = *(int **)(puVar23[1] + 0x18);
              iVar6 = *(int *)(puVar23[1] + 4);
              if (-1 < iVar6) {
                if (iVar6 < 2) {
                  if (iVar9 == 3) {
                    local_64[0xc] = local_64[0xc] | 0x10;
                    local_64[0x17] = *puVar23;
                    piVar11 = (int *)(uint)*(ushort *)(local_24 + 2);
                    if (local_44 < (int *)(uint)*(ushort *)(local_24 + 2)) {
                      piVar11 = local_44;
                    }
                    goto LAB_006366e8;
                  }
                }
                else if (iVar6 == 2) {
                  if ((iVar9 == 3) && (*(short *)(local_54 + local_24[3]) == 3)) {
                    if (local_44 == (int *)0x1) {
                      local_64[0xc] = local_64[0xc] | 0x10;
                      local_64[0x17] = *puVar23;
                      piVar11 = (int *)(uint)*(ushort *)(local_24 + 2);
                      if (local_40 < (int *)(uint)*(ushort *)(local_24 + 2)) {
                        piVar11 = local_40;
                      }
                    }
                    else {
                      if (local_40 != (int *)&DAT_00000004) goto LAB_006366ee;
                      local_64[0xc] = local_64[0xc] | 0x10;
                      local_64[0x17] = *puVar23;
                      piVar11 = (int *)((int)local_44 << 2);
                      if ((int *)(uint)*(ushort *)(local_24 + 2) <= (int *)((int)local_44 << 2)) {
                        piVar11 = (int *)(uint)*(ushort *)(local_24 + 2);
                      }
                    }
LAB_006366e8:
                    local_64[0x18] = (int)piVar11 << 4;
                  }
                }
                else if (iVar6 == 5) {
                  puVar18 = (uint *)puVar23[1];
                  local_14 = puVar18;
                  uVar24 = FUN_00629bff(&local_14);
                  puVar19 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
                  if ((int)uVar24 != 0) {
                    local_14 = puVar18;
                    uVar10 = FUN_00629b80(&local_14,4);
                    local_64[0xc] = local_64[0xc] | 0x10;
                    local_64[0x17] = *(undefined4 *)CONCAT22(local_10[3],local_10[2]);
                    uVar21 = (uint)*(ushort *)(local_24 + 2);
                    if (uVar10 < *(ushort *)(local_24 + 2)) {
                      uVar21 = uVar10;
                    }
                    local_64[0x18] = uVar21 << 4;
                    puVar19 = local_64;
                    piVar12 = local_24;
                  }
                }
              }
            }
LAB_006366ee:
            *(undefined2 *)((int)puVar19 + 0x52) = 0x94;
            puVar19[0x16] = 0xc000000;
            local_14 = (uint *)((uint)*(ushort *)((int)piVar12 + 6) * 0x10);
            puVar19[0x12] = local_14;
            if (piVar12[4] == 0) {
              puVar23 = (undefined4 *)(*piVar20 + (int)local_14);
              for (uVar21 = ((uint)*(ushort *)(piVar12 + 2) << 4) >> 2; uVar21 != 0;
                  uVar21 = uVar21 - 1) {
                *puVar23 = 0;
                puVar23 = puVar23 + 1;
              }
              for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                *(undefined1 *)puVar23 = 0;
                puVar23 = (undefined4 *)((int)puVar23 + 1);
              }
            }
            else {
              puVar23 = (undefined4 *)(local_54 + piVar12[4]);
              puVar14 = (undefined4 *)(*piVar20 + (int)local_14);
              for (uVar21 = ((uint)*(ushort *)(piVar12 + 2) << 4) >> 2; uVar21 != 0;
                  uVar21 = uVar21 - 1) {
                *puVar14 = *puVar23;
                puVar23 = puVar23 + 1;
                puVar14 = puVar14 + 1;
              }
              for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                *(undefined1 *)puVar14 = *(undefined1 *)puVar23;
                puVar23 = (undefined4 *)((int)puVar23 + 1);
                puVar14 = (undefined4 *)((int)puVar14 + 1);
              }
            }
            puVar14 = local_88;
            if (((char)piVar20[0xb] != '\0') && (puVar14 = puVar19, local_88 != (undefined4 *)0x0))
            {
              local_88[0xc] = local_88[0xc] & 0xfffffffe;
            }
          }
          else if (sVar1 == 3) {
            *(undefined2 *)((int)local_64 + 0x52) = 0xb2;
            local_64[0x16] = 0xf000000;
            uVar5 = *(ushort *)((int)local_24 + 6);
            *(short *)(local_64 + 0x15) = *(short *)(local_64 + 0x15) + 0x101;
            local_64[0xc] = local_64[0xc] & 0xfffffffd;
            local_64[0x12] = local_6c + uVar5;
            *local_64 = 0;
            if (puVar23 == (undefined4 *)0x0) {
              *(undefined2 *)(*piVar20 + local_64[0x12]) = 0;
              *(undefined2 *)(*piVar20 + 2 + local_64[0x12]) = 0;
            }
            else {
              *(short *)(*piVar20 + local_64[0x12]) = *(short *)(puVar23 + 0x11) + 1;
              *(undefined2 *)(*piVar20 + 2 + local_64[0x12]) = 0;
              uVar5 = *(ushort *)((int)puVar23 + 0x46);
              if (*(ushort *)((int)local_64 + 0x56) < *(ushort *)((int)puVar23 + 0x46)) {
                uVar5 = *(ushort *)((int)local_64 + 0x56);
              }
              *(ushort *)((int)local_64 + 0x56) = uVar5;
            }
            *(undefined2 *)(piVar20[5] + (uint)*(ushort *)(piVar20 + 0xd) * 2 + *piVar20) =
                 local_44._0_2_;
            *(short *)(piVar20 + 0xd) = (short)piVar20[0xd] + 1;
          }
          local_88 = puVar14;
          local_60 = (int *)((int)local_60 + 1);
        } while (local_60 < *(int **)(local_54 + 0xc));
        uVar5 = (ushort)local_3c;
      }
      *(ushort *)((int)piVar20 + 0x4e) = uVar5;
      *(short *)(piVar20 + 0x15) = (short)local_50;
      *(short *)((int)piVar20 + 0x5a) = (short)local_58;
      *(undefined2 *)(piVar20 + 0x18) = local_48._0_2_;
      goto LAB_0063694f;
    }
  }
LAB_00636898:
  local_4c = -0x7ff8fff2;
LAB_0063694f:
  FUN_004eead0(local_70);
  return local_4c;
}

