// FUN_00c3a180 at 00c3a180

void __fastcall FUN_00c3a180(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_00c3a270();
  p_Var1 = (_Container_proxy *)FUN_00d3ae00(*(undefined4 *)(param_1 + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(param_1 + 1),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_00d3ad50(*(undefined4 *)(param_1 + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(param_1 + 1),p_Var1);
  deallocate(*(undefined4 *)(param_1 + 4),1);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

