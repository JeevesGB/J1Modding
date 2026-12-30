// FUN_00d9c950 at 00d9c950

void __fastcall FUN_00d9c950(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00def35b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00d9b750(param_1);
  local_8 = 0xffffffff;
  FUN_00d9b6a0();
  *unaff_FS_OFFSET = local_10;
  return;
}

