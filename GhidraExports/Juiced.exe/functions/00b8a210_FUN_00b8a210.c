// FUN_00b8a210 at 00b8a210

void __fastcall FUN_00b8a210(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db7fe8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_DAT_01032d50;
  local_8 = 0;
  if ((param_1[0xc] != 0) && ((int *)param_1[0xc] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0xc] + 0x60))(1);
  }
  local_8 = 0xffffffff;
  FUN_00b89ba0();
  *unaff_FS_OFFSET = local_10;
  return;
}

