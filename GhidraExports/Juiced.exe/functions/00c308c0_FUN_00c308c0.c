// FUN_00c308c0 at 00c308c0

uint FUN_00c308c0(byte *param_1,int param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3;
  if (DAT_00f12440 == '\0') {
    FUN_00c30820();
  }
  while (param_2 != 0) {
    local_8 = local_8 << 8 ^ *(uint *)(&DAT_00f12040 + (local_8 >> 0x18 ^ (uint)*param_1) * 4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  }
  return local_8;
}

