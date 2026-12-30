// FUN_00b75240 at 00b75240

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_00b75240(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_149c;
  undefined1 local_1494 [5126];
  char local_8e;
  undefined1 local_8d;
  void *local_8c;
  int local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_84 [28];
  undefined4 local_68;
  undefined4 local_64 [17];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7db1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xb75262;
  if (DAT_00e8c19c == 0) {
    local_8c = operator_new(0x10014);
    local_8 = 0;
    if (local_8c == (void *)0x0) {
      local_149c = 0;
    }
    else {
      local_149c = FUN_00b756f0();
    }
    local_88 = local_149c;
    local_8 = 0xffffffff;
    DAT_00e8c19c = local_149c;
    if (local_149c != 0) {
      cVar1 = FUN_00b75450(&DAT_00e8c098);
      if (cVar1 == '\0') {
        local_8d = 0;
      }
      else {
        FUN_00b75540(local_84);
        local_8 = 1;
        iVar2 = FUN_007b8de0();
        if (iVar2 == 0) {
          local_8d = 0;
          local_8 = 0xffffffff;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (local_84);
        }
        else {
          puVar4 = local_64;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          local_68 = 0x44;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          uVar3 = FUN_007b8a40(&DAT_00e8c098);
          FUN_00838610(local_1494,s__s___s__01033d34,uVar3);
          local_8._0_1_ = 2;
          uVar3 = FUN_00838870(0,0,1,0,0,0,&local_68,&local_20);
          iVar2 = (*DAT_0104d60e)(0,uVar3);
          local_8e = '\x01' - (iVar2 != 0);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00838a40();
          if (local_8e == '\0') {
            DAT_00e8c1a4 = local_20;
            (*DAT_0104d586)(local_1c);
            local_8 = 0xffffffff;
            std::
            basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                      (local_84);
            local_8d = 1;
          }
          else {
            local_8 = 0xffffffff;
            std::
            basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                      (local_84);
            local_8d = 0;
          }
        }
      }
      goto LAB_00b75439;
    }
  }
  local_8d = 0;
LAB_00b75439:
  *unaff_FS_OFFSET = local_10;
  return local_8d;
}

