// FUN_00f549cc at 00f549cc

undefined4 * __fastcall FUN_00f549cc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c908;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00f54a2c();
  local_8 = 0;
  *param_1 = 0x41df80;
  uVar1 = FUN_00f568bc(0);
  param_1[0xc] = uVar1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

