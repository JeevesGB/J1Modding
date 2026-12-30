// FUN_00d9a170 at 00d9a170

void * FUN_00d9a170(uint param_1)

{
  void *_Memory;
  int iVar1;
  undefined4 extraout_var;
  undefined1 local_8 [4];
  
  _Memory = operator_new(param_1);
  iVar1 = (*DAT_0104d51a)(_Memory,param_1,0x40,local_8,extraout_var);
  if (iVar1 == 0) {
    _free(_Memory);
    _Memory = (void *)0x0;
  }
  return _Memory;
}

