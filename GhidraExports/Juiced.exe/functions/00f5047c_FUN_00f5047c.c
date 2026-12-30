// FUN_00f5047c at 00f5047c

void __fastcall FUN_00f5047c(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41c77e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0x41ddec;
  local_8 = 0;
  if (param_1[0x28b] != 0) {
    (*(code *)0xde)(param_1[0x28b]);
  }
  if (param_1[0x89] != 0) {
    _free((void *)param_1[0x89]);
  }
  FUN_00f5054c();
  local_8 = 0xffffffff;
  FUN_00f5054c();
  *unaff_FS_OFFSET = local_10;
  return;
}

