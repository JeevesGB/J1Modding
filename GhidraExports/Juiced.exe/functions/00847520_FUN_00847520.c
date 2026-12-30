// FUN_00847520 at 00847520

/* WARNING: Instruction at (ram,0x00847572) overlaps instruction at (ram,0x0084756e)
    */

void __thiscall
FUN_00847520(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
             *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            *param_2)

{
  bool in_SF;
  
  if (!in_SF) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
    assign(param_1,param_2,0,DAT_0102ca7c);
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  assign(param_1,param_2,0,DAT_0102ca7c);
  return;
}

