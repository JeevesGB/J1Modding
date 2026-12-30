// FUN_00f7b6cc at 00f7b6cc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __thiscall
FUN_00f7b6cc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *local_470;
  int local_468;
  long local_454;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_40 [4];
  ulong local_3c;
  undefined4 local_38;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010a33;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffffb84;
  local_38 = FUN_00f7af7c();
  FUN_00f7f71c();
  local_8 = 0;
  FUN_00f7bafc(param_1);
  FUN_00f7f71c();
  local_8._0_1_ = 1;
  local_18 = param_2;
  if (param_2 == 0) {
    local_468 = 0;
    goto LAB_00f7b7c9;
  }
  iVar2 = (*_DAT_10011048)(param_2);
  local_3c = iVar2 * 2 + 2;
  if ((int)local_3c < 0x401) {
    bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_3c);
    if (!bVar1) goto LAB_00f7b799;
    local_470 = &stack0xfffffb84;
    local_14 = &stack0xfffffb84;
  }
  else {
LAB_00f7b799:
    local_470 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
                Allocate(local_40,local_3c);
  }
  local_468 = FUN_00f7b3cc(local_470,local_18,local_3c,local_38);
LAB_00f7b7c9:
  local_1c = local_468;
  if (local_468 == 0) {
    local_8 = (uint)local_8._1_3_ << 8;
    ~CTempBuffer<>();
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_40);
    local_454 = -0x7ff8fff2;
  }
  else {
    local_24 = (*_DAT_10011064)(local_468,0,2);
    if (local_24 == 0) {
      local_454 = ATL::AtlHresultFromLastError();
    }
    else {
      iVar2 = (*_DAT_10011060)(local_24,param_3,param_4);
      if (iVar2 == 0) {
        local_454 = ATL::AtlHresultFromLastError();
      }
      else {
        iVar3 = (*_DAT_1001105c)(local_24,iVar2);
        if (iVar3 == 0) {
          local_454 = ATL::AtlHresultFromLastError();
        }
        else {
          local_30 = (*_DAT_10011058)(local_24,iVar2);
          local_8 = CONCAT31(local_8._1_3_,2);
          local_20 = iVar3;
          FUN_00f7f6bc(local_30 + 1);
          local_8._0_1_ = 1;
          local_8._1_3_ = 0;
          iVar2 = FUN_00f7f6ac();
          if (iVar2 == 0) {
            local_454 = -0x7ff8fff2;
          }
          else {
            uVar4 = FUN_00f7f6ac(local_20,local_30);
            FUN_00f841bc(uVar4);
            iVar2 = FUN_00f7f6ac();
            *(undefined1 *)(iVar2 + local_30) = 0;
            uVar4 = FUN_00f7f6ac(param_5);
            local_454 = FUN_00f7bb2c(uVar4,param_5);
          }
        }
      }
    }
    if (local_24 != 0) {
      (*_DAT_10011054)(local_24);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    ~CTempBuffer<>();
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_40);
  }
  *unaff_FS_OFFSET = local_10;
  return local_454;
}

