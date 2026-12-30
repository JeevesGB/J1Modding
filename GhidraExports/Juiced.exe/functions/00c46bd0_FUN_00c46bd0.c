// FUN_00c46bd0 at 00c46bd0

undefined4 FUN_00c46bd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_160 [312];
  uint local_28;
  uint *local_24;
  int local_20;
  uint local_1c;
  undefined1 local_18 [4];
  uint *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db842b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_2 == (int *)0x0) {
      param_2 = &local_20;
    }
    thunk_FUN_00d9b328(0xb,local_18,4,&local_1c);
    local_14 = operator_new(local_1c);
    if (local_14 == (uint *)0x0) {
      uVar1 = 2;
    }
    else {
      iVar2 = thunk_FUN_00d9b328(0xb,local_14,local_1c,&local_1c);
      *param_2 = iVar2;
      if (*param_2 == 0) {
        local_24 = local_14;
        for (local_28 = 0; local_28 < *local_24; local_28 = local_28 + 1) {
          FUN_00c46d40();
          local_8 = 0;
          _memcpy(local_160,local_24 + local_28 * 0x47 + 1,0x11c);
          FUN_00c46d60(local_160);
          local_8 = 0xffffffff;
          FUN_0084c340();
        }
        _free(local_14);
        uVar1 = 0;
      }
      else {
        _free(local_14);
        uVar1 = 3;
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

