// FUN_00b1a210 at 00b1a210

undefined1 FUN_00b1a210(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_294 [620];
  undefined4 uStack_28;
  undefined1 local_21;
  undefined4 local_20;
  undefined1 *local_18;
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db7758;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  uStack_28 = 0xb1a23d;
  uStack_28 = FUN_00931400();
  local_18 = auStack_294;
  local_20 = FUN_00b1a290(&stack0x00000004);
  local_21 = FUN_00b19f10();
  local_8 = 0xffffffff;
  uStack_28 = 0xb1a275;
  local_11 = local_21;
  FUN_00932010();
  *unaff_FS_OFFSET = local_10;
  return local_11;
}

