// FUN_00b17260 at 00b17260

void __fastcall FUN_00b17260(void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db76e3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00b172c0();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(param_1,0x14,2,~<>);
  *unaff_FS_OFFSET = local_10;
  return;
}

