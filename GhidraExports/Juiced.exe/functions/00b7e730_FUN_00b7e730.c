// FUN_00b7e730 at 00b7e730

undefined1
FUN_00b7e730(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 *param_2)

{
  int iVar1;
  undefined4 local_110;
  undefined1 local_109;
  undefined4 local_108;
  char local_104 [256];
  
  local_108 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,&DAT_01034560);
  *param_2 = 0;
  local_109 = 0;
  iVar1 = thunk_FUN_00c359b8(0x80000000,s_CLSID__9869EFB4_18E9_11D3_A837_0_01034564,&local_108);
  if (iVar1 == 0) {
    local_110 = 0x100;
    iVar1 = (*DAT_0104d8e6)(local_108,0,local_104,&local_110);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_1,local_104);
      FUN_00b7e6d0(local_104,param_2);
      local_109 = 1;
    }
    (*DAT_0104d8aa)(local_108);
  }
  return local_109;
}

