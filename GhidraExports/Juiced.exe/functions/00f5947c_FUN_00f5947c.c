// FUN_00f5947c at 00f5947c

bool FUN_00f5947c(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7,byte param_8,byte param_9,
                 int param_10,int param_11,int param_12)

{
  int iVar1;
  undefined1 local_10;
  byte local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  byte local_7;
  byte local_6;
  
  FUN_00f591ec(&local_10,0xc);
  local_10 = 0xbe;
  local_f = local_f & 0xe3 | (param_7 & 7) << 2;
  local_e = (undefined1)((uint)param_3 >> 0x18);
  local_d = (undefined1)((uint)param_3 >> 0x10);
  local_c = (undefined1)((uint)param_3 >> 8);
  local_b = (undefined1)param_3;
  local_a = (undefined1)((uint)param_6 >> 0x10);
  local_9 = (undefined1)((uint)param_6 >> 8);
  local_8 = (undefined1)param_6;
  local_7 = local_7 & 0x9f | (param_8 & 3) << 5;
  local_6 = local_6 & 0xf8 | param_9 & 7;
  if (param_10 != 0) {
    local_7 = local_7 | 0x80;
  }
  if (param_11 != 0) {
    local_7 = local_7 | 8;
  }
  if (param_12 != 0) {
    local_7 = local_7 | 0x10;
  }
  iVar1 = (*param_1)(param_2,&local_10,0xc,param_4,param_5);
  return iVar1 != 0;
}

