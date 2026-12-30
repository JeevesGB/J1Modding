// FUN_0063696a at 0063696a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0063696a(int param_1,uint param_2)

{
  short sVar1;
  ushort uVar2;
  undefined *puVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  short *psVar11;
  undefined4 *puVar12;
  uint *puVar13;
  char cVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  ushort *puVar22;
  undefined4 uVar23;
  uint **ppuVar24;
  undefined1 local_8c [4];
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 uStack_7c;
  uint local_78;
  int local_74;
  void *local_70;
  uint *local_6c;
  uint *local_68;
  uint *local_64;
  undefined4 *local_60;
  uint *local_5c;
  uint *local_58;
  uint local_54;
  uint *local_50;
  int local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  ushort local_38 [4];
  short local_30 [2];
  uint *local_2c;
  undefined1 local_28 [4];
  uint *local_24;
  int local_20;
  uint *local_1c;
  undefined1 local_18 [4];
  uint *local_14;
  ushort local_10 [4];
  undefined4 local_8;
  
  piVar17 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  iVar8 = piVar17[1];
  local_8 = DAT_0070374c;
  iVar5 = *(int *)(iVar8 + 0x1c) * 4;
  local_4c = 0;
  local_70 = (void *)0x0;
  if (*(int *)(*(int *)(iVar5 + *(int *)(param_1 + 0xb0)) + 0x40) == 0) {
    iVar6 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
  }
  *(int *)(iVar8 + 8) =
       *(int *)(*(int *)(iVar5 + *(int *)(param_1 + 0xb0)) + 0x30) + *(int *)(iVar8 + 0x24) + iVar6;
  iVar8 = piVar17[1];
  iVar5 = *(int *)(iVar8 + 0x1c) * 4;
  if (*(int *)(*(int *)(iVar5 + *(int *)(param_1 + 0xb0)) + 0x40) == 0) {
    local_44 = *(uint **)(param_1 + 0x20);
  }
  else {
    local_44 = *(uint **)(*(int *)(param_1 + 0x38) + 0x10);
  }
  *(int *)(iVar8 + 0xc) =
       *(int *)(*(int *)(iVar5 + *(int *)(param_1 + 0xb0)) + 0x2c) + *(int *)(iVar8 + 0x20) +
       (int)local_44;
  iVar8 = piVar17[1];
  iVar6 = *(int *)(iVar8 + 0x1c) * 4;
  iVar5 = *(int *)(iVar6 + *(int *)(param_1 + 0xb0));
  if (*(int *)(*(int *)(iVar6 + *(int *)(param_1 + 0xb0)) + 0x40) == 0) {
    if (*(int *)(iVar5 + 0x40) == 0) {
      iVar6 = *(int *)(param_1 + 0x20);
    }
    else {
      iVar6 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
    }
    iVar8 = *(int *)(*(int *)(iVar5 + 0x30) + *(int *)(iVar8 + 0x24) + iVar6);
  }
  else {
    if (*(int *)(iVar5 + 0x40) == 0) {
      local_44 = *(uint **)(param_1 + 0x20);
    }
    else {
      local_44 = *(uint **)(*(int *)(param_1 + 0x38) + 0x10);
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar8 + 0x1c) * 4);
    iVar8 = *(int *)(*(int *)(*(int *)(iVar5 + 0x40) + 8) +
                    *(int *)(*(int *)(iVar8 + 0x24) + *(int *)(iVar5 + 0x30) + (int)local_44) * 4);
  }
  iVar8 = *(int *)(param_1 + 0x18) + iVar8 * 0x18;
  local_74 = param_1;
  if ((*(uint *)(iVar8 + 0x14) & 1) == 0) {
    if ((((*(byte *)(piVar17 + 2) & 8) != 0) && (*(int *)(param_1 + 0xb4) != 0)) &&
       ((*(byte *)(param_1 + 0x119) & 8) == 0)) {
      local_6c = (uint *)(*(int *)(param_1 + 0xac) * *(int *)(param_1 + 0xa0));
      local_50 = (uint *)0x0;
      if (local_6c != (uint *)0x0) {
        do {
          puVar15 = *(uint **)((int)local_50 * 4 + *(int *)(param_1 + 0xc0));
          if (puVar15 != (uint *)0x0) {
            local_1c = *(uint **)((int)local_50 * 4 + *(int *)(param_1 + 0xb4));
            puVar13 = (uint *)0x0;
            uVar18 = *puVar15;
            local_40 = puVar15;
            while (uVar18 != 0) {
              if (*(ushort *)(uVar18 + 0x14) == param_2) {
                if (puVar13 == (uint *)0x0) {
                  uVar9 = *local_1c;
                  puVar13 = local_1c;
                  while (local_1c = puVar13, uVar9 != 0) {
                    puVar13 = puVar13 + 1;
                    uVar9 = *puVar13;
                  }
                }
                *puVar13 = uVar18;
                puVar13 = puVar13 + 1;
                *puVar13 = 0;
              }
              local_40 = local_40 + 1;
              uVar18 = *local_40;
            }
          }
          local_50 = (uint *)((int)local_50 + 1);
        } while (local_50 < local_6c);
      }
      piVar17[2] = piVar17[2] & 0xfffffff7;
    }
    local_4c = 0;
    goto LAB_006378d7;
  }
  if (*(int *)(iVar8 + 4) == 0) {
    *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) | 2;
    *(undefined4 *)(iVar8 + 0xc) = 0;
  }
  else {
    local_4c = FUN_0062fee7(iVar8);
    if (local_4c < 0) goto LAB_006378d7;
  }
  *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) & 0xfffffffe;
  local_54 = 1;
  if (1 < *(ushort *)((int)piVar17 + 0x36)) {
    local_40 = (uint *)&DAT_00000064;
    do {
      local_3c = (uint *)(piVar17[1] + (int)local_40);
      if ((*(short *)((int)local_3c + 0x52) == 0xb4) || (*(short *)((int)local_3c + 0x52) == 0xb5))
      {
        piVar10 = (int *)local_3c[0xe];
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          local_3c[0xe] = 0;
        }
        local_48 = (uint *)0x0;
        if (*(short *)((int)local_3c + 0x4e) != 0) {
          do {
            local_4c = FUN_0062fd76(param_2,local_54,local_48);
            if (local_4c < 0) goto LAB_006378d7;
            local_48 = (uint *)((int)local_48 + 1);
          } while (local_48 < (uint *)(uint)*(ushort *)((int)local_3c + 0x4e));
        }
      }
      else if ((*(short *)((int)local_3c + 0x4e) != 0) &&
              (local_4c = FUN_0062fd76(param_2,local_54,0), local_4c < 0)) goto LAB_006378d7;
      local_54 = local_54 + 1;
      local_40 = local_40 + 0x19;
      *(undefined2 *)((int)local_3c + 0x4e) = 0;
    } while (local_54 < *(ushort *)((int)piVar17 + 0x36));
  }
  puVar15 = (uint *)0x0;
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  local_80 = (undefined4 *)0x0;
  uStack_7c = 0;
  *(undefined2 *)((int)piVar17 + 0x36) = 1;
  *(undefined2 *)(piVar17 + 0xd) = 0;
  *(undefined2 *)((int)piVar17 + 0x1a) = 0;
  piVar17[9] = 0;
  piVar17[10] = 0;
  if ((*(byte *)(iVar8 + 0x14) & 2) == 0) goto LAB_006378d7;
  local_5c = (uint *)0x0;
  local_68 = (uint *)0x0;
  local_44 = (uint *)0x1;
  local_40 = (uint *)0x1;
  if (*(int *)(iVar8 + 4) == 0) {
    puVar13 = (uint *)(iVar8 + 0xc);
    *puVar13 = 0;
    uVar18 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    piVar10 = piVar17 + 9;
    local_10[2] = 0;
    do {
      *(undefined1 *)(uVar18 + 0x30 + (int)piVar17) = 0;
      *(undefined2 *)piVar10 = 0;
      uVar18 = uVar18 + 1;
      piVar10 = (int *)((int)piVar10 + 2);
    } while (uVar18 < 4);
    local_40 = (uint *)0x0;
    local_3c = puVar13;
  }
  else {
    piVar10 = &local_20;
    psVar11 = local_30;
    puVar22 = local_38;
    puVar13 = (uint *)(iVar8 + 0xc);
    puVar15 = puVar13;
    local_3c = puVar13;
    uVar7 = (**(code **)(**(int **)(iVar8 + 8) + 0xc))
                      (*(int **)(iVar8 + 8),puVar13,puVar22,psVar11,piVar10);
    local_4c = FUN_00629f5e(uVar7,puVar15,puVar22,psVar11,piVar10);
    if (local_4c < 0) goto LAB_006378d7;
    piVar17[9] = local_20;
    piVar17[10] = (int)local_1c;
    puVar15 = &local_78;
    ppuVar24 = &local_5c;
    uVar23 = 0x53455250;
    uVar7 = (**(code **)(**(int **)(iVar8 + 8) + 0xc))
                      (*(int **)(iVar8 + 8),0x53455250,ppuVar24,puVar15);
    local_4c = FUN_005dca0d(uVar7,uVar23,ppuVar24,puVar15);
    if (local_4c < 0) {
      return local_4c;
    }
    if (local_4c == 0) {
      local_44 = (uint *)0x2;
      iVar8 = FUN_005dca0d(local_5c,0x49535250,&local_68,local_8c);
      if (iVar8 < 0) {
        return iVar8;
      }
      local_4c = FUN_00629f5e(local_5c,&local_6c,local_28,local_18,local_10);
      if (local_4c < 0) {
        return local_4c;
      }
      uVar18 = 0;
      do {
        uVar9 = uVar18 + 1;
        local_10[uVar18] = (short)local_68[uVar18 + 3] + (short)local_68[uVar18];
        uVar18 = uVar9;
      } while (uVar9 < 3);
    }
    else {
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0;
      puVar13 = local_3c;
    }
    piVar10 = piVar17 + 0xc;
    uVar18 = 0;
    puVar15 = local_40;
    do {
      if ((*(short *)((int)local_30 + uVar18) == 0) &&
         (*(short *)((int)&local_20 + uVar18) == *(short *)((int)local_38 + uVar18))) {
        cVar14 = '\x01';
      }
      else {
        cVar14 = '\0';
      }
      sVar1 = *(short *)((int)local_38 + uVar18);
      *(char *)piVar10 = cVar14;
      if ((sVar1 != 0) && (cVar14 == '\0')) {
        puVar15 = (uint *)0x0;
      }
      piVar10 = (int *)((int)piVar10 + 1);
      uVar18 = uVar18 + 2;
    } while (uVar18 < 8);
  }
  local_10[3] = 0;
  local_54 = *puVar13;
  *(undefined2 *)((int)piVar17 + 0x4e) = 1;
  *(undefined2 *)(piVar17 + 0x15) = 1;
  *(undefined2 *)((int)piVar17 + 0x5a) = 1;
  *(undefined2 *)(piVar17 + 0x18) = 1;
  *(undefined2 *)(piVar17 + 0x13) = 1;
  *(undefined2 *)((int)piVar17 + 0x52) = 1;
  *(undefined2 *)(piVar17 + 0x16) = 1;
  *(undefined2 *)((int)piVar17 + 0x5e) = 1;
  *(short *)(piVar17 + 0x14) = (short)piVar17[9];
  *(short *)((int)piVar17 + 0x56) = (short)piVar17[10];
  uVar18 = piVar17[2] & 0xfffffffaU | (uint)puVar15 & 1;
  piVar17[2] = uVar18;
  *(undefined2 *)(piVar17 + 0x17) = *(undefined2 *)((int)piVar17 + 0x26);
  if (*puVar13 == 0) goto LAB_006378d7;
  piVar17[2] = uVar18 | 8;
  uVar18 = *(int *)(local_54 + 0xc) + (int)local_44;
  if (*(ushort *)(piVar17 + 0xe) < uVar18) {
    puVar15 = (uint *)FUN_004eea60(uVar18 * 100 + 4);
    if (puVar15 == (uint *)0x0) {
      local_48 = (uint *)0x0;
    }
    else {
      *puVar15 = uVar18;
      FUN_00418260(puVar15 + 1,100,uVar18,&LAB_00632a99);
      local_48 = puVar15 + 1;
    }
    if (local_48 != (uint *)0x0) {
      uVar4 = *(ushort *)(piVar17[1] + 0x52);
      *(ushort *)((int)local_48 + 0x52) = uVar4;
      puVar3 = (&PTR_DAT_006dc77c)[(uint)uVar4 * 7];
      *(undefined2 *)(local_48 + 0x15) = 0xffff;
      local_48[0x16] = (uint)puVar3;
      *(undefined2 *)((int)local_48 + 0x56) = 1;
      puVar15 = (uint *)(piVar17[1] + 8);
      puVar13 = local_48 + 2;
      for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar13 = puVar13 + 1;
      }
      *local_48 = *(uint *)piVar17[1];
      local_48[0xc] =
           local_48[0xc] ^ ((*(int *)(piVar17[1] + 0x30) << 0x1f) >> 0x1f ^ local_48[0xc]) & 1;
      local_48[0xc] =
           ((*(int *)(piVar17[1] + 0x30) << 0x1e) >> 0x1e ^ local_48[0xc]) & 2 ^ local_48[0xc];
      local_48[0xf] = *(uint *)(piVar17[1] + 0x3c);
      local_48[0xd] = *(uint *)(piVar17[1] + 0x34);
      *(undefined2 *)((int)local_48 + 0x4e) = *(undefined2 *)(piVar17[1] + 0x4e);
      *(undefined2 *)(local_48 + 0x14) = *(undefined2 *)(piVar17[1] + 0x50);
      local_48[0xe] = *(uint *)(piVar17[1] + 0x38);
      *(undefined4 *)(piVar17[1] + 0x34) = 0;
      *(undefined2 *)(piVar17[1] + 0x4e) = 0;
      *(undefined2 *)(piVar17[1] + 0x50) = 0;
      *(undefined4 *)(piVar17[1] + 0x38) = 0;
      if (piVar17[1] != 0) {
        FUN_00633b63(3);
        piVar17[1] = 0;
      }
      piVar17[1] = (int)local_48;
      *(short *)(piVar17 + 0xe) = *(short *)(*local_3c + 0xc) + 1;
      goto LAB_00636e7a;
    }
  }
  else {
LAB_00636e7a:
    uVar18 = (uint)*(ushort *)(piVar17 + 9);
    piVar17[3] = 0;
    piVar17[0x10] = 0;
    if (*(ushort *)(piVar17 + 9) <= local_10[0]) {
      uVar18 = CONCAT22(local_10[1],local_10[0]);
    }
    local_1c = (uint *)((uVar18 & 0xffff) * 0x10);
    uVar18 = (uint)*(ushort *)((int)piVar17 + 0x26);
    piVar17[3] = (int)local_1c;
    piVar17[0x12] = (int)local_1c;
    if (*(ushort *)((int)piVar17 + 0x26) <= local_10[1]) {
      uVar18 = CONCAT22(local_10[2],local_10[1]);
    }
    local_2c = local_1c + (uVar18 & 0xffff);
    uVar18 = (uint)*(ushort *)(piVar17 + 10);
    piVar17[3] = (int)local_2c;
    piVar17[0x11] = (int)local_2c;
    if (*(ushort *)(piVar17 + 10) <= local_10[2]) {
      uVar18 = CONCAT22(local_10[3],local_10[2]);
    }
    local_6c = local_2c + (uVar18 & 0xffff) * 4;
    piVar17[3] = (int)(local_6c + *(ushort *)((int)piVar17 + 0x2a));
    *(ushort *)(piVar17 + 0xd) = *(ushort *)((int)piVar17 + 0x2a);
    if (local_5c != (uint *)0x0) {
      local_40 = (uint *)((uint)*(ushort *)((int)piVar17 + 0x36) * 100 + piVar17[1]);
      *(ushort *)((int)piVar17 + 0x36) = *(ushort *)((int)piVar17 + 0x36) + 1;
      *local_40 = 1;
      local_40[0xc] = local_40[0xc] & 0xfffffff5 | 1;
      piVar17[2] = piVar17[2] | 4;
      puVar15 = local_40 + 0xe;
      local_4c = FUN_00614d06(local_78 + 0x68,puVar15);
      if (local_4c < 0) goto LAB_006378d7;
      piVar10 = (int *)*puVar15;
      local_48 = (uint *)(**(code **)(*piVar10 + 0xc))(piVar10);
      local_24 = local_68 + 3;
      local_58 = local_68 + 4;
      local_14 = local_68 + 1;
      local_50 = local_68;
      local_64 = local_68 + 5;
      local_44 = local_68 + 2;
      uVar18 = (*local_68 + *local_24) * 4;
      uVar18 = uVar18 | uVar18 >> 1;
      uVar18 = uVar18 | uVar18 >> 2;
      uVar18 = uVar18 | uVar18 >> 4;
      uVar18 = uVar18 | uVar18 >> 8;
      uVar9 = (*local_14 + *local_58) * 4;
      uVar18 = uVar18 | uVar18 >> 0x10;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar19 = (*local_64 + *local_44) * 4;
      uVar9 = uVar9 | uVar9 >> 0x10;
      uVar19 = uVar19 | uVar19 >> 1;
      local_48[6] = 0;
      uVar19 = uVar19 | uVar19 >> 2;
      uVar19 = uVar19 | uVar19 >> 4;
      uVar19 = uVar19 | uVar19 >> 8;
      local_60 = (undefined4 *)(uVar19 | uVar19 >> 0x10);
      local_48[2] = (uint)local_60;
      *local_48 = uVar18;
      local_48[1] = uVar9;
      uVar19 = (*local_24 + *local_68) * 4;
      local_48[3] = uVar19;
      if (uVar19 != 0) {
        local_48[3] = uVar19 - 1;
      }
      uVar19 = (*local_14 + *local_58) * 4;
      local_48[4] = uVar19;
      if (uVar19 != 0) {
        local_48[4] = uVar19 - 1;
      }
      uVar19 = (*local_44 + *local_64) * 4;
      local_48[5] = uVar19;
      if (uVar19 != 0) {
        local_48[5] = uVar19 - 1;
      }
      uVar19 = local_48[3] >> 1 | local_48[3];
      uVar19 = uVar19 >> 2 | uVar19;
      uVar19 = uVar19 >> 4 | uVar19;
      uVar19 = uVar19 >> 8 | uVar19;
      local_48[3] = uVar19 >> 0x10 | uVar19;
      uVar19 = local_48[4] >> 1 | local_48[4];
      uVar19 = uVar19 >> 2 | uVar19;
      uVar19 = uVar19 >> 4 | uVar19;
      uVar19 = uVar19 >> 8 | uVar19;
      local_48[4] = uVar19 >> 0x10 | uVar19;
      uVar19 = local_48[5] >> 1 | local_48[5];
      uVar19 = uVar19 >> 2 | uVar19;
      uVar19 = uVar19 >> 4 | uVar19;
      uVar19 = uVar19 >> 8 | uVar19;
      local_48[5] = uVar19 >> 0x10 | uVar19;
      uVar19 = (piVar17[3] & 7U) + (piVar17[3] & 0xfffffff8U);
      piVar17[3] = uVar19;
      local_48[7] = uVar19;
      uVar18 = piVar17[3] + uVar18 * 8;
      uVar18 = (uVar18 & 7) + (uVar18 & 0xfffffff8);
      piVar17[3] = uVar18;
      local_48[8] = uVar18;
      uVar18 = piVar17[3] + uVar9 * 8;
      uVar18 = (uVar18 & 7) + (uVar18 & 0xfffffff8);
      piVar17[3] = uVar18;
      local_48[9] = uVar18;
      piVar17[3] = piVar17[3] + (int)local_60 * 8;
      uVar18 = 0;
      local_48[10] = 0;
      local_48[0xb] = (uint)local_1c;
      local_48[0xc] = (uint)local_2c;
      *(undefined2 *)((int)local_40 + 0x56) = 0;
      *(undefined2 *)(local_40 + 0x15) = 0;
      puVar15 = local_48 + 0x10;
      do {
        puVar15[3] = local_24[uVar18];
        *puVar15 = local_68[uVar18];
        uVar18 = uVar18 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar18 < 3);
      local_48[0x17] = (int)local_68 + (0x80 - (int)local_5c);
      uVar18 = (int)local_68 + local_68[6] * 8 + (0x84 - (int)local_5c);
      local_48[0x18] = uVar18;
      local_48[0x19] = uVar18 + 4 + *(int *)((uVar18 - 0x68) + (int)local_5c) * 8;
      puVar15 = local_5c;
      puVar13 = local_48 + 0x1a;
      for (uVar18 = local_78 >> 2; uVar18 != 0; uVar18 = uVar18 - 1) {
        *puVar13 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar18 = local_78 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
        *(char *)puVar13 = (char)*puVar15;
        puVar15 = (uint *)((int)puVar15 + 1);
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      local_4c = FUN_005f64e1(local_48 + 0x1a,local_40 + 0x10,local_40 + 0x11);
      if ((local_4c < 0) ||
         (local_4c = FUN_0062fb5e(param_2,*(ushort *)((int)piVar17 + 0x36) - 1,local_48),
         local_4c < 0)) goto LAB_006378d7;
      *(undefined2 *)((int)local_40 + 0x52) = 0xb5;
      local_40[0x16] = 0x11000000;
      piVar17[2] = piVar17[2] | 1;
      local_50 = (uint *)(piVar17 + 9);
      local_40 = local_48 + 0x17;
      uVar18 = 0;
      do {
        uVar4 = *(ushort *)((int)local_10 + uVar18);
        if (uVar4 != 0) {
          piVar10 = (int *)(*local_40 + (int)local_48);
          iVar5 = 0;
          for (iVar8 = *piVar10; iVar8 != 0; iVar8 = iVar8 + -1) {
            piVar10 = piVar10 + 2;
            iVar5 = iVar5 + *piVar10;
          }
          uVar2 = (ushort)*local_50;
          if ((ushort)*local_50 <= uVar4) {
            uVar2 = uVar4;
          }
          if ((uint)*(ushort *)((int)local_38 + uVar18) + iVar5 != (uint)uVar2) {
            piVar17[2] = piVar17[2] & 0xfffffffe;
            break;
          }
          if ((iVar5 != 0) && (*(ushort *)((int)local_38 + uVar18) == 0)) {
            piVar17[2] = piVar17[2] | 0x10;
          }
        }
        local_40 = local_40 + 1;
        local_50 = (uint *)((int)local_50 + 2);
        uVar18 = uVar18 + 2;
      } while (uVar18 < 6);
      if ((*(byte *)(piVar17 + 2) & 1) != 0) {
        uVar4 = *(ushort *)(piVar17 + 9);
        if (*(ushort *)(piVar17 + 9) <= local_10[0]) {
          uVar4 = local_10[0];
        }
        *(ushort *)(piVar17 + 0x14) = uVar4;
        uVar4 = *(ushort *)(piVar17 + 10);
        if (*(ushort *)(piVar17 + 10) <= local_10[2]) {
          uVar4 = local_10[2];
        }
        *(ushort *)((int)piVar17 + 0x56) = uVar4;
        uVar4 = *(ushort *)((int)piVar17 + 0x26);
        if (*(ushort *)((int)piVar17 + 0x26) <= local_10[1]) {
          uVar4 = local_10[1];
        }
        *(ushort *)(piVar17 + 0x17) = uVar4;
      }
    }
    local_4c = FUN_0062a29a();
    uVar18 = local_54;
    if (local_4c < 0) goto LAB_006378d7;
    *(undefined2 *)(piVar17 + 0xd) = 0;
    local_70 = (void *)FUN_004eea60(*(int *)(local_54 + 0xc) << 2);
    if (local_70 != (void *)0x0) {
      uVar9 = 0;
      iVar8 = *(int *)(uVar18 + 0x10) + uVar18;
      if (*(int *)(uVar18 + 0xc) != 0) {
        do {
          *(int *)((int)local_70 + uVar9 * 4) = iVar8;
          uVar9 = uVar9 + 1;
          iVar8 = iVar8 + 0x14;
        } while (uVar9 < *(uint *)(uVar18 + 0xc));
      }
      _qsort(local_70,*(size_t *)(uVar18 + 0xc),4,FUN_0062a1b2);
      iVar8 = 0;
      iVar5 = 0;
      local_58 = (uint *)0x0;
      if (*(uint **)(uVar18 + 0xc) != (uint *)0x0) {
        psVar11 = (short *)(*(int *)(uVar18 + 0x10) + uVar18 + 4);
        local_44 = *(uint **)(uVar18 + 0xc);
        do {
          sVar1 = *psVar11;
          if (sVar1 == 0) {
            iVar5 = iVar5 + 1;
          }
          else if (sVar1 == 1) {
            local_58 = (uint *)((int)local_58 + 1);
          }
          else if (sVar1 == 2) {
            iVar8 = iVar8 + 1;
          }
          psVar11 = psVar11 + 10;
          local_44 = (uint *)((int)local_44 + -1);
        } while (local_44 != (uint *)0x0);
      }
      local_64 = (uint *)0x0;
      uVar4 = *(ushort *)((int)piVar17 + 0x36);
      local_40 = (uint *)(uint)uVar4;
      local_50 = (uint *)(iVar8 + (int)local_40);
      local_58 = (uint *)((int)local_58 + (int)local_50);
      local_48 = (uint *)(iVar5 + (int)local_58);
      *(ushort *)((int)piVar17 + 0x36) = *(short *)(uVar18 + 0xc) + uVar4;
      *(ushort *)(piVar17 + 0x13) = uVar4;
      *(short *)((int)piVar17 + 0x52) = (short)local_50;
      *(short *)(piVar17 + 0x16) = (short)local_58;
      *(undefined2 *)((int)piVar17 + 0x5e) = local_48._0_2_;
      if (*(int *)(uVar18 + 0xc) != 0) {
        do {
          puVar15 = *(uint **)((int)local_70 + (int)local_64 * 4);
          sVar1 = (short)puVar15[1];
          local_3c = (uint *)0x0;
          if (sVar1 == 0) {
            local_3c = (uint *)((uint)local_58 & 0xffff);
            local_58 = (uint *)((int)local_58 + 1);
          }
          else if (sVar1 == 1) {
            local_3c = (uint *)((uint)local_50 & 0xffff);
            local_50 = (uint *)((int)local_50 + 1);
          }
          else if (sVar1 == 2) {
            local_3c = (uint *)((uint)local_40 & 0xffff);
            local_40 = (uint *)((int)local_40 + 1);
          }
          else if (sVar1 == 3) {
            local_3c = (uint *)((uint)local_48 & 0xffff);
            local_48 = (uint *)((int)local_48 + 1);
          }
          puVar20 = (undefined4 *)((int)local_3c * 100 + piVar17[1]);
          *(undefined2 *)(puVar20 + 0x15) = *(undefined2 *)((int)puVar15 + 6);
          uVar18 = puVar15[2];
          puVar20[0xc] = puVar20[0xc] | 9;
          *(short *)((int)puVar20 + 0x56) = (short)uVar18;
          local_60 = puVar20;
          local_24 = puVar15;
          iVar8 = FUN_0062a974(*puVar15 + local_54,10);
          local_10[2] = (ushort)iVar8;
          local_10[3] = (ushort)((uint)iVar8 >> 0x10);
          if (iVar8 == 0) {
            *puVar20 = 0;
            puVar20 = (undefined4 *)0x0;
          }
          else {
            if (*(short *)(puVar20 + 0x14) == 0) {
              puVar12 = (undefined4 *)FUN_004eea60(0x24);
              if (puVar12 == (undefined4 *)0x0) {
                puVar13 = (uint *)0x0;
              }
              else {
                *puVar12 = 1;
                local_14 = puVar12 + 1;
                FUN_00418260(local_14,0x20,1,&LAB_0062a1e7);
                puVar13 = local_14;
              }
              puVar20[0xd] = puVar13;
              if (puVar13 == (uint *)0x0) goto LAB_00637820;
              *(undefined2 *)(puVar20 + 0x14) = 1;
            }
            local_4c = FUN_0062a885(param_2,local_3c,0,CONCAT22(local_10[3],local_10[2]),puVar15);
            if (local_4c < 0) goto LAB_006378d7;
            puVar20 = (undefined4 *)CONCAT22(local_10[3],local_10[2]);
            *(undefined2 *)((int)local_60 + 0x4e) = 1;
            puVar12 = puVar20;
            puVar16 = local_60 + 2;
            for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar16 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar16 = puVar16 + 1;
            }
            local_60[0xc] = local_60[0xc] & 0xfffffffd;
            local_60[10] = 0;
            local_60[0xb] = 0;
            *local_60 = 1;
          }
          puVar15 = local_24;
          local_60[0xf] = local_54;
          sVar1 = (short)local_24[1];
          puVar12 = local_88;
          if (sVar1 == 0) {
            *(undefined2 *)((int)local_60 + 0x52) = 0x9d;
            local_60[0x16] = 0xd010000;
            local_14 = local_1c + *(ushort *)((int)local_24 + 6);
            local_60[0x12] = local_14;
            uVar18 = (uint)(ushort)local_24[2];
            if (local_24[4] == 0) {
              puVar20 = (undefined4 *)(*piVar17 + (int)local_14);
              for (; uVar18 != 0; uVar18 = uVar18 - 1) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
              }
              for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(undefined1 *)puVar20 = 0;
                puVar20 = (undefined4 *)((int)puVar20 + 1);
              }
            }
            else {
              puVar20 = (undefined4 *)(local_24[4] + local_54);
              puVar16 = (undefined4 *)(*piVar17 + (int)local_14);
              for (; uVar18 != 0; uVar18 = uVar18 - 1) {
                *puVar16 = *puVar20;
                puVar20 = puVar20 + 1;
                puVar16 = puVar16 + 1;
              }
              for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(undefined1 *)puVar16 = *(undefined1 *)puVar20;
                puVar20 = (undefined4 *)((int)puVar20 + 1);
                puVar16 = (undefined4 *)((int)puVar16 + 1);
              }
            }
            if (*(char *)((int)piVar17 + 0x31) != '\0') {
              if (local_84 != (undefined4 *)0x0) {
                local_84[0xc] = local_84[0xc] & 0xfffffffe;
              }
              local_84 = local_60;
            }
          }
          else if (sVar1 == 1) {
            *(undefined2 *)((int)local_60 + 0x52) = 0x9e;
            local_60[0x16] = 0xd020000;
            local_44 = (uint *)0x0;
            local_60[0x12] = local_2c + (uint)*(ushort *)((int)local_24 + 6) * 4;
            if ((short)local_24[2] != 0) {
              local_3c = (uint *)0x0;
              do {
                *(undefined4 *)((int)local_3c + local_60[0x12] + *piVar17) = 0;
                *(undefined4 *)((int)local_3c + local_60[0x12] + *piVar17 + 4) = 0;
                *(undefined4 *)((int)local_3c + local_60[0x12] + *piVar17 + 8) = 1;
                local_44 = (uint *)((int)local_44 + 1);
                puVar15 = local_3c + 4;
                *(undefined4 *)((int)local_3c + local_60[0x12] + *piVar17 + 0xc) = 0;
                local_3c = puVar15;
              } while (local_44 < (uint *)(uint)(ushort)local_24[2]);
            }
            if (local_24[4] != 0) {
              puVar20 = (undefined4 *)(local_54 + local_24[4]);
              puVar16 = (undefined4 *)(*piVar17 + local_60[0x12]);
              for (uVar18 = ((uint)(ushort)local_24[2] << 4) >> 2; uVar18 != 0; uVar18 = uVar18 - 1)
              {
                *puVar16 = *puVar20;
                puVar20 = puVar20 + 1;
                puVar16 = puVar16 + 1;
              }
              for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(undefined1 *)puVar16 = *(undefined1 *)puVar20;
                puVar20 = (undefined4 *)((int)puVar20 + 1);
                puVar16 = (undefined4 *)((int)puVar16 + 1);
              }
            }
            if (*(char *)((int)piVar17 + 0x32) != '\0') {
              if (local_80 != (undefined4 *)0x0) {
                local_80[0xc] = local_80[0xc] & 0xfffffffe;
              }
              local_80 = local_60;
            }
          }
          else if (sVar1 == 2) {
            puVar16 = local_60;
            if (puVar20 != (undefined4 *)0x0) {
              iVar8 = *(int *)puVar20[1];
              if (((int *)puVar20[1])[4] == 0) {
                local_3c = (uint *)0x1;
              }
              else {
                local_3c = *(uint **)(puVar20[1] + 0x10);
              }
              local_44 = *(uint **)(puVar20[1] + 0x18);
              iVar5 = *(int *)(puVar20[1] + 4);
              if (-1 < iVar5) {
                if (iVar5 < 2) {
                  if (iVar8 == 3) {
                    local_60[0xc] = local_60[0xc] | 0x10;
                    local_60[0x17] = *puVar20;
                    puVar13 = (uint *)(uint)(ushort)local_24[2];
                    if (local_3c < (uint *)(uint)(ushort)local_24[2]) {
                      puVar13 = local_3c;
                    }
                    goto LAB_00637654;
                  }
                }
                else if (iVar5 == 2) {
                  if ((iVar8 == 3) && (*(short *)(local_24[3] + local_54) == 3)) {
                    if (local_3c == (uint *)0x1) {
                      local_60[0xc] = local_60[0xc] | 0x10;
                      local_60[0x17] = *puVar20;
                      puVar13 = (uint *)(uint)(ushort)local_24[2];
                      if (local_44 < (uint *)(uint)(ushort)local_24[2]) {
                        puVar13 = local_44;
                      }
                    }
                    else {
                      if (local_44 != (uint *)&DAT_00000004) goto LAB_0063765a;
                      local_60[0xc] = local_60[0xc] | 0x10;
                      local_60[0x17] = *puVar20;
                      puVar13 = (uint *)((int)local_3c << 2);
                      if ((uint *)(uint)(ushort)local_24[2] <= (uint *)((int)local_3c << 2)) {
                        puVar13 = (uint *)(uint)(ushort)local_24[2];
                      }
                    }
LAB_00637654:
                    local_60[0x18] = (int)puVar13 << 4;
                  }
                }
                else if (iVar5 == 5) {
                  puVar13 = (uint *)puVar20[1];
                  local_14 = puVar13;
                  uVar21 = FUN_00629bff(&local_14);
                  puVar16 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
                  if ((int)uVar21 != 0) {
                    local_14 = puVar13;
                    uVar9 = FUN_00629b80(&local_14,4);
                    local_60[0xc] = local_60[0xc] | 0x10;
                    local_60[0x17] = *(undefined4 *)CONCAT22(local_10[3],local_10[2]);
                    uVar18 = (uint)(ushort)local_24[2];
                    if (uVar9 < (ushort)local_24[2]) {
                      uVar18 = uVar9;
                    }
                    local_60[0x18] = uVar18 << 4;
                    puVar16 = local_60;
                    puVar15 = local_24;
                  }
                }
              }
            }
LAB_0063765a:
            *(undefined2 *)((int)puVar16 + 0x52) = 0x9c;
            puVar16[0x16] = 0xd000000;
            local_14 = (uint *)((uint)*(ushort *)((int)puVar15 + 6) * 0x10);
            puVar16[0x12] = local_14;
            uVar18 = (uint)(ushort)puVar15[2] << 4;
            if (puVar15[4] == 0) {
              puVar20 = (undefined4 *)(*piVar17 + (int)local_14);
              for (uVar18 = uVar18 >> 2; uVar18 != 0; uVar18 = uVar18 - 1) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
              }
              for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(undefined1 *)puVar20 = 0;
                puVar20 = (undefined4 *)((int)puVar20 + 1);
              }
            }
            else {
              puVar20 = (undefined4 *)(local_54 + puVar15[4]);
              puVar12 = (undefined4 *)(*piVar17 + (int)local_14);
              for (uVar18 = uVar18 >> 2; uVar18 != 0; uVar18 = uVar18 - 1) {
                *puVar12 = *puVar20;
                puVar20 = puVar20 + 1;
                puVar12 = puVar12 + 1;
              }
              for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(undefined1 *)puVar12 = *(undefined1 *)puVar20;
                puVar20 = (undefined4 *)((int)puVar20 + 1);
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              }
            }
            puVar12 = local_88;
            if (((char)piVar17[0xc] != '\0') && (puVar12 = puVar16, local_88 != (undefined4 *)0x0))
            {
              local_88[0xc] = local_88[0xc] & 0xfffffffe;
            }
          }
          else if (sVar1 == 3) {
            *(undefined2 *)((int)local_60 + 0x52) = 0xb2;
            local_60[0x16] = 0xf000000;
            uVar4 = *(ushort *)((int)local_24 + 6);
            local_60[0xc] = local_60[0xc] & 0xfffffffd;
            local_60[0x12] = local_6c + uVar4;
            *local_60 = 0;
            if (puVar20 == (undefined4 *)0x0) {
              *(undefined2 *)(*piVar17 + local_60[0x12]) = 0;
              *(undefined2 *)(*piVar17 + 2 + local_60[0x12]) = 0;
            }
            else {
              *(short *)(*piVar17 + local_60[0x12]) = *(short *)(puVar20 + 0x11) + 1;
              *(undefined2 *)(*piVar17 + 2 + local_60[0x12]) = 0;
              uVar4 = *(ushort *)((int)puVar20 + 0x46);
              if (*(ushort *)((int)local_60 + 0x56) < *(ushort *)((int)puVar20 + 0x46)) {
                uVar4 = *(ushort *)((int)local_60 + 0x56);
              }
              *(ushort *)((int)local_60 + 0x56) = uVar4;
            }
            *(undefined2 *)(piVar17[5] + (uint)*(ushort *)(piVar17 + 0xd) * 2 + *piVar17) =
                 local_3c._0_2_;
            *(short *)(piVar17 + 0xd) = (short)piVar17[0xd] + 1;
          }
          local_88 = puVar12;
          local_64 = (uint *)((int)local_64 + 1);
        } while (local_64 < *(uint **)(local_54 + 0xc));
        uVar4 = (ushort)local_40;
      }
      *(ushort *)((int)piVar17 + 0x4e) = uVar4;
      *(short *)(piVar17 + 0x15) = (short)local_50;
      *(short *)((int)piVar17 + 0x5a) = (short)local_58;
      *(undefined2 *)(piVar17 + 0x18) = local_48._0_2_;
      goto LAB_006378d7;
    }
  }
LAB_00637820:
  local_4c = -0x7ff8fff2;
LAB_006378d7:
  FUN_004eead0(local_70);
  return local_4c;
}

