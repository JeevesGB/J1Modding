// FUN_00b7e3f0 at 00b7e3f0

undefined4 FUN_00b7e3f0(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_48;
  undefined4 local_44;
  int local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  local_20 [28];
  
  local_44 = 0;
  basic_string<>();
  cVar1 = FUN_00b7e730(local_20,&local_40);
  if (cVar1 != '\0') {
    cVar1 = FUN_00b7e640(&local_48);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                (local_20);
      return 4;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = local_40;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = local_48;
    }
    if (local_48 <= local_40) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                (local_20);
      return 2;
    }
    uVar2 = FUN_007b8a40();
    FUN_00b7e850(uVar2);
    uVar2 = FUN_007b8a40();
    thunk_FUN_00c34888(uVar2);
    local_44 = 1;
  }
  FUN_00b7e550(local_3c,0);
  iVar3 = FUN_007b8de0();
  if (iVar3 == 0) {
    local_44 = 5;
  }
  else {
    uVar2 = FUN_007b8a40();
    iVar3 = FUN_00b7e7f0(uVar2);
    if (iVar3 == 0) {
      local_44 = 6;
    }
    else {
      cVar1 = FUN_00b7e730(local_20,&local_40);
      if (cVar1 == '\0') {
        local_44 = 4;
      }
      else {
        if (param_1 != (int *)0x0) {
          *param_1 = local_40;
        }
        if (param_2 != (int *)0x0) {
          *param_2 = local_40;
        }
      }
    }
  }
  uVar2 = local_44;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>(local_20);
  return uVar2;
}

