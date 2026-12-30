// FUN_00f809fc at 00f809fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

allocator<char> * __thiscall FUN_00f809fc(allocator<char> *param_1,void *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010b9b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  std::allocator<char>::allocator<char>(param_1);
  FUN_00f8072c();
  *(undefined4 *)param_1 = 0x10011664;
  CBlobProperty::CBlobProperty((CBlobProperty *)(param_1 + 8),param_2);
  local_8 = 0;
  (**(code **)(*_DAT_10014834 + 4))();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

