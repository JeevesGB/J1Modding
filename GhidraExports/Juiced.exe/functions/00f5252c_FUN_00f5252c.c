// FUN_00f5252c at 00f5252c

undefined1 __thiscall FUN_00f5252c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  int *local_24;
  int local_20;
  undefined1 local_19;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c830;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_19 = 0;
  iVar1 = (*(code *)0xd0a19c00)(*(undefined4 *)(param_1 + 0x28),0);
  if (iVar1 == 0) {
    FUN_00f5266c(1);
  }
  FUN_00f5216c(1);
  piVar2 = (int *)FUN_00f524bc();
  if ((piVar2 != (int *)0x0) && (local_20 = *piVar2, -1 < local_20)) {
    iVar1 = FUN_00f524ec();
    local_24 = (int *)(iVar1 + local_20);
    if (*local_24 == -1) {
      *piVar2 = 0;
      local_20 = 0;
      local_24 = (int *)FUN_00f524ec();
    }
    *piVar2 = local_20 + 4 + *local_24;
    local_8 = 0;
    if (param_3 < *local_24) {
      *local_24 = param_3;
    }
    FUN_00f5e24c(param_2,local_24 + 1,*local_24);
    local_19 = 1;
  }
  local_8 = 0xffffffff;
  FUN_00f5219c(1);
  *unaff_FS_OFFSET = local_10;
  return local_19;
}

