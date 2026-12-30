// FUN_00f80c7c at 00f80c7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00f80c7c(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10010b9b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0x10011664;
  local_8 = 0;
  param_1[1] = 0xc0000001;
  FUN_00f80d0c();
  (**(code **)(*_DAT_10014834 + 8))();
  local_8 = 0xffffffff;
  FUN_00f80cec();
  *unaff_FS_OFFSET = local_10;
  return;
}

