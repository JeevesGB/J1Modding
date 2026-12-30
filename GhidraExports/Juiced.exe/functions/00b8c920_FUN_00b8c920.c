// FUN_00b8c920 at 00b8c920

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00b8c920(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *unaff_FS_OFFSET;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8101;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = FUN_00b8ca00(&DAT_01035e18,param_2,&DAT_01035e14);
  local_8 = 1;
  uVar2 = FUN_00b8cb50();
  basic_string<>(uVar2);
  local_8._0_1_ = 3;
  FUN_00b8cb70();
  uVar2 = FUN_00b8ca00(&DAT_01035e1c,param_2,&DAT_01035e1a);
  local_8._0_1_ = 4;
  pcVar3 = (char *)FUN_00b8cb50(uVar2,uVar2,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_2c,pcVar3);
  local_8._0_1_ = 3;
  FUN_00b8cb70();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_2c);
  local_8 = (uint)local_8._1_3_ << 8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)local_2c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

