// FUN_00f555dc at 00f555dc

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00f555dc(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *unaff_FS_OFFSET;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c9f1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = FUN_00f556bc(0x41df70,param_2,0x41df6c);
  local_8 = 1;
  uVar2 = FUN_00f5580c();
  basic_string<>(uVar2);
  local_8._0_1_ = 3;
  FUN_00f5582c();
  uVar2 = FUN_00f556bc(0x41df74,param_2,0x41df72);
  local_8._0_1_ = 4;
  pcVar3 = (char *)FUN_00f5580c(uVar2,uVar2,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_2c,pcVar3);
  local_8._0_1_ = 3;
  FUN_00f5582c();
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

