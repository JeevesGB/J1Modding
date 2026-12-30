// FUN_00fb7f69 at 00fb7f69

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb7f69(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10006428;
  uStack_10 = 0x100043a0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) goto LAB_00fb8043;
  if (_DAT_1000a02c == 3) {
    FUN_00fb7db6(9);
    local_8 = 0;
    local_20 = FUN_00fb8e53(param_1);
    if (local_20 != 0) {
      FUN_00fb8e7e(local_20,param_1);
    }
    local_8 = 0xffffffff;
    FUN_00fb7fd3();
    iVar1 = local_20;
LAB_00fb8024:
    if (iVar1 != 0) goto LAB_00fb8043;
  }
  else if (_DAT_1000a02c == 2) {
    FUN_00fb7db6(9);
    local_8 = 1;
    local_28 = FUN_00fb98b8(param_1,&local_2c,&local_24);
    if (local_28 != 0) {
      FUN_00fb990f(local_2c,local_24,local_28);
    }
    local_8 = 0xffffffff;
    FUN_00fb802b();
    iVar1 = local_28;
    goto LAB_00fb8024;
  }
  (*_DAT_10006090)(_DAT_1000a028,0,param_1);
LAB_00fb8043:
  *unaff_FS_OFFSET = local_14;
  return;
}

