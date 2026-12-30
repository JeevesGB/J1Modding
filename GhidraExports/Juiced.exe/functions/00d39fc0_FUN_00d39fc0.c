// FUN_00d39fc0 at 00d39fc0

undefined4 FUN_00d39fc0(void)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbc50;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffcc;
  local_1c = FUN_00d3aad0(1);
  local_18 = 0;
  local_8 = 0;
  uVar1 = FUN_00d3ae00(local_1c);
  FUN_007ba6b0(uVar1,&local_1c);
  local_18 = local_18 + 1;
  uVar1 = FUN_00d3ad50(local_1c);
  FUN_007ba6b0(uVar1,&local_1c);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}

