// FUN_005babf0 at 005babf0

undefined4 __fastcall FUN_005babf0(LPCRITICAL_SECTION param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_006fe648;
  puStack_10 = &LAB_005cd7b0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  InitializeCriticalSection(param_1);
  *unaff_FS_OFFSET = local_14;
  return 0;
}

