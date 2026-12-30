// FUN_005c5380 at 005c5380

void FUN_005c5380(uint *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  byte *local_28;
  byte *local_24;
  byte *local_20;
  byte *local_1c;
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar3 = param_1;
  puVar1 = param_1 + 7;
  local_28 = (byte *)param_2[1];
  local_20 = (byte *)param_1[0xd];
  if (local_20 < (byte *)param_1[0xc]) {
    local_1c = (byte *)param_1[0xc] + (-1 - (int)local_20);
  }
  else {
    local_1c = (byte *)(param_1[0xb] - (int)local_20);
  }
  uVar9 = *param_1;
  param_1 = (uint *)param_1[8];
  uVar11 = *puVar1;
  pbVar10 = (byte *)*param_2;
  do {
    local_24 = pbVar10;
    local_18 = uVar11;
    switch(uVar9) {
    case 0:
      for (; local_18 = uVar11, uVar11 < 3; uVar11 = uVar11 + 8) {
        if (local_28 == (byte *)0x0) {
LAB_005c5c4a:
          puVar3[8] = (uint)param_1;
          puVar3[7] = uVar11;
          iVar13 = *param_2;
          *param_2 = (int)local_24;
          param_2[2] = (int)(local_24 + (param_2[2] - iVar13));
          param_2[1] = 0;
          puVar3[0xd] = (uint)local_20;
          FUN_005c7cf0(param_2,param_3);
          return;
        }
        bVar2 = *local_24;
        local_28 = local_28 + -1;
        local_24 = local_24 + 1;
        param_3 = 0;
        param_1 = (uint *)((uint)param_1 | (uint)bVar2 << ((byte)uVar11 & 0x1f));
      }
      puVar3[6] = (uint)param_1 & 1;
      switch(((uint)param_1 & 7) >> 1) {
      case 0:
        local_18 = uVar11 - 3 & 7;
        param_1 = (uint *)(((uint)param_1 >> 3) >> (sbyte)local_18);
        local_18 = (uVar11 - 3) - local_18;
        *puVar3 = 1;
        break;
      case 1:
        uVar9 = FUN_005c7e10(DAT_0071d7bc,DAT_0071d7c0,&DAT_0071d7c8,&DAT_0071e7c8);
        puVar3[1] = uVar9;
        if (uVar9 == 0) {
LAB_005c5b9a:
          puVar3[8] = (uint)param_1;
          puVar3[7] = uVar11;
          param_2[1] = (int)local_28;
          iVar13 = -4;
          goto LAB_005c5b01;
        }
        param_1 = (uint *)((uint)param_1 >> 3);
        local_18 = uVar11 - 3;
        *puVar3 = 6;
        break;
      case 2:
        param_1 = (uint *)((uint)param_1 >> 3);
        local_18 = uVar11 - 3;
        *puVar3 = 3;
        break;
      case 3:
        *puVar3 = 9;
        param_2[6] = (int)"invalid block type";
        puVar3[8] = (uint)param_1 >> 3;
        puVar3[7] = uVar11 - 3;
        param_2[1] = (int)local_28;
        iVar13 = -3;
        goto LAB_005c5b01;
      }
      break;
    case 1:
      for (; uVar11 < 0x20; uVar11 = uVar11 + 8) {
        if (local_28 == (byte *)0x0) goto LAB_005c5c25;
        bVar2 = *local_24;
        local_28 = local_28 + -1;
        local_24 = local_24 + 1;
        param_3 = 0;
        param_1 = (uint *)((uint)param_1 | (uint)bVar2 << ((byte)uVar11 & 0x1f));
      }
      if (~(uint)param_1 >> 0x10 != ((uint)param_1 & 0xffff)) {
        *puVar3 = 9;
        param_2[6] = (int)"invalid stored block lengths";
        iVar13 = -3;
        goto LAB_005c5af0;
      }
      puVar3[1] = (uint)param_1 & 0xffff;
      local_18 = 0;
      param_1 = (uint *)0x0;
      if (puVar3[1] == 0) {
        *puVar3 = -(uint)(puVar3[6] != 0) & 7;
      }
      else {
        *puVar3 = 2;
      }
      break;
    case 2:
      if (local_28 == (byte *)0x0) {
LAB_005c5c25:
        puVar3[8] = (uint)param_1;
        puVar3[7] = uVar11;
        iVar8 = (int)local_24 - *param_2;
        *param_2 = (int)local_24;
        param_2[1] = 0;
        goto LAB_005c5b0b;
      }
      if (local_1c == (byte *)0x0) {
        if (local_20 == (byte *)puVar3[0xb]) {
          local_1c = (byte *)puVar3[0xc];
          pbVar4 = (byte *)puVar3[10];
          if (pbVar4 != local_1c) {
            if (pbVar4 < local_1c) {
              local_1c = local_1c + (-1 - (int)pbVar4);
            }
            else {
              local_1c = (byte *)puVar3[0xb] + -(int)pbVar4;
            }
            local_20 = pbVar4;
            if (local_1c != (byte *)0x0) goto LAB_005c55f7;
          }
        }
        puVar3[0xd] = (uint)local_20;
        uVar5 = FUN_005c7cf0(param_2,param_3);
        local_20 = (byte *)puVar3[0xd];
        pbVar4 = (byte *)puVar3[0xc];
        if (local_20 < pbVar4) {
          local_1c = pbVar4 + (-1 - (int)local_20);
        }
        else {
          local_1c = (byte *)(puVar3[0xb] - (int)local_20);
        }
        if ((local_20 == (byte *)puVar3[0xb]) && (pbVar12 = (byte *)puVar3[10], pbVar4 != pbVar12))
        {
          local_20 = pbVar12;
          if (pbVar12 < pbVar4) {
            local_1c = pbVar4 + (-1 - (int)pbVar12);
          }
          else {
            local_1c = (byte *)puVar3[0xb] + -(int)pbVar12;
          }
        }
        if (local_1c == (byte *)0x0) {
          puVar3[8] = (uint)param_1;
          puVar3[7] = uVar11;
          param_2[1] = (int)local_28;
          iVar13 = *param_2;
          *param_2 = (int)pbVar10;
          param_2[2] = (int)(pbVar10 + (param_2[2] - iVar13));
          puVar3[0xd] = (uint)local_20;
          FUN_005c7cf0(param_2,uVar5);
          return;
        }
      }
LAB_005c55f7:
      param_3 = 0;
      pbVar4 = (byte *)puVar3[1];
      if (local_28 < (byte *)puVar3[1]) {
        pbVar4 = local_28;
      }
      if (local_1c < pbVar4) {
        pbVar4 = local_1c;
      }
      local_24 = pbVar10 + (int)pbVar4;
      local_28 = local_28 + -(int)pbVar4;
      local_1c = local_1c + -(int)pbVar4;
      pbVar12 = local_20;
      for (uVar9 = (uint)pbVar4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
        pbVar10 = pbVar10 + 4;
        pbVar12 = pbVar12 + 4;
      }
      local_20 = local_20 + (int)pbVar4;
      for (uVar9 = (uint)pbVar4 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pbVar12 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        pbVar12 = pbVar12 + 1;
      }
      puVar1 = puVar3 + 1;
      *puVar1 = *puVar1 - (int)pbVar4;
      if (*puVar1 == 0) {
        *puVar3 = -(uint)(puVar3[6] != 0) & 7;
      }
      break;
    case 3:
      for (; uVar11 < 0xe; uVar11 = uVar11 + 8) {
        if (local_28 == (byte *)0x0) goto LAB_005c5c4a;
        bVar2 = *local_24;
        local_28 = local_28 + -1;
        local_24 = local_24 + 1;
        param_3 = 0;
        param_1 = (uint *)((uint)param_1 | (uint)bVar2 << ((byte)uVar11 & 0x1f));
      }
      puVar3[1] = (uint)param_1 & 0x3fff;
      if ((0x1d < ((uint)param_1 & 0x1f)) || (0x1d < (((uint)param_1 & 0x3fff) >> 5 & 0x1f))) {
        *puVar3 = 9;
        param_2[6] = (int)"too many length or distance symbols";
        goto switchD_005c53dc_caseD_9;
      }
      uVar9 = (*(code *)param_2[8])(4);
      puVar3[3] = uVar9;
      if (uVar9 == 0) goto LAB_005c5b9a;
      param_1 = (uint *)((uint)param_1 >> 0xe);
      uVar11 = uVar11 - 0xe;
      puVar3[2] = 0;
      *puVar3 = 4;
    case 4:
      if (puVar3[2] < (puVar3[1] >> 10) + 4) {
        do {
          for (; uVar11 < 3; uVar11 = uVar11 + 8) {
            if (local_28 == (byte *)0x0) goto LAB_005c5c4a;
            bVar2 = *local_24;
            local_28 = local_28 + -1;
            local_24 = local_24 + 1;
            param_3 = 0;
            param_1 = (uint *)((uint)param_1 | (uint)bVar2 << ((byte)uVar11 & 0x1f));
          }
          *(uint *)(puVar3[3] + *(int *)(&DAT_006ecc70 + puVar3[2] * 4) * 4) = (uint)param_1 & 7;
          puVar3[2] = puVar3[2] + 1;
          param_1 = (uint *)((uint)param_1 >> 3);
          uVar11 = uVar11 - 3;
        } while (puVar3[2] < (puVar3[1] >> 10) + 4);
      }
      uVar9 = puVar3[2];
      while (uVar9 < 0x13) {
        *(undefined4 *)(puVar3[3] + *(int *)(&DAT_006ecc70 + puVar3[2] * 4) * 4) = 0;
        puVar3[2] = puVar3[2] + 1;
        uVar9 = puVar3[2];
      }
      puVar3[4] = 7;
      iVar13 = FUN_005c7b10(puVar3[3],puVar3 + 4,puVar3 + 5,puVar3[9]);
      if (iVar13 != 0) {
        (*(code *)param_2[9])();
        if (iVar13 == -3) {
          *puVar3 = 9;
        }
        puVar3[8] = (uint)param_1;
        puVar3[7] = uVar11;
        param_2[1] = (int)local_28;
        goto LAB_005c5b01;
      }
      puVar3[2] = 0;
      *puVar3 = 5;
switchD_005c53dc_caseD_5:
      if (puVar3[2] < (puVar3[1] >> 5 & 0x1f) + 0x102 + (puVar3[1] & 0x1f)) {
        do {
          uVar9 = puVar3[4];
          if (uVar11 < uVar9) {
            do {
              if (local_28 == (byte *)0x0) goto LAB_005c5c25;
              bVar2 = *local_24;
              local_28 = local_28 + -1;
              bVar7 = (byte)uVar11;
              uVar9 = puVar3[4];
              local_24 = local_24 + 1;
              uVar11 = uVar11 + 8;
              param_1 = (uint *)((uint)param_1 | (uint)bVar2 << (bVar7 & 0x1f));
              param_3 = 0;
            } while (uVar11 < uVar9);
          }
          iVar13 = puVar3[5] + (*(uint *)(&DAT_0071e8c8 + uVar9 * 4) & (uint)param_1) * 8;
          bVar2 = *(byte *)(iVar13 + 1);
          uStack_14 = (uint)bVar2;
          uStack_c = *(uint *)(iVar13 + 4);
          if (uStack_c < 0x10) {
            param_1 = (uint *)((uint)param_1 >> (bVar2 & 0x1f));
            uVar11 = uVar11 - uStack_14;
            *(uint *)(puVar3[3] + puVar3[2] * 4) = uStack_c;
            puVar3[2] = puVar3[2] + 1;
          }
          else {
            if (uStack_c == 0x12) {
              local_1c = (byte *)0x7;
            }
            else {
              local_1c = (byte *)(uStack_c - 0xe);
            }
            local_18 = (uint)(uStack_c == 0x12) * 8 + 3;
            uStack_10 = uStack_14 + (int)local_1c;
            for (; uVar11 < uStack_10; uVar11 = uVar11 + 8) {
              if (local_28 == (byte *)0x0) goto LAB_005c5c4a;
              bVar7 = *local_24;
              local_28 = local_28 + -1;
              local_24 = local_24 + 1;
              param_3 = 0;
              param_1 = (uint *)((uint)param_1 | (uint)bVar7 << ((byte)uVar11 & 0x1f));
            }
            uVar9 = (uint)param_1 >> (bVar2 & 0x1f);
            local_18 = local_18 + (*(uint *)(&DAT_0071e8c8 + (int)local_1c * 4) & uVar9);
            param_1 = (uint *)(uVar9 >> ((byte)local_1c & 0x1f));
            uVar11 = uVar11 - ((int)local_1c + uStack_14);
            uVar9 = puVar3[2];
            if ((puVar3[1] >> 5 & 0x1f) + 0x102 + (puVar3[1] & 0x1f) < local_18 + uVar9) {
LAB_005c5c86:
              (*(code *)param_2[9])();
              *puVar3 = 9;
              param_2[6] = (int)"invalid bit length repeat";
              puVar3[8] = (uint)param_1;
              puVar3[7] = uVar11;
              param_2[1] = (int)local_28;
              iVar13 = -3;
              goto LAB_005c5b01;
            }
            if (uStack_c == 0x10) {
              if (uVar9 == 0) goto LAB_005c5c86;
              uVar5 = *(undefined4 *)((puVar3[3] - 4) + uVar9 * 4);
            }
            else {
              uVar5 = 0;
            }
            do {
              *(undefined4 *)(puVar3[3] + uVar9 * 4) = uVar5;
              uVar9 = uVar9 + 1;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
            puVar3[2] = uVar9;
            local_18 = 0;
          }
        } while (puVar3[2] < (puVar3[1] >> 5 & 0x1f) + 0x102 + (puVar3[1] & 0x1f));
      }
      puVar3[5] = 0;
      uStack_14 = 9;
      local_18 = 6;
      iVar13 = FUN_005c7bb0((puVar3[1] & 0x1f) + 0x101,(puVar3[1] >> 5 & 0x1f) + 1,puVar3[3],
                            &uStack_14,&local_18,&uStack_8,&uStack_4,puVar3[9]);
      (*(code *)param_2[9])();
      if (iVar13 != 0) {
        if (iVar13 == -3) {
          *puVar3 = 9;
        }
        puVar3[8] = (uint)param_1;
        puVar3[7] = uVar11;
        iVar8 = *param_2;
        *param_2 = (int)local_24;
        param_2[2] = (int)(local_24 + (param_2[2] - iVar8));
        param_2[1] = (int)local_28;
        puVar3[0xd] = (uint)local_20;
        FUN_005c7cf0(param_2,iVar13);
        return;
      }
      puVar6 = (undefined4 *)(*(code *)param_2[8])(0x1c);
      if (puVar6 == (undefined4 *)0x0) {
        iVar13 = -4;
LAB_005c5af0:
        puVar3[8] = (uint)param_1;
        puVar3[7] = uVar11;
        param_2[1] = (int)local_28;
        goto LAB_005c5b01;
      }
      *(undefined1 *)(puVar6 + 4) = (undefined1)uStack_14;
      *(undefined1 *)((int)puVar6 + 0x11) = (undefined1)local_18;
      *puVar6 = 0;
      puVar6[5] = uStack_8;
      puVar6[6] = uStack_4;
      puVar3[1] = (uint)puVar6;
      *puVar3 = 6;
switchD_005c53dc_caseD_6:
      puVar3[7] = uVar11;
      puVar3[8] = (uint)param_1;
      iVar13 = *param_2;
      *param_2 = (int)local_24;
      param_2[2] = (int)(local_24 + (param_2[2] - iVar13));
      param_2[1] = (int)local_28;
      puVar3[0xd] = (uint)local_20;
      iVar13 = FUN_005c7e50(param_3);
      if (iVar13 != 1) goto LAB_005c5d4c;
      param_3 = 0;
      (*(code *)param_2[9])();
      local_24 = (byte *)*param_2;
      param_1 = (uint *)puVar3[8];
      local_28 = (byte *)param_2[1];
      local_18 = puVar3[7];
      local_20 = (byte *)puVar3[0xd];
      if (local_20 < (byte *)puVar3[0xc]) {
        local_1c = (byte *)puVar3[0xc] + (-1 - (int)local_20);
      }
      else {
        local_1c = (byte *)(puVar3[0xb] - (int)local_20);
      }
      if (puVar3[6] != 0) {
        *puVar3 = 7;
        goto switchD_005c53dc_caseD_7;
      }
      *puVar3 = 0;
      break;
    case 5:
      goto switchD_005c53dc_caseD_5;
    case 6:
      goto switchD_005c53dc_caseD_6;
    case 7:
switchD_005c53dc_caseD_7:
      uVar11 = local_18;
      puVar3[0xd] = (uint)local_20;
      iVar13 = FUN_005c7cf0(param_2,param_3);
      local_20 = (byte *)puVar3[0xd];
      if ((byte *)puVar3[0xc] != local_20) {
        puVar3[8] = (uint)param_1;
        puVar3[7] = uVar11;
        param_2[1] = (int)local_28;
        iVar8 = *param_2;
        *param_2 = (int)local_24;
        param_2[2] = (int)(local_24 + (param_2[2] - iVar8));
        puVar3[0xd] = (uint)local_20;
LAB_005c5d4c:
        FUN_005c7cf0(param_2,iVar13);
        return;
      }
      *puVar3 = 8;
    case 8:
      goto switchD_005c53dc_caseD_8;
    case 9:
switchD_005c53dc_caseD_9:
      puVar3[8] = (uint)param_1;
      puVar3[7] = uVar11;
      iVar13 = *param_2;
      *param_2 = (int)local_24;
      param_2[2] = (int)(local_24 + (param_2[2] - iVar13));
      param_2[1] = (int)local_28;
      puVar3[0xd] = (uint)local_20;
      FUN_005c7cf0(param_2,0xfffffffd);
      return;
    default:
      iVar13 = -2;
      goto LAB_005c5af0;
    }
    uVar9 = *puVar3;
    uVar11 = local_18;
    pbVar10 = local_24;
  } while( true );
switchD_005c53dc_caseD_8:
  puVar3[8] = (uint)param_1;
  puVar3[7] = uVar11;
  param_2[1] = (int)local_28;
  iVar13 = 1;
LAB_005c5b01:
  iVar8 = (int)local_24 - *param_2;
  *param_2 = (int)local_24;
  param_3 = iVar13;
LAB_005c5b0b:
  param_2[2] = param_2[2] + iVar8;
  puVar3[0xd] = (uint)local_20;
  FUN_005c7cf0(param_2,param_3);
  return;
}

