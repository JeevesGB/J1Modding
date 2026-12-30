// FUN_005a3520 at 005a3520

void FUN_005a3520(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_006fee50;
  puStack_10 = &LAB_005cd7b0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)&LAB_005a32b0);
  local_8 = 0;
  FUN_004182a0(param_1,param_2);
  local_8 = 0xffffffff;
  FUN_005a3581();
  *unaff_FS_OFFSET = local_14;
  return;
}

