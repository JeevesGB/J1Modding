// FUN_00b8cb90 at 00b8cb90

undefined1
FUN_00b8cb90(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            uint *param_7)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  uint local_4c;
  undefined1 local_44 [16];
  uint local_34;
  undefined1 local_30 [16];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8140;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00b8ce70();
  local_8 = 0;
  FUN_00b8ce70();
  local_8._0_1_ = 1;
  local_20 = (uint)(param_1 != 0);
  local_34 = -(uint)(param_2 != 0) & 2;
  local_1c = -(uint)(param_3 != 0) & 4;
  local_18 = -(uint)(param_4 != 0) & 8;
  local_14 = -(uint)(param_5 != 0) & 0x10;
  uVar6 = local_1c + local_18 + local_14;
  cVar1 = FUN_00b8c500(local_30,param_1,param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00b8cea0();
    local_8 = 0xffffffff;
    FUN_00b8cea0();
    uVar2 = 0;
  }
  else {
    local_4c = local_20 + local_34 + uVar6;
    FUN_00b8cdc0(local_30,local_44,local_4c);
    iVar3 = FUN_00d9d2a0();
    if (iVar3 == 0) {
      local_4c = local_20 + local_34;
      FUN_00b8cdc0(local_30,local_44,local_4c);
    }
    iVar3 = FUN_00d9d2a0();
    if (iVar3 == 0) {
      local_4c = local_20;
      FUN_00b8cdc0(local_30,local_44,local_20);
    }
    iVar3 = FUN_00d9d2a0();
    if (iVar3 == 0) {
      FUN_00b8cdc0(local_30,local_44,uVar6);
      local_4c = uVar6;
    }
    iVar3 = FUN_00d9d2a0();
    if (iVar3 == 0) {
      local_4c = local_1c + local_18;
      FUN_00b8cdc0(local_30,local_44,local_4c);
    }
    if (param_6 != (undefined4 *)0x0) {
      uVar4 = FUN_00d9d2a0();
      *param_6 = uVar4;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = local_4c;
    }
    iVar3 = FUN_00d9d2a0();
    if (iVar3 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00b8cea0();
      local_8 = 0xffffffff;
      FUN_00b8cea0();
      uVar2 = 0;
    }
    else {
      puVar5 = (undefined1 *)FUN_00c32ad0(0);
      uVar2 = *puVar5;
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00b8cea0();
      local_8 = 0xffffffff;
      FUN_00b8cea0();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

