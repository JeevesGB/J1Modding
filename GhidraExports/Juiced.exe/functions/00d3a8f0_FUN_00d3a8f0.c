// FUN_00d3a8f0 at 00d3a8f0

void __fastcall FUN_00d3a8f0(allocator<struct_std::_Container_proxy> *param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  _Container_proxy *local_8;
  
  puVar2 = (undefined4 *)FUN_00d3ae00(*(undefined4 *)(param_1 + 4));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_00d3ae00(*(undefined4 *)(param_1 + 4));
  *puVar2 = *(undefined4 *)(param_1 + 4);
  puVar2 = (undefined4 *)FUN_00d3ad50(*(undefined4 *)(param_1 + 4));
  *puVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 4)) {
    puVar2 = (undefined4 *)FUN_00d3ae00(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<struct_std::_Container_proxy>::destroy(param_1,local_8);
    deallocate(local_8,1);
    local_8 = p_Var1;
  }
  return;
}

