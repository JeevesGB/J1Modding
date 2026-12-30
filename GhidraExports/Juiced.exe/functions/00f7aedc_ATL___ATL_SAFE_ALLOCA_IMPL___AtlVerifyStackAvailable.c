// ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable at 00f7aedc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    bool __cdecl ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(unsigned long)
   
   Library: Visual Studio 2003 Debug */

bool __cdecl ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(ulong param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_14 [16];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_14;
  *unaff_FS_OFFSET = uVar1;
  return true;
}

