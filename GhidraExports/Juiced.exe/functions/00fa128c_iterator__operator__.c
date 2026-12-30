// iterator::operator+= at 00fa128c

/* Library Function - Multiple Matches With Same Base Name
    public: class std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class
   std::allocator<unsigned short> >::iterator & __thiscall std::basic_string<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short>
   >::iterator::operator+=(int)
    public: class std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >::iterator & __thiscall std::basic_string<wchar_t,struct
   std::char_traits<wchar_t>,class std::allocator<wchar_t> >::iterator::operator+=(int)
   
   Library: Visual Studio 2003 Debug */

int * __thiscall iterator__operator__(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 4;
  return param_1;
}

