// FUN_007bb180 at 007bb180

undefined4 FUN_007bb180(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_5 == 0)) || (8 < param_5)) {
    uVar1 = 0;
  }
  else {
    local_20 = 0xff >> (8 - (byte)param_5 & 0x1f);
    local_c = 0;
    local_10 = 0;
    local_1c = 0;
    while (local_1c < param_4) {
      local_18 = (undefined1)
                 ((int)(uint)(CONCAT11(*(undefined1 *)(param_1 + local_10 + 1),
                                       *(undefined1 *)(param_1 + local_10)) & (ushort)local_20) >>
                 ((byte)local_c & 0x1f));
      *(undefined1 *)(param_3 + local_1c) = local_18;
      local_1c = local_1c + 1;
      local_20 = local_20 << ((byte)param_5 & 0x1f);
      local_c = local_c + param_5;
      if (7 < local_c) {
        local_10 = local_10 + 1;
        local_20 = local_20 >> 8;
        local_c = local_c + -8;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

