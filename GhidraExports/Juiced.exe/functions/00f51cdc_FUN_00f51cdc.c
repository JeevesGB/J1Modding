// FUN_00f51cdc at 00f51cdc

void FUN_00f51cdc(_Container_proxy *param_1,_Container_proxy *param_2,
                 allocator<struct_std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x400) {
    std::allocator<struct_std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}

