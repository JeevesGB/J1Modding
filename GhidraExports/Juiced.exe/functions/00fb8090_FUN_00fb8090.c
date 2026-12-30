// FUN_00fb8090 at 00fb8090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb8090(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10006440;
  uStack_10 = 0x100043a0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (_DAT_1000a02c == 3) {
    if (param_1 <= _DAT_10009df4) {
      FUN_00fb7db6(9);
      local_8 = 0;
      iVar1 = FUN_00fb91a7(param_1);
      local_8 = 0xffffffff;
      FUN_00fb80f7();
      if (iVar1 != 0) goto LAB_00fb817d;
    }
LAB_00fb815f:
    if (param_1 == 0) {
      param_1 = 1;
    }
    uVar2 = param_1 + 0xf & 0xfffffff0;
  }
  else {
    if (_DAT_1000a02c != 2) goto LAB_00fb815f;
    if (param_1 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = param_1 + 0xf & 0xfffffff0;
    }
    if (uVar2 <= _DAT_10009394) {
      FUN_00fb7db6(9);
      local_8 = 1;
      iVar1 = FUN_00fb9954(uVar2 >> 4);
      local_8 = 0xffffffff;
      FUN_00fb8156();
      if (iVar1 != 0) goto LAB_00fb817d;
    }
  }
  (*_DAT_100060a4)(_DAT_1000a028,0,uVar2);
LAB_00fb817d:
  *unaff_FS_OFFSET = local_14;
  return;
}

