// FUN_00c47790 at 00c47790

void FUN_00c47790(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8491;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_007b9ba0(0x138,param_1);
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00c473e0(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

