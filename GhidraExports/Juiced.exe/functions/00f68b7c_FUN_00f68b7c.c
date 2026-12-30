// FUN_00f68b7c at 00f68b7c

void FUN_00f68b7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41cbe1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_00f51e4c(8,param_1);
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00f67b8c(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

