// FUN_00f5571c at 00f5571c

void __thiscall
FUN_00f5571c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char *param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  char *_Dst;
  int iVar3;
  char *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,(char *)0x41e0b4);
  sVar1 = _strlen(param_2);
  local_8 = param_3;
  while( true ) {
    iVar2 = FUN_00f5de9c(local_8,param_2);
    if (iVar2 == 0) break;
    iVar3 = iVar2 - (int)local_8;
    _Dst = operator_new(iVar3 + 1);
    _memset(_Dst,0,iVar3 + 1);
    FUN_00f5e24c(_Dst,local_8,iVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,_Dst);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,param_4);
    local_8 = (char *)(iVar2 + sVar1);
    _free(_Dst);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,local_8);
  FUN_00f5107c();
  return;
}

