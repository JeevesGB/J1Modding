// FUN_00b88020 at 00b88020

void FUN_00b88020(uint *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint *param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 *local_34;
  int local_30;
  uint local_2c;
  uint local_24;
  uint local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_1c = param_1;
  local_34 = param_2;
  if (param_8 == 0) {
    local_24 = param_7[1];
    local_8 = *param_7;
    while (local_30 = param_3 + -8, -1 < local_30) {
      uVar1 = *local_1c;
      uVar2 = local_1c[1];
      local_1c = local_1c + 2;
      local_18 = uVar1;
      local_14 = uVar2;
      FUN_00b87e10(&local_18,param_4,param_5,param_6);
      local_10 = local_18 ^ local_8;
      local_c = local_14 ^ local_24;
      *local_34 = (char)local_10;
      local_34[1] = (char)(local_10 >> 8);
      local_34[2] = (char)(local_10 >> 0x10);
      local_34[3] = (char)(local_10 >> 0x18);
      local_34[4] = (char)local_c;
      local_34[5] = (char)(local_c >> 8);
      local_34[6] = (char)(local_c >> 0x10);
      local_34[7] = (char)(local_c >> 0x18);
      local_34 = local_34 + 8;
      local_24 = uVar2;
      local_8 = uVar1;
      param_3 = local_30;
    }
    if (local_30 != -8) {
      uVar1 = *local_1c;
      uVar2 = local_1c[1];
      local_18 = uVar1;
      local_14 = uVar2;
      FUN_00b87e10(&local_18,param_4,param_5,param_6);
      local_18 = local_18 ^ local_8;
      local_14 = local_14 ^ local_24;
      local_34 = local_34 + param_3;
      local_24 = uVar2;
      local_8 = uVar1;
      switch(param_3) {
      case 8:
        local_34 = local_34 + -1;
        *local_34 = (char)(local_14 >> 0x18);
      case 7:
        local_34 = local_34 + -1;
        *local_34 = (char)(local_14 >> 0x10);
      case 6:
        local_34 = local_34 + -1;
        *local_34 = (char)(local_14 >> 8);
      case 5:
        local_34 = local_34 + -1;
        *local_34 = (char)local_14;
      case 4:
        local_34 = local_34 + -1;
        *local_34 = (char)(local_18 >> 0x18);
      case 3:
        local_34 = local_34 + -1;
        *local_34 = (char)(local_18 >> 0x10);
      case 2:
        local_34 = local_34 + -1;
        *local_34 = (char)(local_18 >> 8);
      case 1:
        local_34[-1] = (char)local_18;
      }
    }
    *(char *)param_7 = (char)local_8;
    *(char *)((int)param_7 + 1) = (char)(local_8 >> 8);
    *(char *)((int)param_7 + 2) = (char)(local_8 >> 0x10);
    *(char *)((int)param_7 + 3) = (char)(local_8 >> 0x18);
    *(char *)(param_7 + 1) = (char)local_24;
    *(char *)((int)param_7 + 5) = (char)(local_24 >> 8);
    *(char *)((int)param_7 + 6) = (char)(local_24 >> 0x10);
    *(char *)((int)param_7 + 7) = (char)(local_24 >> 0x18);
  }
  else {
    local_10 = *param_7;
    local_c = param_7[1];
    while (local_30 = param_3 + -8, -1 < local_30) {
      local_18 = *local_1c;
      puVar3 = local_1c + 1;
      local_1c = local_1c + 2;
      local_18 = local_18 ^ local_10;
      local_14 = *puVar3 ^ local_c;
      FUN_00b87c00(&local_18,param_4,param_5,param_6);
      local_10 = local_18;
      local_c = local_14;
      *local_34 = (char)local_18;
      local_34[1] = (char)(local_18 >> 8);
      local_34[2] = (char)(local_18 >> 0x10);
      local_34[3] = (char)(local_18 >> 0x18);
      local_34[4] = (char)local_14;
      local_34[5] = (char)(local_14 >> 8);
      local_34[6] = (char)(local_14 >> 0x10);
      local_34[7] = (char)(local_14 >> 0x18);
      local_34 = local_34 + 8;
      param_3 = local_30;
    }
    if (local_30 != -8) {
      local_1c = (uint *)((int)local_1c + param_3);
      local_2c = 0;
      local_20 = 0;
      switch(param_3) {
      case 8:
        local_1c = (uint *)((int)local_1c + -1);
        local_2c = (uint)*(byte *)local_1c << 0x18;
      case 7:
        local_1c = (uint *)((int)local_1c + -1);
        local_2c = (uint)*(byte *)local_1c << 0x10 | local_2c;
      case 6:
        local_1c = (uint *)((int)local_1c + -1);
        local_2c = (uint)*(byte *)local_1c << 8 | local_2c;
      case 5:
        local_1c = (uint *)((int)local_1c + -1);
        local_2c = *(byte *)local_1c | local_2c;
      case 4:
        local_1c = (uint *)((int)local_1c + -1);
        local_20 = (uint)*(byte *)local_1c << 0x18;
      case 3:
        local_1c = (uint *)((int)local_1c + -1);
        local_20 = (uint)*(byte *)local_1c << 0x10 | local_20;
      case 2:
        local_1c = (uint *)((int)local_1c + -1);
        local_20 = (uint)*(byte *)local_1c << 8 | local_20;
      case 1:
        local_20 = *(byte *)((int)local_1c + -1) | local_20;
      default:
        local_18 = local_20 ^ local_10;
        local_14 = local_2c ^ local_c;
        FUN_00b87c00(&local_18,param_4,param_5,param_6);
        local_10 = local_18;
        local_c = local_14;
        *local_34 = (char)local_18;
        local_34[1] = (char)(local_18 >> 8);
        local_34[2] = (char)(local_18 >> 0x10);
        local_34[3] = (char)(local_18 >> 0x18);
        local_34[4] = (char)local_14;
        local_34[5] = (char)(local_14 >> 8);
        local_34[6] = (char)(local_14 >> 0x10);
        local_34[7] = (char)(local_14 >> 0x18);
      }
    }
    *(char *)param_7 = (char)local_10;
    *(char *)((int)param_7 + 1) = (char)(local_10 >> 8);
    *(char *)((int)param_7 + 2) = (char)(local_10 >> 0x10);
    *(char *)((int)param_7 + 3) = (char)(local_10 >> 0x18);
    *(char *)(param_7 + 1) = (char)local_c;
    *(char *)((int)param_7 + 5) = (char)(local_c >> 8);
    *(char *)((int)param_7 + 6) = (char)(local_c >> 0x10);
    *(char *)((int)param_7 + 7) = (char)(local_c >> 0x18);
  }
  return;
}

