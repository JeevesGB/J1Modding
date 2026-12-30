// FUN_007ba540 at 007ba540

undefined4 FUN_007ba540(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00da33b0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffbc;
  local_1c = FUN_007ba010(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  uVar1 = FUN_00d3ae00(local_1c);
  FUN_007ba6b0(uVar1,&local_20);
  local_18 = local_18 + 1;
  local_24 = 0;
  uVar1 = FUN_00d3ad50(local_1c);
  FUN_007ba6b0(uVar1,&local_24);
  local_18 = local_18 + 1;
  local_28 = 0;
  uVar1 = FUN_007b82b0(local_1c);
  FUN_007ba6b0(uVar1,&local_28);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_007b8ef0(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_007b82a0(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}

