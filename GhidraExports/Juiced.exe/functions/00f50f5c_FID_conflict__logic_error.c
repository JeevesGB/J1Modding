// FID_conflict:~logic_error at 00f50f5c

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall std::logic_error::~logic_error(void)
    public: virtual __thiscall std::runtime_error::~runtime_error(void)
   
   Library: Visual Studio 2003 Debug */

void __fastcall FID_conflict__logic_error(exception *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41c7c8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)param_1 = 0x421040;
  local_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(param_1 + 0xc));
  local_8 = 0xffffffff;
  exception::~exception(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

