// FUN_00b8a050 at 00b8a050

undefined4 * __fastcall FUN_00b8a050(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7fc8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00a396c0();
  local_8 = 0;
  *param_1 = &PTR_FUN_01035a70;
  _vector_constructor_iterator_(param_1 + 0xc,0xc,0x20,FUN_00b8a120);
  param_1[0x6d] = 0;
  param_1[0x6c] = 0x20;
  FUN_00b89050(param_1 + 0xc,param_1 + 0x6c,5);
  param_1[1] = 3;
  uVar1 = FUN_00b892a0();
  param_1[2] = uVar1;
  _strncpy((char *)(param_1 + 3),s_CcdAccessAspi___01035a5c,0x20);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

