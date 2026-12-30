// FUN_00678b8d at 00678b8d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00678b8d(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  int local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_14;
  undefined4 local_10 [3];
  
  local_10[2] = DAT_0070374c;
  if ((param_2 != 0) && (param_1 != (uint *)0x0)) {
    local_20 = 0;
    iVar2 = *(int *)(&DAT_006e3390 + param_3 * 4);
    uVar3 = *param_1;
    uVar4 = uVar3 * iVar2;
    bVar1 = *(byte *)((int)param_1 + 0xb);
    if (bVar1 == 1) {
      pbVar10 = (byte *)((uVar3 - 1 >> 3) + param_2);
      pbVar9 = (byte *)((uVar4 - 1 >> 3) + param_2);
      local_1c = 7 - (uVar3 - 1 & 7);
      local_14 = (undefined4 *)(7 - (uVar4 - 1 & 7));
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar10;
          local_24 = iVar2;
          if (0 < iVar2) {
            do {
              *pbVar9 = (byte)(0x7f7f >> (7 - (byte)local_14 & 0x1f)) & *pbVar9 |
                        (bVar1 >> ((byte)local_1c & 0x1f) & 1) << ((byte)local_14 & 0x1f);
              if (local_14 == (undefined4 *)0x7) {
                local_14 = (undefined4 *)0x0;
                pbVar9 = pbVar9 + -1;
              }
              else {
                local_14 = (undefined4 *)((int)local_14 + 1);
              }
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          if (local_1c == 7) {
            local_1c = 0;
            pbVar10 = pbVar10 + -1;
          }
          else {
            local_1c = local_1c + 1;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else if (bVar1 == 2) {
      pbVar10 = (byte *)((uVar3 - 1 >> 2) + param_2);
      pbVar9 = (byte *)((uVar4 - 1 >> 2) + param_2);
      local_1c = (3 - (uVar3 - 1 & 3)) * 2;
      local_14 = (undefined4 *)((3 - (uVar4 - 1 & 3)) * 2);
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar10;
          local_24 = iVar2;
          if (0 < iVar2) {
            do {
              *pbVar9 = (byte)(0x3f3f >> (6 - (byte)local_14 & 0x1f)) & *pbVar9 |
                        (bVar1 >> ((byte)local_1c & 0x1f) & 3) << ((byte)local_14 & 0x1f);
              if (local_14 == (undefined4 *)0x6) {
                local_14 = (undefined4 *)0x0;
                pbVar9 = pbVar9 + -1;
              }
              else {
                local_14 = (undefined4 *)((int)local_14 + 2);
              }
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          if (local_1c == 6) {
            local_1c = 0;
            pbVar10 = pbVar10 + -1;
          }
          else {
            local_1c = local_1c + 2;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else if (bVar1 == 4) {
      pbVar10 = (byte *)((uVar3 - 1 >> 1) + param_2);
      pbVar9 = (byte *)((uVar4 - 1 >> 1) + param_2);
      local_1c = (uVar3 - 1 & 1) * -4 + 4;
      local_14 = (undefined4 *)((uVar4 - 1 & 1) * -4 + 4);
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar10;
          local_24 = iVar2;
          if (0 < iVar2) {
            do {
              *pbVar9 = (byte)(0xf0f >> (4 - (byte)local_14 & 0x1f)) & *pbVar9 |
                        (bVar1 >> ((byte)local_1c & 0x1f) & 0xf) << ((byte)local_14 & 0x1f);
              if (local_14 == (undefined4 *)0x4) {
                local_14 = (undefined4 *)0x0;
                pbVar9 = pbVar9 + -1;
              }
              else {
                local_14 = (undefined4 *)((int)local_14 + 4);
              }
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          if (local_1c == 4) {
            local_1c = 0;
            pbVar10 = pbVar10 + -1;
          }
          else {
            local_1c = local_1c + 4;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else {
      uVar6 = (uint)(bVar1 >> 3);
      puVar5 = (undefined4 *)((uVar3 - 1) * uVar6 + param_2);
      local_14 = (undefined4 *)((uVar4 - 1) * uVar6 + param_2);
      if (uVar3 != 0) {
        do {
          puVar7 = puVar5;
          puVar8 = local_10;
          for (uVar3 = (uint)(bVar1 >> 5); uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar3 = uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          local_24 = iVar2;
          if (0 < iVar2) {
            do {
              puVar7 = (undefined4 *)((int)local_14 - uVar6);
              puVar8 = local_10;
              for (uVar3 = (uint)(bVar1 >> 5); uVar3 != 0; uVar3 = uVar3 - 1) {
                *local_14 = *puVar8;
                puVar8 = puVar8 + 1;
                local_14 = local_14 + 1;
              }
              local_24 = local_24 + -1;
              for (uVar3 = uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                *(undefined1 *)local_14 = *(undefined1 *)puVar8;
                puVar8 = (undefined4 *)((int)puVar8 + 1);
                local_14 = (undefined4 *)((int)local_14 + 1);
              }
              local_14 = puVar7;
            } while (local_24 != 0);
          }
          puVar5 = (undefined4 *)((int)puVar5 - uVar6);
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    *param_1 = uVar4;
    param_1[1] = *(byte *)((int)param_1 + 0xb) * uVar4 + 7 >> 3;
  }
  return;
}

