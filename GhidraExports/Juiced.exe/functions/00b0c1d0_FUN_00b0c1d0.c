// FUN_00b0c1d0 at 00b0c1d0

undefined4
FUN_00b0c1d0(void *param_1,void *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  uint local_128;
  uint local_124;
  undefined1 local_c4 [4];
  undefined1 local_c0 [72];
  undefined1 local_78 [8];
  size_t local_70 [5];
  size_t local_5c;
  int local_48;
  char local_44 [24];
  byte local_2c [19];
  char local_19;
  size_t local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db6c06;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00932cc0();
  local_8 = 0;
  local_70[0] = 0x10;
  local_70[1] = 2;
  local_70[2] = 8;
  local_70[3] = 2;
  local_18 = local_70[param_5 * 2];
  local_70[4] = local_70[param_5 * 2 + 1];
  local_5c = (uint)(param_5 == 0) * 8 + 0x10;
  local_48 = 0;
  FUN_00c39ef0();
LAB_00b0c259:
  do {
    FUN_00932e60();
    local_8._0_1_ = 1;
    FUN_00932e60(local_48);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00b16470(local_2c);
    _memset(local_44,0,local_5c);
    FUN_00b0d4a0();
    local_14 = FUN_00c308a0();
    FUN_00b0c5a0();
    local_48 = local_48 + 1;
    if (local_19 != local_44[0]) {
      if (local_48 < 100) goto LAB_00b0c259;
    }
    if ((99 < local_48) && (local_19 != local_44[0])) {
      local_8 = 0xffffffff;
      FUN_009315d0();
      uVar2 = 0x95fde750;
      goto LAB_00b0c584;
    }
    _memcpy(local_c4,local_44,local_5c);
    FUN_00b12210();
    FUN_00c61d10();
    FUN_00c61d50();
    FUN_00c61e80();
    FUN_00b0c5a0();
    iVar1 = _memcmp(local_c0,local_78,local_70[4]);
    if (iVar1 == 0) {
      FUN_00c39ef0();
    }
    else {
      FUN_00c39ef0();
    }
    iVar1 = FUN_00932ff0();
    if ((iVar1 != 0) || (99 < local_48)) break;
  } while( true );
  if (99 < local_48) {
    iVar1 = FUN_00932ff0();
    if (iVar1 == 0) {
      local_8 = 0xffffffff;
      FUN_009315d0();
      uVar2 = 0x95fde750;
      goto LAB_00b0c584;
    }
  }
  _memcpy(local_44,local_c4,local_5c);
  _memcpy(local_2c,param_1,0x10);
  for (local_124 = 0; local_124 < 0x10; local_124 = local_124 + 1) {
    local_2c[local_124] = local_2c[local_124] ^ *(byte *)((int)param_1 + local_124 + 0x10);
  }
  for (local_128 = 0; local_128 < 0x10; local_128 = local_128 + 1) {
    local_2c[local_128] = local_2c[local_128] ^ *(byte *)((int)param_1 + local_128 + 0x20);
  }
  FUN_00b0d4a0();
  _memcpy(param_2,local_c4,local_5c);
  local_8 = 0xffffffff;
  FUN_009315d0();
  uVar2 = 0xb502cbf7;
LAB_00b0c584:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

