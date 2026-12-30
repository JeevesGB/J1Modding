// FUN_00403ea0 at 00403ea0

undefined4 * __thiscall FUN_00403ea0(void *this,void *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0040bb38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040634a(this);
  *(undefined ***)this = &PTR_FUN_0040d110;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0xf;
  local_4 = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  FUN_00403b50((void *)((int)this + 0xc),param_1,0,0xffffffff);
  ExceptionList = local_c;
  return this;
}

