// FUN_00b756f0 at 00b756f0

undefined4 * __fastcall FUN_00b756f0(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7e0b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_01033d68;
  pvVar1 = operator_new(0x30);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00c65e40(s__6AFFED6A_A88F_42c4_89EC_62DE2A6_01033d40,0x80000);
  }
  param_1[3] = local_20;
  param_1[0x4004] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

