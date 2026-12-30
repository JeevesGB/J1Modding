// FUN_00d3a0a0 at 00d3a0a0

void __fastcall FUN_00d3a0a0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_00d3a8f0();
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

