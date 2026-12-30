// FUN_00b7dc90 at 00b7dc90

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b7dc90(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1d30 [5124];
  undefined4 local_92c;
  char local_928 [268];
  uint local_81c;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7e36;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uStack_14 = 0xb7dcb2;
  iVar1 = FUN_00c33840(0);
  if (iVar1 == 0) {
    pcVar5 = local_928;
    pcVar4 = (char *)0x104;
    local_81c = (*DAT_0104d5e2)(0x104,pcVar5);
    if ((local_81c == 0) || (0x104 < local_81c)) {
      uVar2 = 0;
      goto LAB_00b7de51;
    }
  }
  else {
    pcVar5 = (char *)0x104;
    pcVar4 = local_928;
    iVar1 = (*DAT_0104d6ce)(pcVar4,0x104);
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_00b7de51;
    }
  }
  uVar2 = FUN_00838610(local_1d30,s_7001F49207E8A136E60CD0599D23B6B8_01034108,local_928);
  local_8 = 0;
  uVar2 = FUN_00838870(pcVar4,pcVar5,uVar2);
  FUN_0084e640(uVar2);
  local_8 = 0xffffffff;
  FUN_00838a40();
  local_92c = FUN_00b7da90();
  if (local_92c == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00c303d0(local_92c);
    local_8 = 1;
    sVar3 = _strlen(local_928);
    if (local_928[sVar3 - 1] == '\\') {
      sVar3 = _strlen(local_928);
      local_928[sVar3 - 1] = '\0';
    }
    uVar2 = FUN_00c30180();
    _sprintf(param_1,s__s__s_01034144,local_928,uVar2);
    iVar1 = FUN_00c30100(param_1);
    if (iVar1 == 0) {
      local_8 = 0xffffffff;
      FUN_00c30410();
      uVar2 = 0;
    }
    else {
      local_8 = 0xffffffff;
      FUN_00c30410();
      uVar2 = 1;
    }
  }
LAB_00b7de51:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

