// FUN_00d99160 at 00d99160

undefined4 * __fastcall FUN_00d99160(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def22b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_01044e3c;
  basic_string<>();
  local_8 = 0;
  FUN_00d991c0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

