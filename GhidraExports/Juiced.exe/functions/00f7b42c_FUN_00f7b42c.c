// FUN_00f7b42c at 00f7b42c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f7b42c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  bool bVar2;
  void *local_28;
  void *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010a10;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffb0;
  if ((param_1 == 0) || (param_2 == 0)) {
    bVar2 = false;
  }
  else {
    local_20 = 0;
    iVar1 = (*_DAT_1001103c)(param_1);
    local_18 = iVar1 + 1;
    local_28 = (void *)0x0;
    local_8 = 0;
    local_28 = operator_new(local_18);
    local_8 = 0xffffffff;
    iVar1 = FUN_00f7afdc(param_2);
    local_1c = iVar1 * 2 + 2;
    local_24 = (void *)0x0;
    local_8 = 2;
    local_24 = operator_new(local_1c * 2);
    local_8 = 0xffffffff;
    if ((local_28 == (void *)0x0) || (local_24 == (void *)0x0)) {
      local_20 = -0x7ff8fff2;
    }
    else {
      FUN_00f841bc(local_28,param_1,local_18);
      FUN_00f841bc(local_24,param_2,local_1c);
      iVar1 = FUN_00f7f4cc(&local_28,&local_24);
      if (iVar1 == 0) {
        local_20 = -0x7ff8fff2;
      }
    }
    if (local_20 < 0) {
      _free(local_28);
      _free(local_24);
    }
    bVar2 = -1 < local_20;
  }
  *unaff_FS_OFFSET = local_10;
  return bVar2;
}

