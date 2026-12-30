// FUN_00d9ab00 at 00d9ab00

int FUN_00d9ab00(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte local_15;
  byte local_d;
  byte *local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = 0;
  while( true ) {
    local_d = *local_c;
    pbVar2 = local_c + 1;
    local_8 = local_8 | *(uint *)(&DAT_0102af08 + (uint)local_d * 4);
    if ((local_8 & 0x2000) != 0) {
      if ((*pbVar2 & 0x38) == 0) {
        local_8 = local_8 | 0x1800;
      }
      else {
        local_8 = local_8 | 0x800;
      }
    }
    if ((local_8 & 0x4000) != 0) {
      local_d = *pbVar2;
      local_8 = local_8 | *(uint *)(&DAT_0102b308 + (uint)local_d * 4);
      pbVar2 = local_c + 2;
    }
    local_c = pbVar2;
    if (local_8 == 0xffffffff) break;
    if ((local_8 & 1) == 0) {
      if ((local_8 & 0x1000) != 0) {
        if ((local_d & 1) == 0) {
          local_8 = local_8 | 0x10;
        }
        else {
          local_8 = local_8 | 8;
        }
      }
      pbVar2 = local_c;
      if ((local_8 & 0x800) != 0) {
        pbVar2 = local_c + 1;
        bVar1 = *local_c & 0xc0;
        local_15 = *local_c & 7;
        if (bVar1 != 0xc0) {
          if ((local_8 & 4) == 0) {
            if (bVar1 == 0x40) {
              local_8 = local_8 | 0x100;
            }
            if (bVar1 == 0x80) {
              local_8 = local_8 | 0x400;
            }
            if (local_15 == 4) {
              local_15 = *pbVar2 & 7;
              pbVar2 = local_c + 2;
            }
            local_c = pbVar2;
            pbVar2 = local_c;
            if ((local_15 == 5) && (bVar1 == 0)) {
              local_8 = local_8 | 0x400;
            }
          }
          else {
            if ((bVar1 == 0) && (local_15 == 6)) {
              local_8 = local_8 | 0x200;
            }
            if (bVar1 == 0x40) {
              local_8 = local_8 | 0x100;
            }
            if (bVar1 == 0x80) {
              local_8 = local_8 | 0x200;
            }
          }
        }
      }
      local_c = pbVar2;
      if ((local_8 & 0x80) != 0) {
        if ((local_8 & 4) == 0) {
          local_8 = local_8 | 0x400;
        }
        else {
          local_8 = local_8 | 0x200;
        }
      }
      if ((local_8 & 8) != 0) {
        if ((local_8 & 2) == 0) {
          local_8 = local_8 | 0x40;
        }
        else {
          local_8 = local_8 | 0x20;
        }
      }
      if ((local_8 & 0x100) != 0) {
        local_c = local_c + 1;
      }
      if ((local_8 & 0x200) != 0) {
        local_c = local_c + 2;
      }
      if ((local_8 & 0x400) != 0) {
        local_c = local_c + 4;
      }
      if ((local_8 & 0x10) != 0) {
        local_c = local_c + 1;
      }
      if ((local_8 & 0x20) != 0) {
        local_c = local_c + 2;
      }
      if ((local_8 & 0x40) != 0) {
        local_c = local_c + 4;
      }
      return (int)local_c - (int)param_1;
    }
    local_8 = local_8 & 0xfffffffe;
  }
  return -1;
}

