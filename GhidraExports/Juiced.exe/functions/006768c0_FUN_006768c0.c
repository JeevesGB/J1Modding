// FUN_006768c0 at 006768c0

void FUN_006768c0(byte *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  char *pcVar22;
  byte *pbVar23;
  int iVar24;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  uint local_24;
  byte *local_18;
  undefined1 *local_14;
  uint local_c;
  
  iVar4 = (int)param_1;
  uVar14 = *(uint *)((int)param_2 + 4);
  uVar15 = (uint)*(byte *)((int)param_1 + 0x181);
  uVar7 = (*(byte *)((int)param_2 + 0xb) + 7) / 8;
  bVar1 = *(byte *)((int)param_1 + 0x115);
  puVar11 = *(undefined1 **)((int)param_1 + 0xdc);
  local_c = 0x7fffffff;
  iVar20 = *(int *)((int)param_1 + 0xd8);
  if (((bVar1 & 8) != 0) && (bVar1 != 8)) {
    local_c = 0;
    uVar21 = 0;
    if (uVar14 != 0) {
      do {
        uVar16 = (uint)(byte)puVar11[uVar21 + 1];
        if (0x7f < uVar16) {
          uVar16 = 0x100 - uVar16;
        }
        local_c = local_c + uVar16;
        uVar21 = uVar21 + 1;
      } while (uVar21 < uVar14);
    }
    if (*(char *)((int)param_1 + 0x180) == '\x02') {
      local_28 = (byte *)(local_c >> 10 & 0x3fffc0);
      iVar17 = 0;
      local_c = local_c & 0xffff;
      if (uVar15 != 0) {
        do {
          if (*(char *)(*(int *)((int)param_1 + 0x184) + iVar17) == '\0') {
            uVar21 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x188) + iVar17 * 2);
            local_c = uVar21 * local_c >> 8;
            local_28 = (byte *)(uVar21 * (int)local_28 >> 8);
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)uVar15);
      }
      uVar21 = (uint)**(ushort **)((int)param_1 + 400) * (int)local_28 >> 3;
      if (uVar21 < 0x3fffc1) {
        local_c = (**(ushort **)((int)param_1 + 400) * local_c >> 3) + uVar21 * 0x400;
      }
      else {
        local_c = 0x7fffffff;
      }
    }
  }
  if (bVar1 == 0x10) {
    pcVar22 = puVar11 + 1;
    pcVar8 = (char *)(*(int *)((int)param_1 + 0xe0) + 1);
    uVar16 = 0;
    pcVar12 = pcVar22;
    for (uVar21 = uVar7; uVar21 != 0; uVar21 = uVar21 - 1) {
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar8 = cVar2;
      pcVar8 = pcVar8 + 1;
      uVar16 = uVar7;
    }
    if (uVar16 < uVar14) {
      iVar17 = uVar14 - uVar16;
      do {
        cVar2 = *pcVar12;
        cVar3 = *pcVar22;
        pcVar12 = pcVar12 + 1;
        pcVar22 = pcVar22 + 1;
        *pcVar8 = cVar2 - cVar3;
        pcVar8 = pcVar8 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    local_14 = *(undefined1 **)((int)param_1 + 0xe0);
LAB_00676a20:
    if ((bVar1 & 0x20) != 0) {
      uVar21 = 0;
      local_2c = (byte *)local_c;
      if (*(char *)((int)param_1 + 0x180) == '\x02') {
        uVar18 = local_c & 0xffff;
        uVar16 = local_c >> 10 & 0x3fffc0;
        param_2 = (byte *)0x0;
        if (uVar15 != 0) {
          do {
            if (*(char *)((int)param_2 + *(int *)((int)param_1 + 0x184)) == '\x02') {
              uVar9 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x18c) + (int)param_2 * 2);
              uVar18 = uVar9 * uVar18 >> 8;
              uVar16 = uVar9 * uVar16 >> 8;
            }
            param_2 = (byte *)((int)param_2 + 1);
          } while ((int)param_2 < (int)uVar15);
        }
        uVar9 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x194) + 4);
        uVar16 = uVar9 * uVar16 >> 3;
        if (uVar16 < 0x3fffc1) {
          local_2c = (byte *)((uVar9 * uVar18 >> 3) + uVar16 * 0x400);
        }
        else {
          local_2c = (byte *)0x7fffffff;
        }
      }
      local_28 = (byte *)0x0;
      pbVar10 = *(byte **)((int)param_1 + 0xe4);
      pcVar12 = puVar11 + 1;
      if (uVar14 != 0) {
        iVar17 = (iVar20 + 1) - (int)pcVar12;
        do {
          pbVar10 = pbVar10 + 1;
          cVar2 = *pcVar12;
          cVar3 = pcVar12[iVar17];
          *pbVar10 = cVar2 - cVar3;
          uVar16 = (uint)(byte)(cVar2 - cVar3);
          pcVar12 = pcVar12 + 1;
          if (0x7f < uVar16) {
            uVar16 = 0x100 - uVar16;
          }
          uVar21 = uVar21 + uVar16;
        } while ((uVar21 <= local_2c) && (local_28 = (byte *)((int)local_28 + 1), local_28 < uVar14)
                );
      }
      if (*(char *)((int)param_1 + 0x180) == '\x02') {
        param_2 = (byte *)(uVar21 >> 10 & 0x3fffc0);
        iVar17 = 0;
        uVar21 = uVar21 & 0xffff;
        if (uVar15 != 0) {
          do {
            if (*(char *)(iVar17 + *(int *)((int)param_1 + 0x184)) == '\x02') {
              uVar16 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x188) + iVar17 * 2);
              uVar21 = uVar16 * uVar21 >> 8;
              param_2 = (byte *)(uVar16 * (int)param_2 >> 8);
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)uVar15);
        }
        uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 400) + 4);
        uVar16 = uVar18 * (int)param_2 >> 3;
        if (uVar16 < 0x3fffc1) {
          uVar21 = (uVar18 * uVar21 >> 3) + uVar16 * 0x400;
        }
        else {
          uVar21 = 0x7fffffff;
        }
      }
      if (uVar21 < local_c) {
        local_14 = *(undefined1 **)((int)param_1 + 0xe4);
        local_c = uVar21;
      }
    }
    if (bVar1 != 0x40) goto LAB_00676caf;
    local_2c = (byte *)0x0;
    local_28 = puVar11 + 1;
    pcVar12 = (char *)(*(int *)((int)param_1 + 0xe8) + 1);
    pbVar10 = (byte *)(iVar20 + 1);
    param_2 = local_28;
    for (uVar21 = uVar7; uVar21 != 0; uVar21 = uVar21 - 1) {
      *pcVar12 = *param_2 - (*pbVar10 >> 1);
      pcVar12 = pcVar12 + 1;
      pbVar10 = pbVar10 + 1;
      param_2 = param_2 + 1;
      local_2c = (byte *)uVar7;
    }
    if (local_2c < uVar14) {
      iVar17 = uVar14 - (int)local_2c;
      do {
        *pcVar12 = *param_2 - (char)(((uint)*pbVar10 + (uint)*local_28) / 2);
        pcVar12 = pcVar12 + 1;
        local_28 = local_28 + 1;
        pbVar10 = pbVar10 + 1;
        param_2 = param_2 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    local_14 = *(undefined1 **)((int)param_1 + 0xe8);
LAB_00676eb2:
    if ((bVar1 & 0x80) == 0) goto LAB_00677303;
    iVar17 = 0;
    local_28 = (byte *)0x0;
    local_30 = local_c;
    if (*(char *)((int)param_1 + 0x180) == '\x02') {
      uVar16 = local_c & 0xffff;
      uVar21 = local_c >> 10 & 0x3fffc0;
      if (uVar15 != 0) {
        do {
          if (*(char *)(iVar17 + *(int *)((int)param_1 + 0x184)) == '\x04') {
            uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x18c) + iVar17 * 2);
            uVar16 = uVar18 * uVar16 >> 8;
            uVar21 = uVar18 * uVar21 >> 8;
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)uVar15);
      }
      uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x194) + 8);
      uVar21 = uVar18 * uVar21 >> 3;
      if (uVar21 < 0x3fffc1) {
        local_30 = (uVar18 * uVar16 >> 3) + uVar21 * 0x400;
      }
      else {
        local_30 = 0x7fffffff;
      }
    }
    local_24 = 0;
    local_2c = puVar11 + 1;
    pbVar13 = (byte *)(*(int *)((int)param_1 + 0xec) + 1);
    local_18 = local_2c;
    param_1 = (byte *)(iVar20 + 1);
    pbVar10 = local_28;
    for (uVar21 = uVar7; uVar21 != 0; uVar21 = uVar21 - 1) {
      bVar1 = *local_18;
      bVar5 = *param_1;
      *pbVar13 = bVar1 - bVar5;
      pbVar13 = pbVar13 + 1;
      param_1 = param_1 + 1;
      local_18 = local_18 + 1;
      uVar16 = (uint)(byte)(bVar1 - bVar5);
      if (0x7f < uVar16) {
        uVar16 = 0x100 - uVar16;
      }
      pbVar10 = (byte *)((int)pbVar10 + uVar16);
      local_24 = uVar7;
    }
    if (local_24 < uVar14) {
      iVar20 = (iVar20 + 1) - (int)local_2c;
      do {
        bVar1 = local_2c[iVar20];
        bVar5 = *param_1;
        bVar6 = *local_2c;
        param_1 = param_1 + 1;
        local_2c = local_2c + 1;
        iVar17 = (uint)bVar5 - (uint)bVar1;
        iVar19 = (uint)bVar6 - (uint)bVar1;
        local_28 = (byte *)iVar17;
        if (iVar17 < 0) {
          local_28 = (byte *)-iVar17;
        }
        iVar24 = iVar19;
        if (iVar19 < 0) {
          iVar24 = -iVar19;
        }
        iVar17 = iVar17 + iVar19;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        if (((iVar24 < (int)local_28) || (iVar17 < (int)local_28)) &&
           (bVar6 = bVar5, iVar17 < iVar24)) {
          bVar6 = bVar1;
        }
        bVar1 = *local_18;
        *pbVar13 = bVar1 - bVar6;
        uVar7 = (uint)(byte)(bVar1 - bVar6);
        pbVar13 = pbVar13 + 1;
        local_18 = local_18 + 1;
        if (0x7f < uVar7) {
          uVar7 = 0x100 - uVar7;
        }
        pbVar10 = (byte *)((int)pbVar10 + uVar7);
      } while ((pbVar10 <= local_30) && (local_24 = local_24 + 1, local_24 < uVar14));
    }
    if (*(char *)(iVar4 + 0x180) == '\x02') {
      param_2 = (byte *)((uint)pbVar10 >> 10 & 0x3fffc0);
      iVar20 = 0;
      uVar14 = (uint)pbVar10 & 0xffff;
      if (uVar15 != 0) {
        do {
          if (*(char *)(iVar20 + *(int *)(iVar4 + 0x184)) == '\x04') {
            uVar7 = (uint)*(ushort *)(*(int *)(iVar4 + 0x188) + iVar20 * 2);
            uVar14 = uVar7 * uVar14 >> 8;
            param_2 = (byte *)(uVar7 * (int)param_2 >> 8);
          }
          iVar20 = iVar20 + 1;
        } while (iVar20 < (int)uVar15);
      }
      uVar21 = (uint)*(ushort *)(*(int *)(iVar4 + 400) + 8);
      uVar7 = uVar21 * (int)param_2 >> 3;
      if (uVar7 < 0x3fffc1) {
        pbVar10 = (byte *)((uVar21 * uVar14 >> 3) + uVar7 * 0x400);
      }
      else {
        pbVar10 = (byte *)0x7fffffff;
      }
    }
    if (local_c <= pbVar10) goto LAB_00677303;
  }
  else {
    local_14 = puVar11;
    if ((bVar1 & 0x10) != 0) {
      local_28 = (byte *)local_c;
      if (*(char *)((int)param_1 + 0x180) == '\x02') {
        iVar17 = 0;
        uVar16 = local_c & 0xffff;
        uVar21 = local_c >> 10 & 0x3fffc0;
        if (uVar15 != 0) {
          do {
            if (*(char *)(*(int *)((int)param_1 + 0x184) + iVar17) == '\x01') {
              uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x18c) + iVar17 * 2);
              uVar16 = uVar18 * uVar16 >> 8;
              uVar21 = uVar18 * uVar21 >> 8;
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)uVar15);
        }
        uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x194) + 2);
        uVar21 = uVar18 * uVar21 >> 3;
        if (uVar21 < 0x3fffc1) {
          local_28 = (byte *)((uVar18 * uVar16 >> 3) + uVar21 * 0x400);
        }
        else {
          local_28 = (byte *)0x7fffffff;
        }
      }
      uVar16 = 0;
      local_24 = 0;
      local_2c = puVar11 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_1 + 0xe0) + 1);
      pbVar10 = local_2c;
      for (uVar21 = uVar7; uVar21 != 0; uVar21 = uVar21 - 1) {
        uVar18 = (uint)*pbVar10;
        *pbVar13 = *pbVar10;
        if (0x7f < uVar18) {
          uVar18 = 0x100 - uVar18;
        }
        uVar16 = uVar16 + uVar18;
        pbVar10 = pbVar10 + 1;
        pbVar13 = pbVar13 + 1;
        local_24 = uVar7;
      }
      for (; local_24 < *(uint *)((int)param_2 + 4); local_24 = local_24 + 1) {
        bVar5 = *pbVar10;
        bVar6 = *local_2c;
        *pbVar13 = bVar5 - bVar6;
        uVar21 = (uint)(byte)(bVar5 - bVar6);
        if (0x7f < uVar21) {
          uVar21 = 0x100 - uVar21;
        }
        uVar16 = uVar16 + uVar21;
        if (local_28 < uVar16) break;
        pbVar10 = pbVar10 + 1;
        local_2c = local_2c + 1;
        pbVar13 = pbVar13 + 1;
      }
      if (*(char *)((int)param_1 + 0x180) == '\x02') {
        param_2 = (byte *)(uVar16 >> 10 & 0x3fffc0);
        iVar17 = 0;
        uVar16 = uVar16 & 0xffff;
        if (uVar15 != 0) {
          do {
            if (*(char *)(iVar17 + *(int *)((int)param_1 + 0x184)) == '\x01') {
              uVar21 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x18c) + iVar17 * 2);
              uVar16 = uVar21 * uVar16 >> 8;
              param_2 = (byte *)(uVar21 * (int)param_2 >> 8);
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)uVar15);
        }
        uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x194) + 2);
        uVar21 = uVar18 * (int)param_2 >> 3;
        if (uVar21 < 0x3fffc1) {
          uVar16 = (uVar18 * uVar16 >> 3) + uVar21 * 0x400;
        }
        else {
          uVar16 = 0x7fffffff;
        }
      }
      if (uVar16 < local_c) {
        local_14 = *(undefined1 **)((int)param_1 + 0xe0);
        local_c = uVar16;
      }
    }
    if (bVar1 != 0x20) goto LAB_00676a20;
    param_2 = (byte *)0x0;
    pcVar12 = *(char **)((int)param_1 + 0xe4);
    if (uVar14 != 0) {
      pcVar8 = puVar11 + iVar20 + (1 - (int)puVar11);
      do {
        pcVar12 = pcVar12 + 1;
        iVar17 = (int)param_2 + 1;
        param_2 = (byte *)((int)param_2 + 1);
        *pcVar12 = puVar11[iVar17] - *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (param_2 < uVar14);
    }
    local_14 = *(undefined1 **)((int)param_1 + 0xe4);
LAB_00676caf:
    if ((bVar1 & 0x40) != 0) {
      param_2 = (byte *)0x0;
      local_28 = (byte *)local_c;
      if (*(char *)((int)param_1 + 0x180) == '\x02') {
        iVar17 = 0;
        uVar16 = local_c & 0xffff;
        uVar21 = local_c >> 10 & 0x3fffc0;
        if (uVar15 != 0) {
          do {
            if (*(char *)(iVar17 + *(int *)((int)param_1 + 0x184)) == '\x03') {
              uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x18c) + iVar17 * 2);
              uVar16 = uVar18 * uVar16 >> 8;
              uVar21 = uVar18 * uVar21 >> 8;
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)uVar15);
        }
        uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x194) + 6);
        uVar21 = uVar18 * uVar21 >> 3;
        if (uVar21 < 0x3fffc1) {
          local_28 = (byte *)((uVar18 * uVar16 >> 3) + uVar21 * 0x400);
        }
        else {
          local_28 = (byte *)0x7fffffff;
        }
      }
      local_24 = 0;
      local_2c = puVar11 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_1 + 0xe8) + 1);
      pbVar23 = (byte *)(iVar20 + 1);
      pbVar10 = local_2c;
      for (uVar21 = uVar7; uVar21 != 0; uVar21 = uVar21 - 1) {
        bVar5 = *pbVar10 - (*pbVar23 >> 1);
        *pbVar13 = bVar5;
        pbVar13 = pbVar13 + 1;
        uVar16 = (uint)bVar5;
        pbVar23 = pbVar23 + 1;
        pbVar10 = pbVar10 + 1;
        if (0x7f < uVar16) {
          uVar16 = 0x100 - uVar16;
        }
        param_2 = (byte *)((int)param_2 + uVar16);
        local_24 = uVar7;
      }
      for (; local_24 < uVar14; local_24 = local_24 + 1) {
        bVar5 = *pbVar10 - (char)(((uint)*local_2c + (uint)*pbVar23) / 2);
        *pbVar13 = bVar5;
        pbVar13 = pbVar13 + 1;
        local_2c = local_2c + 1;
        uVar21 = (uint)bVar5;
        pbVar23 = pbVar23 + 1;
        pbVar10 = pbVar10 + 1;
        if (0x7f < uVar21) {
          uVar21 = 0x100 - uVar21;
        }
        param_2 = (byte *)((int)param_2 + uVar21);
        if (local_28 < param_2) break;
      }
      if (*(char *)((int)param_1 + 0x180) == '\x02') {
        uVar21 = (uint)param_2 >> 10 & 0x3fffc0;
        iVar17 = 0;
        uVar16 = (uint)param_2 & 0xffff;
        param_2 = (byte *)uVar21;
        if (uVar15 != 0) {
          do {
            if (*(char *)(iVar17 + *(int *)((int)param_1 + 0x184)) == '\0') {
              uVar21 = (uint)*(ushort *)(*(int *)((int)param_1 + 0x188) + iVar17 * 2);
              uVar16 = uVar21 * uVar16 >> 8;
              param_2 = (byte *)(uVar21 * (int)param_2 >> 8);
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)uVar15);
        }
        uVar18 = (uint)*(ushort *)(*(int *)((int)param_1 + 400) + 6);
        uVar21 = uVar18 * (int)param_2 >> 3;
        if (uVar21 < 0x3fffc1) {
          param_2 = (byte *)((uVar18 * uVar16 >> 3) + uVar21 * 0x400);
        }
        else {
          param_2 = (byte *)0x7fffffff;
        }
      }
      if (param_2 < local_c) {
        local_c = (uint)param_2;
        local_14 = *(undefined1 **)((int)param_1 + 0xe8);
      }
    }
    if (bVar1 != 0x80) goto LAB_00676eb2;
    local_2c = (byte *)0x0;
    pbVar10 = puVar11 + 1;
    pcVar12 = (char *)(*(int *)((int)param_1 + 0xec) + 1);
    local_18 = pbVar10;
    param_1 = (byte *)(iVar20 + 1);
    for (uVar21 = uVar7; uVar21 != 0; uVar21 = uVar21 - 1) {
      *pcVar12 = *local_18 - *param_1;
      pcVar12 = pcVar12 + 1;
      param_1 = param_1 + 1;
      local_18 = local_18 + 1;
      local_2c = (byte *)uVar7;
    }
    if (local_2c < uVar14) {
      iVar20 = (iVar20 + 1) - (int)pbVar10;
      local_30 = uVar14 - (int)local_2c;
      do {
        bVar1 = pbVar10[iVar20];
        bVar5 = *param_1;
        bVar6 = *pbVar10;
        param_1 = param_1 + 1;
        iVar17 = (uint)bVar5 - (uint)bVar1;
        pbVar10 = pbVar10 + 1;
        iVar19 = (uint)bVar6 - (uint)bVar1;
        local_2c = (byte *)iVar17;
        if (iVar17 < 0) {
          local_2c = (byte *)-iVar17;
        }
        iVar24 = iVar19;
        if (iVar19 < 0) {
          iVar24 = -iVar19;
        }
        iVar17 = iVar17 + iVar19;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        if (((iVar24 < (int)local_2c) || (iVar17 < (int)local_2c)) &&
           (bVar6 = bVar5, iVar17 < iVar24)) {
          bVar6 = bVar1;
        }
        *pcVar12 = *local_18 - bVar6;
        pcVar12 = pcVar12 + 1;
        local_18 = local_18 + 1;
        local_30 = local_30 + -1;
      } while (local_30 != 0);
    }
  }
  local_14 = *(undefined1 **)(iVar4 + 0xec);
LAB_00677303:
  FUN_00676812(iVar4,local_14);
  if (*(char *)(iVar4 + 0x181) != '\0') {
    iVar20 = 1;
    if (1 < uVar15) {
      do {
        puVar11 = (undefined1 *)(*(int *)(iVar4 + 0x184) + iVar20);
        iVar20 = iVar20 + 1;
        *puVar11 = puVar11[-1];
      } while (iVar20 < (int)uVar15);
    }
    *(undefined1 *)(iVar20 + *(int *)(iVar4 + 0x184)) = *local_14;
  }
  return;
}

