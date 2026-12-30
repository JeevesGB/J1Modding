// FUN_00f56cec at 00f56cec

undefined4 * __fastcall FUN_00f56cec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41cae8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00f54a2c();
  local_8 = 0;
  *param_1 = 0x41e138;
  _vector_constructor_iterator_(param_1 + 0xc,0xc,0x20,FUN_0040a4c0);
  param_1[0x6d] = 0;
  param_1[0x6c] = 0x20;
  FUN_00f583ec(param_1 + 0xc,param_1 + 0x6c,5);
  param_1[1] = 3;
  uVar1 = FUN_00f5863c();
  param_1[2] = uVar1;
  _strncpy((char *)(param_1 + 3),(char *)0x41e124,0x20);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

