// FUN_006a8ee8 at 006a8ee8

void FUN_006a8ee8(uint *param_1,int *param_2,byte *param_3)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 local_38;
  undefined4 local_34;
  byte *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  byte *local_10;
  byte *local_c;
  uint local_8;
  
  puVar5 = param_1;
  local_c = (byte *)param_2[1];
  local_8 = param_1[8];
  local_10 = (byte *)param_1[0xd];
  if (local_10 < (byte *)param_1[0xc]) {
    local_14 = (byte *)param_1[0xc] + (-1 - (int)local_10);
  }
  else {
    local_14 = (byte *)(param_1[0xb] - (int)local_10);
  }
  uVar8 = *param_1;
  param_1 = (uint *)param_1[7];
  pbVar9 = (byte *)*param_2;
  while (local_18 = pbVar9, uVar8 < 10) {
    switch((&switchD_006a8f65::switchdataD_006a960e)[uVar8]) {
    case (undefined *)0x6a8f90:
      for (; pbVar9 = local_18, param_1 < (byte *)0x3; param_1 = (uint *)((int)param_1 + 8)) {
        if (local_c == (byte *)0x0) goto LAB_006a9565;
        param_3 = (byte *)0x0;
        local_c = local_c + -1;
        local_8 = local_8 | (uint)*local_18 << ((byte)param_1 & 0x1f);
        local_18 = local_18 + 1;
      }
      uVar8 = (local_8 & 7) >> 1;
      puVar5[6] = local_8 & 1;
      if (uVar8 == 0) {
        uVar8 = (uint)((int)param_1 + -3) & 7;
        local_8 = (local_8 >> 3) >> (sbyte)uVar8;
        param_1 = (uint *)((byte *)((int)param_1 + -3) + -uVar8);
        *puVar5 = 1;
      }
      else if (uVar8 == 1) {
        FUN_006aef69(&local_2c,&local_28,&local_24,&local_20,param_2);
        uVar8 = FUN_006ae4bb(local_2c,local_28,local_24,local_20,param_2);
        puVar5[1] = uVar8;
        if (uVar8 == 0) goto LAB_006a95b2;
        local_8 = local_8 >> 3;
        param_1 = (uint *)((int)param_1 + -3);
        *puVar5 = 6;
      }
      else {
        if (uVar8 == 2) {
          local_8 = local_8 >> 3;
          uVar8 = 3;
          param_1 = (uint *)((int)param_1 + -3);
          goto LAB_006a8feb;
        }
        if (uVar8 == 3) {
          *puVar5 = 9;
          param_2[6] = (int)"invalid block type";
          puVar5[8] = local_8 >> 3;
          param_1 = (uint *)((int)param_1 + -3);
          param_3 = (byte *)0xfffffffd;
          goto LAB_006a8f3c;
        }
      }
      break;
    case (undefined *)0x6a9057:
      for (; pbVar9 = local_18, param_1 < (byte *)0x20; param_1 = (uint *)((int)param_1 + 8)) {
        if (local_c == (byte *)0x0) goto LAB_006a9565;
        param_3 = (byte *)0x0;
        local_c = local_c + -1;
        local_8 = local_8 | (uint)*local_18 << ((byte)param_1 & 0x1f);
        local_18 = local_18 + 1;
      }
      if (~local_8 >> 0x10 != (local_8 & 0xffff)) {
        *puVar5 = 9;
        param_2[6] = (int)"invalid stored block lengths";
        goto switchD_006a8f65_caseD_6a9528;
      }
      puVar5[1] = local_8 & 0xffff;
      param_1 = (uint *)0x0;
      local_8 = 0;
      if (puVar5[1] == 0) goto LAB_006a9196;
      uVar8 = 2;
LAB_006a8feb:
      *puVar5 = uVar8;
      break;
    case (undefined *)0x6a90b8:
      if (local_c == (byte *)0x0) {
LAB_006a9565:
        puVar5[8] = local_8;
        puVar5[7] = (uint)param_1;
        param_2[1] = 0;
        goto LAB_006a8f45;
      }
      if (local_14 == (byte *)0x0) {
        local_14 = (byte *)0x0;
        if (local_10 == (byte *)puVar5[0xb]) {
          pbVar6 = (byte *)puVar5[0xc];
          pbVar3 = (byte *)puVar5[10];
          if (pbVar3 != pbVar6) {
            if (pbVar3 < pbVar6) {
              local_14 = pbVar6 + (-1 - (int)pbVar3);
            }
            else {
              local_14 = (byte *)puVar5[0xb] + -(int)pbVar3;
            }
            local_10 = pbVar3;
            if (local_14 != (byte *)0x0) goto LAB_006a9156;
          }
        }
        puVar5[0xd] = (uint)local_10;
        param_3 = (byte *)FUN_006aef98(puVar5,param_2,param_3);
        local_1c = (byte *)puVar5[0xc];
        local_10 = (byte *)puVar5[0xd];
        if (local_10 < local_1c) {
          local_14 = local_1c + (-1 - (int)local_10);
        }
        else {
          local_14 = (byte *)(puVar5[0xb] - (int)local_10);
        }
        local_30 = (byte *)puVar5[0xb];
        if (local_10 == local_30) {
          pbVar6 = (byte *)puVar5[10];
          if (pbVar6 != local_1c) {
            local_10 = pbVar6;
            if (pbVar6 < local_1c) {
              local_14 = local_1c + (-1 - (int)pbVar6);
            }
            else {
              local_14 = local_30 + -(int)pbVar6;
            }
          }
        }
        if (local_14 == (byte *)0x0) {
          puVar5[8] = local_8;
          puVar5[7] = (uint)param_1;
          param_2[1] = (int)local_c;
          param_2[2] = (int)(pbVar9 + (param_2[2] - *param_2));
          goto LAB_006a8f4f;
        }
      }
LAB_006a9156:
      param_3 = (byte *)0x0;
      pbVar9 = (byte *)puVar5[1];
      if (local_c < (byte *)puVar5[1]) {
        pbVar9 = local_c;
      }
      if (local_14 < pbVar9) {
        pbVar9 = local_14;
      }
      pbVar6 = local_18 + (int)pbVar9;
      local_c = local_c + -(int)pbVar9;
      pbVar3 = local_10 + (int)pbVar9;
      local_14 = local_14 + -(int)pbVar9;
      for (uVar8 = (uint)pbVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)local_10 = *(undefined4 *)local_18;
        local_18 = local_18 + 4;
        local_10 = local_10 + 4;
      }
      for (uVar8 = (uint)pbVar9 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *local_10 = *local_18;
        local_18 = local_18 + 1;
        local_10 = local_10 + 1;
      }
      puVar1 = puVar5 + 1;
      *puVar1 = *puVar1 - (int)pbVar9;
      local_18 = pbVar6;
      local_10 = pbVar3;
      if (*puVar1 == 0) {
LAB_006a9196:
        uVar8 = -(uint)(puVar5[6] != 0) & 7;
        goto LAB_006a8feb;
      }
      break;
    case (undefined *)0x6a91a5:
      for (; param_1 < &DAT_0000000e; param_1 = (uint *)((int)param_1 + 8)) {
        if (local_c == (byte *)0x0) goto LAB_006a9565;
        param_3 = (byte *)0x0;
        local_c = local_c + -1;
        local_8 = local_8 | (uint)*pbVar9 << ((byte)param_1 & 0x1f);
        pbVar9 = pbVar9 + 1;
      }
      puVar5[1] = local_8 & 0x3fff;
      if ((0x1d < (local_8 & 0x1f)) || (uVar8 = (local_8 & 0x3fff) >> 5 & 0x1f, 0x1d < uVar8)) {
        *puVar5 = 9;
        param_2[6] = (int)"too many length or distance symbols";
        goto switchD_006a8f65_caseD_6a9528;
      }
      uVar8 = (*(code *)param_2[8])(param_2[10],uVar8 + 0x102 + (local_8 & 0x1f),4);
      puVar5[3] = uVar8;
      if (uVar8 != 0) {
        local_8 = local_8 >> 0xe;
        param_1 = (uint *)((int)param_1 + -0xe);
        puVar5[2] = 0;
        *puVar5 = 4;
        goto switchD_006a8f65_caseD_6a9271;
      }
LAB_006a95b2:
      param_3 = (byte *)0xfffffffc;
      goto LAB_006a8f33;
    case (undefined *)0x6a9271:
switchD_006a8f65_caseD_6a9271:
      while (puVar5[2] < (puVar5[1] >> 10) + 4) {
        for (; param_1 < (byte *)0x3; param_1 = (uint *)((int)param_1 + 8)) {
          if (local_c == (byte *)0x0) goto LAB_006a9565;
          param_3 = (byte *)0x0;
          local_c = local_c + -1;
          local_8 = local_8 | (uint)*pbVar9 << ((byte)param_1 & 0x1f);
          pbVar9 = pbVar9 + 1;
        }
        *(uint *)(puVar5[3] + *(int *)(&DAT_006e6c38 + puVar5[2] * 4) * 4) = local_8 & 7;
        puVar5[2] = puVar5[2] + 1;
        param_1 = (uint *)((int)param_1 + -3);
        local_8 = local_8 >> 3;
      }
      while (puVar5[2] < 0x13) {
        *(undefined4 *)(puVar5[3] + *(int *)(&DAT_006e6c38 + puVar5[2] * 4) * 4) = 0;
        puVar5[2] = puVar5[2] + 1;
      }
      puVar5[4] = 7;
      local_14 = (byte *)FUN_006aedf2(puVar5[3],puVar5 + 4,puVar5 + 5,puVar5[9],param_2);
      if (local_14 == (byte *)0x0) {
        puVar5[2] = 0;
        *puVar5 = 5;
        goto switchD_006a8f65_caseD_6a93ec;
      }
      goto LAB_006a9599;
    case (undefined *)0x6a93ec:
switchD_006a8f65_caseD_6a93ec:
      while (puVar5[2] < (puVar5[1] >> 5 & 0x1f) + 0x102 + (puVar5[1] & 0x1f)) {
        for (; param_1 < (byte *)puVar5[4]; param_1 = (uint *)((int)param_1 + 8)) {
          if (local_c == (byte *)0x0) goto LAB_006a9565;
          param_3 = (byte *)0x0;
          local_c = local_c + -1;
          local_8 = local_8 | (uint)*pbVar9 << ((byte)param_1 & 0x1f);
          pbVar9 = pbVar9 + 1;
        }
        iVar4 = puVar5[5] + (*(uint *)(&DAT_006e83d0 + (int)puVar5[4] * 4) & local_8) * 8;
        bVar2 = *(byte *)(iVar4 + 1);
        local_14 = (byte *)(uint)bVar2;
        local_30 = *(byte **)(iVar4 + 4);
        if (local_30 < (byte *)0x10) {
          local_8 = local_8 >> (bVar2 & 0x1f);
          param_1 = (uint *)((int)param_1 + -(int)local_14);
          *(byte **)(puVar5[3] + puVar5[2] * 4) = local_30;
          puVar5[2] = puVar5[2] + 1;
        }
        else {
          if (local_30 == &DAT_00000012) {
            pbVar6 = &DAT_00000007;
          }
          else {
            pbVar6 = local_30 + -0xe;
          }
          local_18 = (byte *)((uint)(local_30 == &DAT_00000012) * 8 + 3);
          for (; param_1 < pbVar6 + (int)local_14; param_1 = (uint *)((int)param_1 + 8)) {
            if (local_c == (byte *)0x0) goto LAB_006a9565;
            param_3 = (byte *)0x0;
            local_c = local_c + -1;
            local_8 = local_8 | (uint)*pbVar9 << ((byte)param_1 & 0x1f);
            pbVar9 = pbVar9 + 1;
          }
          local_8 = local_8 >> (bVar2 & 0x1f);
          local_18 = local_18 + (*(uint *)(&DAT_006e83d0 + (int)pbVar6 * 4) & local_8);
          local_8 = local_8 >> ((byte)pbVar6 & 0x1f);
          param_1 = (uint *)((int)param_1 + -(int)(pbVar6 + (int)local_14));
          uVar8 = puVar5[2];
          if ((byte *)((puVar5[1] >> 5 & 0x1f) + 0x102 + (puVar5[1] & 0x1f)) < local_18 + uVar8) {
LAB_006a957d:
            (*(code *)param_2[9])(param_2[10],puVar5[3]);
            *puVar5 = 9;
            param_2[6] = (int)"invalid bit length repeat";
            goto switchD_006a8f65_caseD_6a9528;
          }
          if (local_30 == (byte *)0x10) {
            if (uVar8 == 0) goto LAB_006a957d;
            uVar7 = *(undefined4 *)((puVar5[3] - 4) + uVar8 * 4);
          }
          else {
            uVar7 = 0;
          }
          do {
            *(undefined4 *)(puVar5[3] + uVar8 * 4) = uVar7;
            uVar8 = uVar8 + 1;
            local_18 = local_18 + -1;
          } while (local_18 != (byte *)0x0);
          puVar5[2] = uVar8;
          local_18 = (byte *)0x0;
        }
      }
      puVar5[5] = 0;
      local_1c = &DAT_00000009;
      local_18 = &DAT_00000006;
      local_14 = (byte *)FUN_006aee6d((puVar5[1] & 0x1f) + 0x101,(puVar5[1] >> 5 & 0x1f) + 1,
                                      puVar5[3],&local_1c,&local_18,&local_38,&local_34,puVar5[9],
                                      param_2);
      if (local_14 == (byte *)0x0) {
        uVar8 = FUN_006ae4bb(local_1c,local_18,local_38,local_34,param_2);
        if (uVar8 == 0) goto LAB_006a95b2;
        puVar5[1] = uVar8;
        (*(code *)param_2[9])(param_2[10],puVar5[3]);
        *puVar5 = 6;
        goto switchD_006a8f65_caseD_6a9485;
      }
LAB_006a9599:
      param_3 = local_14;
      if (local_14 == (byte *)0xfffffffd) {
        (*(code *)param_2[9])(param_2[10],puVar5[3]);
        *puVar5 = 9;
        param_3 = local_14;
      }
      goto LAB_006a8f33;
    case (undefined *)0x6a9485:
switchD_006a8f65_caseD_6a9485:
      puVar5[8] = local_8;
      puVar5[7] = (uint)param_1;
      param_2[1] = (int)local_c;
      param_2[2] = (int)(pbVar9 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar9;
      puVar5[0xd] = (uint)local_10;
      param_3 = (byte *)FUN_006ae4f0(puVar5,param_2,param_3);
      if (param_3 != (byte *)0x1) goto LAB_006a8f54;
      param_3 = (byte *)0x0;
      FUN_006aea49(puVar5[1],param_2);
      local_c = (byte *)param_2[1];
      local_10 = (byte *)puVar5[0xd];
      local_18 = (byte *)*param_2;
      local_8 = puVar5[8];
      param_1 = (uint *)puVar5[7];
      if (local_10 < (byte *)puVar5[0xc]) {
        local_14 = (byte *)puVar5[0xc] + (-1 - (int)local_10);
      }
      else {
        local_14 = (byte *)(puVar5[0xb] - (int)local_10);
      }
      if (puVar5[6] != 0) {
        *puVar5 = 7;
        goto switchD_006a8f65_caseD_6a95bf;
      }
      *puVar5 = 0;
      break;
    case (undefined *)0x6a9528:
switchD_006a8f65_caseD_6a9528:
      param_3 = (byte *)0xfffffffd;
      goto LAB_006a8f33;
    case (undefined *)0x6a95bf:
switchD_006a8f65_caseD_6a95bf:
      pbVar9 = local_18;
      puVar5[0xd] = (uint)local_10;
      param_3 = (byte *)FUN_006aef98(puVar5,param_2,param_3);
      local_10 = (byte *)puVar5[0xd];
      if ((byte *)puVar5[0xc] == local_10) {
        *puVar5 = 8;
        goto switchD_006a8f65_caseD_6a9607;
      }
      puVar5[8] = local_8;
      puVar5[7] = (uint)param_1;
      param_2[1] = (int)local_c;
      iVar4 = *param_2;
      *param_2 = (int)pbVar9;
      param_2[2] = (int)(pbVar9 + (param_2[2] - iVar4));
      puVar5[0xd] = (uint)local_10;
      goto LAB_006a8f54;
    case (undefined *)0x6a9607:
switchD_006a8f65_caseD_6a9607:
      param_3 = (byte *)0x1;
      goto LAB_006a8f33;
    }
    pbVar9 = local_18;
    uVar8 = *puVar5;
  }
  param_3 = (byte *)0xfffffffe;
LAB_006a8f33:
  puVar5[8] = local_8;
LAB_006a8f3c:
  puVar5[7] = (uint)param_1;
  param_2[1] = (int)local_c;
LAB_006a8f45:
  param_2[2] = (int)(pbVar9 + (param_2[2] - *param_2));
LAB_006a8f4f:
  *param_2 = (int)pbVar9;
  puVar5[0xd] = (uint)local_10;
LAB_006a8f54:
  FUN_006aef98(puVar5,param_2,param_3);
  return;
}

