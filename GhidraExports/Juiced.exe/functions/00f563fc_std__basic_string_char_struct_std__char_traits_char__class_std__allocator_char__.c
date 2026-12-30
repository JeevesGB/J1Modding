// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append at 00f563fc

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::append(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   const &,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
          uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = FUN_00f512dc();
  if (uVar2 < param_2) {
    FUN_00f5dbcc();
  }
  iVar3 = FUN_00f512dc();
  if (iVar3 - param_2 < param_3) {
    param_3 = iVar3 - param_2;
  }
  if (0xcf66e805U - *(int *)(this + 0x14) <= param_3) {
    FUN_00f5dc24();
  }
  if (param_3 != 0) {
    uVar2 = *(int *)(this + 0x14) + param_3;
    bVar1 = _Grow(this,uVar2,false);
    if (bVar1) {
      pcVar4 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
               ::_Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                         *)param_1);
      pcVar4 = pcVar4 + param_2;
      pcVar5 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
               ::_Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                         *)this);
      char_traits<char>::copy(pcVar5 + *(int *)(this + 0x14),pcVar4,param_3);
      basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos
                ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                  *)this,uVar2);
    }
  }
  return this;
}

