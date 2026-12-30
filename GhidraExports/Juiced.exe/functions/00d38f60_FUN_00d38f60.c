// FUN_00d38f60 at 00d38f60

undefined4 * __thiscall FUN_00d38f60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbbf6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00d39260();
  local_8 = 0;
  *param_1 = 0;
  param_1[4] = 0;
  pvVar1 = operator_new(0xab5c);
  local_8._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00d921a0();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *param_1 = local_20;
  FUN_00d8f7f0(param_2,param_3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

