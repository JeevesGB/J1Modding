// FUN_00f548ec at 00f548ec

undefined4 FUN_00f548ec(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c8e8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_00f5a64c(0);
  if (iVar1 == 0) {
    uVar2 = FUN_00f5464c(param_1,param_2,param_3,param_4);
  }
  else {
    FUN_00f549cc(0);
    local_8 = 0;
    iVar1 = FUN_00f54efc(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_00f54e0c(param_2,param_3,param_4);
      if (iVar1 == 0) {
        local_8 = 0xffffffff;
        FUN_00f56edc();
        uVar2 = 1;
      }
      else {
        local_8 = 0xffffffff;
        FUN_00f56edc();
        uVar2 = 0;
      }
    }
    else {
      local_8 = 0xffffffff;
      FUN_00f56edc();
      uVar2 = 0;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

