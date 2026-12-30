// FUN_00c39e90 at 00c39e90

void __fastcall FUN_00c39e90(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00db82e3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  FUN_009311d0(param_1);
  local_8 = local_8 & 0xffffff00;
  FUN_009311d0();
  local_8 = 0xffffffff;
  FUN_00c39f50();
  *unaff_FS_OFFSET = local_10;
  return;
}

