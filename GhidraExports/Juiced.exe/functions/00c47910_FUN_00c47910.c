// FUN_00c47910 at 00c47910

undefined4 FUN_00c47910(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_92c;
  char local_928 [2324];
  uint local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db84ab;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (*DAT_0104d6e2)(local_928,0x104);
  if ((local_14 == 0) || (0x104 < local_14)) {
    local_92c = 0;
  }
  else {
    FUN_00c303d0(&DAT_00f96830);
    local_8 = 0;
    sVar1 = _strlen(local_928);
    if (local_928[sVar1 - 1] == '\\') {
      sVar1 = _strlen(local_928);
      local_928[sVar1 - 1] = '\0';
    }
    uVar2 = FUN_00c30180();
    _sprintf(param_1,s__s__s_0103b2fc,local_928,uVar2);
    iVar3 = FUN_00c30100(param_1);
    if (iVar3 == 0) {
      local_92c = 0;
      local_8 = 0xffffffff;
      FUN_00c30410();
    }
    else {
      local_8 = 0xffffffff;
      FUN_00c30410();
      local_92c = 1;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_92c;
}

