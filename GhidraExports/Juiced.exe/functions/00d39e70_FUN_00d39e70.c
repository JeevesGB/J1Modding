// FUN_00d39e70 at 00d39e70

void __fastcall FUN_00d39e70(int param_1)

{
  undefined4 *puVar1;
  _Container_proxy *p_Var2;
  undefined4 uVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  puVar1 = (undefined4 *)FUN_00d39090(local_8);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)FUN_00d39060(local_c);
  FUN_00d3a690(local_10,*puVar1,uVar3);
  p_Var2 = (_Container_proxy *)FUN_00d3ae00(*(undefined4 *)(param_1 + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(param_1 + 2),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_00d3ad50(*(undefined4 *)(param_1 + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(param_1 + 2),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_007b82b0(*(undefined4 *)(param_1 + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(param_1 + 2),p_Var2);
  deallocate(*(undefined4 *)(param_1 + 4),1);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

