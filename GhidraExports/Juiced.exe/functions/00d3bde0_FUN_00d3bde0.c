// FUN_00d3bde0 at 00d3bde0

void __thiscall FUN_00d3bde0(int param_1,_Container_proxy *param_2)

{
  _Container_proxy *p_Var1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_00d3ad20(param_2);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_007b82b0(param_2);
    FUN_00d3bde0(*puVar3);
    puVar3 = (undefined4 *)FUN_00d3ae00(param_2);
    p_Var1 = (_Container_proxy *)*puVar3;
    std::allocator<struct_std::_Container_proxy>::destroy
              ((allocator<struct_std::_Container_proxy> *)(param_1 + 1),param_2);
    deallocate(param_2,1);
    param_2 = p_Var1;
  }
  return;
}

