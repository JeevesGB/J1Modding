// FUN_00b89d30 at 00b89d30

undefined4 * __fastcall FUN_00b89d30(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7fb3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00a396c0();
  local_8 = 0;
  *param_1 = &PTR_FUN_010359f0;
  FUN_00b89e50();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b89fb0(1);
  param_1[0x4c] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

