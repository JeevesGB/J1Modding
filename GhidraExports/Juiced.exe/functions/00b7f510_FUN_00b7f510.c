// FUN_00b7f510 at 00b7f510

void FUN_00b7f510(int *param_1)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_1c;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7f0b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  if (*param_1 == 0) {
    pvVar1 = operator_new(0x10);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_1c = 0;
    }
    else {
      local_1c = FUN_00b7f590();
    }
    *param_1 = local_1c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

