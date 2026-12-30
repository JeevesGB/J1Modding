// ATL::CComCriticalSection::Init at 00f7fc3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: long __thiscall ATL::CComCriticalSection::Init(void)
   
   Library: Visual Studio 2003 Debug */

long __thiscall ATL::CComCriticalSection::Init(CComCriticalSection *this)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10011568;
  uStack_10 = 0x1000a788;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  (*_DAT_10011088)(this);
  *unaff_FS_OFFSET = local_14;
  return 0;
}

