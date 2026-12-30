// FUN_00f56edc at 00f56edc

void __fastcall FUN_00f56edc(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41cb08;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0x41df80;
  local_8 = 0;
  if ((param_1[0xc] != 0) && ((int *)param_1[0xc] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0xc] + 0x60))(1);
  }
  local_8 = 0xffffffff;
  FUN_00f5770c();
  *unaff_FS_OFFSET = local_10;
  return;
}

