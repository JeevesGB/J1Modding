// FID_conflict:~logic_error at 00fa0d8c

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall std::logic_error::~logic_error(void)
    public: virtual __thiscall std::runtime_error::~runtime_error(void)
   
   Library: Visual Studio 2003 Debug */

void __fastcall FID_conflict__logic_error(exception *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00415b48;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)param_1 = 0x418570;
  local_8 = 0;
  ~basic_string<>();
  local_8 = 0xffffffff;
  exception::~exception(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

