// FUN_00d38400 at 00d38400

void __fastcall FUN_00d38400(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00ddbb3b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00d38450(param_1);
  local_8 = 0xffffffff;
  FUN_0092f8b0();
  *unaff_FS_OFFSET = local_10;
  return;
}

