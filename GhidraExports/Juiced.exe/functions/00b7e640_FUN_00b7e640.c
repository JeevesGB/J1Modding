// FUN_00b7e640 at 00b7e640

bool FUN_00b7e640(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_2c [28];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7ee8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00b7e550(local_2c,1);
  local_8 = 0;
  uVar2 = FUN_007b8a40(param_1);
  cVar1 = FUN_00b7e6d0(uVar2);
  uVar2 = FUN_007b8a40();
  thunk_FUN_00c34888(uVar2);
  local_8 = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>(local_2c);
  *unaff_FS_OFFSET = local_10;
  return cVar1 != '\0';
}

