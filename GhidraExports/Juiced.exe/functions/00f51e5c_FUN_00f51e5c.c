// FUN_00f51e5c at 00f51e5c

undefined4 * __fastcall FUN_00f51e5c(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c81b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0x41de30;
  pvVar1 = operator_new(0x30);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00f523cc(0x41de08,0x80000);
  }
  param_1[3] = local_20;
  param_1[0x4004] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

