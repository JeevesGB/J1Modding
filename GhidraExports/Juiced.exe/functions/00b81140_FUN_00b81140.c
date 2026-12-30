// FUN_00b81140 at 00b81140

void FUN_00b81140(byte *param_1,undefined1 *param_2,int param_3,uint param_4,undefined4 param_5,
                 uint *param_6,int param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = (int)(param_3 + 7 + (param_3 + 7 >> 0x1f & 7U)) >> 3;
  local_20 = param_4;
  local_10 = param_3;
  if (param_3 < 0x41) {
    if (param_3 < 0x21) {
      if (param_3 == 0x20) {
        local_24 = 0xffffffff;
      }
      else {
        local_24 = (1 << ((byte)param_3 & 0x1f)) - 1;
      }
      local_8 = 0;
    }
    else {
      local_24 = 0xffffffff;
      if (param_3 == 0x40) {
        local_8 = 0xffffffff;
      }
      else {
        local_8 = (1 << ((byte)param_3 - 0x20 & 0x1f)) - 1;
      }
    }
    local_30 = *param_6;
    local_14 = param_6[1];
    local_1c = param_6 + 2;
    uVar3 = local_30;
    uVar2 = local_14;
    if (param_7 == 0) {
      while (local_c <= local_20) {
        local_20 = local_20 - local_c;
        local_2c = local_30;
        local_28 = local_14;
        FUN_00b819d0(&local_2c,param_5,1);
        param_1 = param_1 + local_c;
        local_34 = 0;
        local_18 = 0;
        switch(local_c) {
        case 8:
          param_1 = param_1 + -1;
          local_34 = (uint)*param_1 << 0x18;
        case 7:
          param_1 = param_1 + -1;
          local_34 = (uint)*param_1 << 0x10 | local_34;
        case 6:
          param_1 = param_1 + -1;
          local_34 = (uint)*param_1 << 8 | local_34;
        case 5:
          param_1 = param_1 + -1;
          local_34 = *param_1 | local_34;
        case 4:
          param_1 = param_1 + -1;
          local_18 = (uint)*param_1 << 0x18;
        case 3:
          param_1 = param_1 + -1;
          local_18 = (uint)*param_1 << 0x10 | local_18;
        case 2:
          param_1 = param_1 + -1;
          local_18 = (uint)*param_1 << 8 | local_18;
        case 1:
          param_1 = param_1 + -1;
          local_18 = *param_1 | local_18;
        default:
          param_1 = param_1 + local_c;
          if (local_10 == 0x20) {
            local_30 = local_14;
            local_14 = local_18;
          }
          else if (local_10 == 0x40) {
            local_30 = local_18;
            local_14 = local_34;
          }
          else {
            bVar1 = (byte)local_10;
            if (local_10 < 0x21) {
              local_30 = local_30 >> (bVar1 & 0x1f) | local_14 << (0x20 - bVar1 & 0x1f);
              local_14 = local_14 >> (bVar1 & 0x1f) | local_18 << (0x20 - bVar1 & 0x1f);
            }
            else {
              local_30 = local_14 >> (bVar1 - 0x20 & 0x1f) | local_18 << (0x40 - bVar1 & 0x1f);
              local_14 = local_18 >> (bVar1 - 0x20 & 0x1f) | local_34 << (0x40 - bVar1 & 0x1f);
            }
          }
        }
        local_18 = (local_18 ^ local_2c) & local_24;
        uVar3 = (local_34 ^ local_28) & local_8;
        param_2 = param_2 + local_c;
        switch(local_c) {
        case 8:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar3 >> 0x18);
        case 7:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar3 >> 0x10);
        case 6:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar3 >> 8);
        case 5:
          param_2 = param_2 + -1;
          *param_2 = (char)uVar3;
        case 4:
          param_2 = param_2 + -1;
          *param_2 = (char)(local_18 >> 0x18);
        case 3:
          param_2 = param_2 + -1;
          *param_2 = (char)(local_18 >> 0x10);
        case 2:
          param_2 = param_2 + -1;
          *param_2 = (char)(local_18 >> 8);
        case 1:
          param_2 = param_2 + -1;
          *param_2 = (char)local_18;
        default:
          param_2 = param_2 + local_c;
        }
      }
    }
    else {
      while (local_14 = uVar2, local_30 = uVar3, local_c <= local_20) {
        local_20 = local_20 - local_c;
        local_2c = local_30;
        local_28 = local_14;
        FUN_00b819d0(&local_2c,param_5,1);
        param_1 = param_1 + local_c;
        local_34 = 0;
        local_18 = 0;
        switch(local_c) {
        case 8:
          param_1 = param_1 + -1;
          local_34 = (uint)*param_1 << 0x18;
        case 7:
          param_1 = param_1 + -1;
          local_34 = (uint)*param_1 << 0x10 | local_34;
        case 6:
          param_1 = param_1 + -1;
          local_34 = (uint)*param_1 << 8 | local_34;
        case 5:
          param_1 = param_1 + -1;
          local_34 = *param_1 | local_34;
        case 4:
          param_1 = param_1 + -1;
          local_18 = (uint)*param_1 << 0x18;
        case 3:
          param_1 = param_1 + -1;
          local_18 = (uint)*param_1 << 0x10 | local_18;
        case 2:
          param_1 = param_1 + -1;
          local_18 = (uint)*param_1 << 8 | local_18;
        case 1:
          param_1 = param_1 + -1;
          local_18 = *param_1 | local_18;
        }
        param_1 = param_1 + local_c;
        local_18 = (local_18 ^ local_2c) & local_24;
        uVar2 = (local_34 ^ local_28) & local_8;
        param_2 = param_2 + local_c;
        switch(local_c) {
        case 8:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar2 >> 0x18);
        case 7:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar2 >> 0x10);
        case 6:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar2 >> 8);
        case 5:
          param_2 = param_2 + -1;
          *param_2 = (char)uVar2;
        case 4:
          param_2 = param_2 + -1;
          *param_2 = (char)(local_18 >> 0x18);
        case 3:
          param_2 = param_2 + -1;
          *param_2 = (char)(local_18 >> 0x10);
        case 2:
          param_2 = param_2 + -1;
          *param_2 = (char)(local_18 >> 8);
        case 1:
          param_2 = param_2 + -1;
          *param_2 = (char)local_18;
        default:
          param_2 = param_2 + local_c;
          if (local_10 == 0x20) {
            local_30 = local_14;
            uVar3 = local_30;
            uVar2 = local_18;
          }
          else {
            uVar3 = local_18;
            if (local_10 != 0x40) {
              bVar1 = (byte)local_10;
              if (local_10 < 0x21) {
                uVar3 = local_30 >> (bVar1 & 0x1f) | local_14 << (0x20 - bVar1 & 0x1f);
                uVar2 = local_14 >> (bVar1 & 0x1f) | local_18 << (0x20 - bVar1 & 0x1f);
              }
              else {
                uVar3 = local_14 >> (bVar1 - 0x20 & 0x1f) | local_18 << (0x40 - bVar1 & 0x1f);
                uVar2 = local_18 >> (bVar1 - 0x20 & 0x1f) | uVar2 << (0x40 - bVar1 & 0x1f);
              }
            }
          }
        }
      }
    }
    *(char *)param_6 = (char)local_30;
    *(char *)((int)param_6 + 1) = (char)(local_30 >> 8);
    *(char *)((int)param_6 + 2) = (char)(local_30 >> 0x10);
    *(char *)((int)param_6 + 3) = (char)(local_30 >> 0x18);
    *(char *)(param_6 + 1) = (char)local_14;
    *(char *)((int)param_6 + 5) = (char)(local_14 >> 8);
    *(char *)((int)param_6 + 6) = (char)(local_14 >> 0x10);
    *(char *)((int)param_6 + 7) = (char)(local_14 >> 0x18);
  }
  return;
}

