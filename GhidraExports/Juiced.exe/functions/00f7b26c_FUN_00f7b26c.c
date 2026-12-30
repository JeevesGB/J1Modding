// FUN_00f7b26c at 00f7b26c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f7b26c(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *local_40;
  undefined1 *local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_24 [4];
  ulong local_20;
  undefined4 local_1c;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x100109f8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  if ((param_2 == 0) || (param_3 == 0)) {
    local_30 = 0x80070057;
    goto LAB_00f7b3ae;
  }
  FUN_00f7b41c();
  local_1c = FUN_00f7af7c();
  FUN_00f7f71c();
  local_8 = 0;
  local_14 = param_2;
  if (param_2 == 0) {
    local_38 = 0;
  }
  else {
    iVar2 = (*_DAT_10011048)(param_2);
    local_20 = iVar2 * 2 + 2;
    if ((int)local_20 < 0x401) {
      bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_20);
      if (!bVar1) goto LAB_00f7b31a;
      local_40 = (undefined1 *)&local_40;
      local_3c = (undefined1 *)&local_40;
    }
    else {
LAB_00f7b31a:
      local_40 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
                 Allocate(local_24,local_20);
    }
    local_38 = FUN_00f7b3cc(local_40,local_14,local_20,local_1c);
  }
  local_2c = local_38;
  if (local_38 == 0) {
    local_30 = 0x8007000e;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_24);
  }
  else {
    local_28 = FUN_00f7b42c(local_38,param_3);
    FUN_00f7b41c();
    local_34 = (local_28 != 0) - 1 & 0x8007000e;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_24);
    local_30 = local_34;
  }
LAB_00f7b3ae:
  *unaff_FS_OFFSET = local_10;
  return local_30;
}

