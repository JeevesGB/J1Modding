// FUN_00b8ca60 at 00b8ca60

void __thiscall
FUN_00b8ca60(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char *param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  char *_Dst;
  size_t _Size;
  char *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,(char *)&PTR_DAT_01035e25);
  sVar1 = _strlen(param_2);
  local_8 = param_3;
  while( true ) {
    iVar2 = FUN_00c560b0(local_8,param_2);
    if (iVar2 == 0) break;
    _Size = iVar2 - (int)local_8;
    _Dst = operator_new(_Size + 1);
    _memset(_Dst,0,_Size + 1);
    _memcpy(_Dst,local_8,_Size);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,_Dst);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,param_4);
    local_8 = (char *)(iVar2 + sVar1);
    _free(_Dst);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,local_8);
  FUN_007b8a40();
  return;
}

