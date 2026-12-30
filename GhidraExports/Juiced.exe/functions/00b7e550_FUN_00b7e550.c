// FUN_00b7e550 at 00b7e550

undefined4 FUN_00b7e550(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  uint uVar2;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7eca;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uVar2 = 0;
  FUN_00c303d0(&DAT_00f79920);
  local_8 = 1;
  if (param_2 == '\0') {
    iVar1 = FUN_00c301b0(uVar2,0);
  }
  else {
    iVar1 = FUN_00c30250();
  }
  if (iVar1 == 0) {
    basic_string<>(s_CmdLineExt_dll_01034550 + 0xf);
    local_8 = local_8 & 0xffffff00;
    FUN_00c30410(uVar2 | 1);
  }
  else {
    basic_string<>(iVar1);
    local_8 = local_8 & 0xffffff00;
    FUN_00c30410(uVar2 | 1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

