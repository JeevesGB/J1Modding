// FUN_00c2eb60 at 00c2eb60

void FUN_00c2eb60(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
                 ushort *param_7,int param_8,ushort *param_9,int param_10,int param_11,int param_12)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int local_42c;
  int local_428;
  byte abStack_424 [1024];
  int local_24;
  int local_20;
  int local_1c;
  byte local_15;
  uint local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (DAT_00f93080 == -1) {
    param_9[8] = 0;
    param_9[9] = 0;
  }
  else if (DAT_00f93080 == 1) {
    param_9[8] = 0;
    param_9[9] = 0;
  }
  else if (DAT_00f93080 == 2) {
    param_9[8] = 0x54;
    param_9[9] = 0;
  }
  else {
    param_9[8] = 0x54;
    param_9[9] = 0;
  }
  if (param_12 == 0) {
    *param_9 = 100;
    param_9[1] = 0x84;
    param_9[2] = 0x80;
    param_9[3] = 0xc28f;
    param_9[4] = 0x3cf5;
    param_9[7] = 9;
  }
  else {
    *param_9 = 0x50;
    param_9[1] = 0x5c;
    param_9[2] = 0x40;
    param_9[3] = 0xcccd;
    param_9[4] = 0x3ccc;
    param_9[7] = 6;
  }
  if (param_11 == 0) {
    local_8 = 0x3f800000;
  }
  else {
    local_8 = 0x40800000;
    param_9[3] = 0xd70a;
    param_9[4] = 0x3ca3;
  }
  *(undefined4 *)(param_9 + 5) = local_8;
  *param_5 = 0;
  *param_7 = 0;
  local_1c = 1;
  local_10 = 0;
  for (local_14 = 0; (int)local_14 < 0x400; local_14 = local_14 + 1) {
    if (param_4 == 0) {
      uVar8 = local_14 & 0x80000007;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffff8) + 1;
      }
      uVar8 = (uint)*(byte *)(param_3 + (int)local_14 % 9) ^ *(byte *)(param_2 + uVar8) + local_14;
      abStack_424[local_14] =
           (byte)((((int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2) << 2) % (int)(uint)param_9[2]);
    }
    else {
      abStack_424[local_14] = (byte)param_9[2];
    }
  }
  if (DAT_00f93080 == -1) {
    local_24 = 4;
  }
  else if (DAT_00f93080 == 1) {
    local_24 = 4;
  }
  else if (DAT_00f93080 == 2) {
    local_24 = 1;
  }
  else {
    local_24 = 1;
  }
  for (local_14 = 0; local_1c = 1, (int)local_14 < local_24; local_14 = local_14 + 1) {
    local_c = local_14 * 0x107ac + (param_1 - 0xe10U & 0xfffffffc);
    local_428 = (local_14 * 0x107ac + (param_1 - 0xe10U & 0xfffffffc)) -
                ((uint)param_9[2] - (uint)abStack_424[local_10]);
    for (local_42c = 0; local_42c < (int)(uint)param_9[7]; local_42c = local_42c + 1) {
      if (local_1c == 0) {
        if (param_4 == 0) {
          iVar7 = FUN_00c58108();
          *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
          *param_7 = *param_7 + 1;
        }
        else {
          iVar7 = FUN_00c58108();
          *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
          *param_7 = *param_7 + 1;
        }
        local_1c = 1;
      }
      iVar7 = local_10;
      uVar4 = *param_9;
      uVar5 = param_9[2];
      bVar2 = abStack_424[local_10];
      local_10 = local_10 + 1;
      uVar6 = param_9[1];
      local_c = (uint)param_9[1] + local_c + (uint)*param_9;
      bVar3 = abStack_424[iVar7 + 1];
      local_c = (uint)param_9[2] + local_c;
      if (param_4 == 0) {
        iVar7 = FUN_00c58108();
        *(int *)(local_14 * 0x168 + param_6 + local_42c * 0x28) = iVar7 + param_10;
      }
      else {
        iVar7 = FUN_00c58108();
        *(int *)(local_14 * 0x168 + param_6 + local_42c * 0x28) = iVar7 + param_10;
      }
      *param_5 = *param_5 + 1;
      if (param_4 == 0) {
        iVar7 = FUN_00c58108();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      else {
        iVar7 = FUN_00c58108();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      iVar7 = local_10;
      local_1c = 0;
      pbVar1 = abStack_424 + local_10;
      local_10 = local_10 + 1;
      local_c = (uint)param_9[1] + local_c + (uint)*param_9;
      local_428 = (uint)abStack_424[iVar7 + 1] +
                  (uint)param_9[1] +
                  ((uint)param_9[2] - (uint)*pbVar1) +
                  (uint)*param_9 +
                  (uint)bVar3 + (uint)uVar6 + ((uint)uVar5 - (uint)bVar2) + (uint)uVar4 + local_428;
      local_c = (uint)param_9[2] + local_c;
      if (param_4 == 0) {
        iVar7 = FUN_00c58108();
        *(int *)(local_14 * 0x168 + param_6 + 4 + local_42c * 0x28) = iVar7 + param_10;
      }
      else {
        iVar7 = FUN_00c58108();
        *(int *)(local_14 * 0x168 + param_6 + 4 + local_42c * 0x28) = iVar7 + param_10;
      }
      *param_5 = *param_5 + 1;
      local_15 = 0x80;
      for (local_20 = 0; local_20 < 8; local_20 = local_20 + 1) {
        if ((local_15 & *(byte *)(param_2 + local_42c)) == 0) {
          if (local_1c == 0) {
            if (param_4 == 0) {
              iVar7 = FUN_00c58108();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            else {
              iVar7 = FUN_00c58108();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            local_1c = 1;
          }
          iVar7 = local_10;
          pbVar1 = abStack_424 + local_10;
          local_10 = local_10 + 1;
          local_c = (uint)param_9[1] + local_c + (uint)*param_9;
          local_428 = (uint)abStack_424[iVar7 + 1] +
                      (uint)param_9[1] +
                      ((uint)param_9[2] - (uint)*pbVar1) + (uint)*param_9 + local_428;
          local_c = (uint)param_9[2] + local_c;
          if (param_4 == 0) {
            iVar7 = FUN_00c58108();
            *(int *)(local_14 * 0x168 + param_6 + local_42c * 0x28 + 8 + local_20 * 4) =
                 iVar7 + param_10;
          }
          else {
            iVar7 = FUN_00c58108();
            *(int *)(local_14 * 0x168 + param_6 + local_42c * 0x28 + 8 + local_20 * 4) =
                 iVar7 + param_10;
          }
          *param_5 = *param_5 + 1;
        }
        else {
          if (local_1c == 1) {
            if (param_4 == 0) {
              iVar7 = FUN_00c58108();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            else {
              iVar7 = FUN_00c58108();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            local_1c = 0;
          }
          iVar7 = local_10;
          pbVar1 = abStack_424 + local_10;
          local_10 = local_10 + 1;
          local_c = (uint)param_9[1] + local_c + (uint)*param_9;
          local_428 = (uint)abStack_424[iVar7 + 1] +
                      (uint)param_9[1] +
                      ((uint)param_9[2] - (uint)*pbVar1) + (uint)*param_9 + local_428;
          local_c = (uint)param_9[2] + local_c;
          if (param_4 == 0) {
            iVar7 = FUN_00c58108();
            *(int *)(local_14 * 0x168 + param_6 + local_42c * 0x28 + 8 + local_20 * 4) =
                 iVar7 + param_10;
          }
          else {
            iVar7 = FUN_00c58108();
            *(int *)(local_14 * 0x168 + param_6 + local_42c * 0x28 + 8 + local_20 * 4) =
                 iVar7 + param_10;
          }
          *param_5 = *param_5 + 1;
        }
        local_15 = local_15 >> 1;
      }
    }
    if (local_1c == 1) {
      if (param_4 == 0) {
        iVar7 = FUN_00c58108();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      else {
        iVar7 = FUN_00c58108();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      local_1c = 0;
    }
    iVar7 = local_10;
    pbVar1 = abStack_424 + local_10;
    local_10 = local_10 + 1;
    local_c = (uint)param_9[1] + local_c + (uint)*param_9;
    local_c = (uint)param_9[2] + local_c;
    if (param_4 == 0) {
      iVar7 = FUN_00c58108((float)((uint)abStack_424[iVar7 + 1] +
                                  (uint)param_9[1] +
                                  ((uint)param_9[2] - (uint)*pbVar1) + (uint)*param_9 + local_428));
      *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
      *param_7 = *param_7 + 1;
    }
    else {
      iVar7 = FUN_00c58108();
      *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
      *param_7 = *param_7 + 1;
    }
    local_1c = 1;
    local_10 = local_10 + 1;
    local_c = (uint)param_9[1] + local_c + (uint)*param_9;
  }
  return;
}

