// FUN_00b0bf00 at 00b0bf00

undefined4 FUN_00b0bf00(void *param_1,void *param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  uint local_e0;
  uint local_dc;
  int local_80 [5];
  size_t local_6c;
  undefined1 local_68 [2];
  undefined1 local_66 [6];
  undefined1 local_60 [20];
  undefined1 local_4c [32];
  int local_2c;
  byte local_28 [16];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db6bdb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_80[0] = 0x10;
  local_80[1] = 6;
  local_80[2] = 8;
  local_80[3] = 4;
  local_18 = local_80[param_3 * 2];
  local_80[4] = local_80[param_3 * 2 + 1];
  local_6c = (-(uint)(param_3 != 0) & 0xfffffff6) + 0x1b;
  _memset(local_68,0,local_6c);
  _memcpy(local_28,param_1,0x10);
  for (local_dc = 0; local_dc < 0x10; local_dc = local_dc + 1) {
    local_28[local_dc] = local_28[local_dc] ^ *(byte *)((int)param_1 + local_dc + 0x10);
  }
  for (local_e0 = 0; local_e0 < 0x10; local_e0 = local_e0 + 1) {
    local_28[local_e0] = local_28[local_e0] ^ *(byte *)((int)param_1 + local_e0 + 0x20);
  }
  FUN_00b0d4a0();
  _memcpy((void *)((int)param_2 + 8),local_60,local_18 + 3);
  FUN_00c61d10();
  FUN_00c61d50();
  FUN_00c61e80();
  FUN_00b0c5a0();
  FUN_00b0df90();
  _memcpy((void *)((int)param_2 + 2),local_66,local_18 + 3 + local_80[4]);
  local_14 = FUN_00c308a0();
  FUN_00b0c5a0();
  FUN_00c57cd2();
  local_2c = FUN_00c57cdc();
  local_2c = local_2c % 100;
  FUN_00932e60();
  local_8 = 0;
  FUN_00932e60(local_2c);
  local_8 = 0xffffffff;
  FUN_00b16470(local_4c);
  FUN_00b0d4a0();
  _memcpy(param_2,local_68,local_6c);
  *unaff_FS_OFFSET = local_10;
  return 0xb502cbf7;
}

