// FUN_00f569fc at 00f569fc

undefined4 * __fastcall FUN_00f569fc(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41cad3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00f54a2c();
  local_8 = 0;
  *param_1 = 0x41e0b8;
  FUN_00f56b1c();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00f56c7c(1);
  param_1[0x4c] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

