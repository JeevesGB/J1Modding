// FUN_00f83c52 at 00f83c52

void __fastcall FUN_00f83c52(exception *param_1)

{
  *(undefined4 *)param_1 = 0x1001195c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(param_1 + 0xc),true,0);
  exception::~exception(param_1);
  return;
}

