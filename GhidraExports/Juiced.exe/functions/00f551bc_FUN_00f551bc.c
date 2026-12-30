// FUN_00f551bc at 00f551bc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00f551bc(int param_1,int param_2,int param_3,int param_4,char *param_5,char *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  char local_1694;
  char local_1680;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_1660 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_1644 [31];
  char local_1625;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_1624 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_1608 [31];
  char local_15e9;
  undefined1 local_15e8 [5124];
  int local_1e4;
  char local_1e0 [64];
  char local_1a0 [4];
  uint local_19c;
  char local_198 [64];
  undefined1 local_158 [68];
  int local_114;
  undefined1 local_110 [252];
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c9b3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uStack_14 = 0xf551de;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  if (param_1 == 0) {
    uVar5 = 0x1600;
  }
  else {
    for (local_1a0[0] = FUN_00f5444c(); local_1a0[0] != '\0';
        local_1a0[0] = FUN_00f5460c(local_1a0[0])) {
      FUN_00f5458c(local_15e8,0x41df78,(int)local_1a0[0]);
      local_8 = 0;
      uVar5 = allocator<>(local_110,0x100,&local_114,0,0,0,0);
      local_1e4 = (*(code *)0xccccccd6)(uVar5);
      local_8 = 0xffffffff;
      FUN_00f545cc();
      local_19c = 0;
      if (local_1e4 != 0) {
        if (param_2 == 0) {
LAB_00f55353:
          local_1680 = '\0';
        }
        else {
          FUN_00f555dc(local_1608,local_110);
          local_8 = 1;
          FUN_00f555dc(local_1624,param_2);
          local_8 = 2;
          bVar2 = true;
          bVar1 = true;
          pcVar6 = (char *)FUN_00f5107c();
          pcVar7 = (char *)FUN_00f5107c();
          iVar8 = __stricmp(pcVar7,pcVar6);
          if (iVar8 != 0) goto LAB_00f55353;
          local_1680 = '\x01';
        }
        local_15e9 = local_1680;
        local_8 = 1;
        if (bVar2) {
          bVar2 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (local_1624);
        }
        local_8 = 0xffffffff;
        if (bVar1) {
          bVar1 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (local_1608);
        }
        if (local_15e9 != '\0') {
          local_19c = local_19c | 1;
        }
        if (param_3 == local_114) {
          local_19c = local_19c | 2;
        }
      }
      iVar8 = FUN_00f5464c(CONCAT31((int3)((uint)local_1e0 >> 8),local_1a0[0]),local_158,local_198,
                           local_1e0);
      if (iVar8 != 0) {
        if (param_4 == 0) {
LAB_00f554c4:
          local_1694 = '\0';
        }
        else {
          FUN_00f54ffc(local_1644,local_158);
          local_8 = 3;
          FUN_00f54ffc(local_1660,param_4);
          local_8 = 4;
          bVar4 = true;
          bVar3 = true;
          pcVar6 = (char *)FUN_00f5107c();
          pcVar7 = (char *)FUN_00f5107c();
          iVar8 = __stricmp(pcVar7,pcVar6);
          if (iVar8 != 0) goto LAB_00f554c4;
          local_1694 = '\x01';
        }
        local_1625 = local_1694;
        local_8 = 3;
        if (bVar3) {
          bVar3 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (local_1660);
        }
        local_8 = 0xffffffff;
        if (bVar4) {
          bVar4 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (local_1644);
        }
        if (local_1625 != '\0') {
          local_19c = local_19c | 4;
        }
        if (param_5 != (char *)0x0) {
          iVar8 = __stricmp(param_5,local_198);
          if (iVar8 == 0) {
            local_19c = local_19c | 8;
          }
        }
        if (param_6 != (char *)0x0) {
          iVar8 = __stricmp(param_6,local_1e0);
          if (iVar8 == 0) {
            local_19c = local_19c | 0x10;
          }
        }
      }
      if (local_19c != 0) {
        FUN_00f55bcc(local_1a0);
      }
    }
    uVar5 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

