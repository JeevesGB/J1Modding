// FUN_007bb460 at 007bb460

undefined4 FUN_007bb460(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte local_9;
  int local_8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
      local_9 = *(byte *)(param_1 + local_8);
      if ((0x60 < local_9) && (local_9 < 0x7b)) {
        local_9 = local_9 - 0x20;
      }
      if ((local_9 < 0x32) || (0x39 < local_9)) {
        if ((local_9 < 0x41) || (0x48 < local_9)) {
          if ((local_9 < 0x4a) || (0x4e < local_9)) {
            if ((local_9 < 0x50) || (0x5a < local_9)) {
              return 0;
            }
            local_9 = local_9 - 0x3b;
          }
          else {
            local_9 = local_9 - 0x3a;
          }
        }
        else {
          local_9 = local_9 - 0x39;
        }
      }
      else {
        local_9 = local_9 - 0x32;
      }
      *(byte *)(param_2 + local_8) = local_9;
    }
    uVar1 = 1;
  }
  return uVar1;
}

