// FUN_00c3c700 at 00c3c700

void FUN_00c3c700(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8411;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_007b9ba0(8,param_1);
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00c3b800(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

