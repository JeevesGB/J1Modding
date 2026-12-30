// FUN_005a3590 at 005a3590

void FUN_005a3590(char param_1)

{
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != '\0') {
    SystemParametersInfoA(0x3b,8,&DAT_0071d5d8,0);
    SystemParametersInfoA(0x35,8,&DAT_0071d5e0,0);
    SystemParametersInfoA(0x33,0x18,&DAT_0071d5e8,0);
    return;
  }
  local_28 = DAT_0071d5d8;
  local_24 = DAT_0071d5dc;
  if ((DAT_0071d5dc & 1) == 0) {
    local_24 = DAT_0071d5dc & 0xfffffff3;
    SystemParametersInfoA(0x3b,8,&local_28,0);
  }
  local_20 = DAT_0071d5e0;
  local_1c = DAT_0071d5e4;
  if ((DAT_0071d5e4 & 1) == 0) {
    local_1c = DAT_0071d5e4 & 0xfffffff3;
    SystemParametersInfoA(0x35,8,&local_20,0);
  }
  local_18 = DAT_0071d5e8;
  local_10 = DAT_0071d5f0;
  local_c = DAT_0071d5f4;
  local_8 = DAT_0071d5f8;
  local_4 = DAT_0071d5fc;
  if ((DAT_0071d5ec & 1) == 0) {
    local_14 = DAT_0071d5ec & 0xfffffff3;
    SystemParametersInfoA(0x33,0x18,&local_18,0);
  }
  return;
}

