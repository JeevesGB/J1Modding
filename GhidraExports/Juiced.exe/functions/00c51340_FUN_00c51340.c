// FUN_00c51340 at 00c51340

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00c51340(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8516;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00c303d0(&DAT_00fb4e88);
  local_8 = 0;
  FUN_00c303d0(&DAT_00fb5bd0);
  local_8._0_1_ = 1;
  iVar1 = FUN_00c30250();
  if (iVar1 == 0) {
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00c30410();
    local_8 = 0xffffffff;
    FUN_00c30410();
    uVar2 = 0;
  }
  else {
    pcVar3 = (char *)FUN_00c30250();
    if (pcVar3 == (char *)0x0) {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00c30410();
      local_8 = 0xffffffff;
      FUN_00c30410();
      uVar2 = 0;
    }
    else {
      _strncpy(param_1,pcVar3,param_2);
      pcVar3 = _strrchr(param_1,0x5c);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00c30410();
      local_8 = 0xffffffff;
      FUN_00c30410();
      uVar2 = 1;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

