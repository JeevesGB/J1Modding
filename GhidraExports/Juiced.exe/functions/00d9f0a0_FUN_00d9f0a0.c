// FUN_00d9f0a0 at 00d9f0a0

void FUN_00d9f0a0(_Container_proxy *param_1,_Container_proxy *param_2,
                 allocator<struct_std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x104) {
    std::allocator<struct_std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}

