// FUN_00b18d10 at 00b18d10

undefined4 FUN_00b18d10(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *_Str;
  size_t sVar1;
  void *_Memory;
  void *_Memory_00;
  undefined4 uVar2;
  
  _Str = (char *)FUN_00b16f80(param_1);
  sVar1 = _strlen(_Str);
  _Memory = operator_new(sVar1 + 0x101);
  sVar1 = _strlen(param_2);
  _Memory_00 = operator_new(sVar1 + 0x101);
  FUN_00c64b10(_Str,_Memory,s__CUSTOMER__00e8a5d0,2);
  FUN_00c64b10(param_2,_Memory_00,s__CUSTOMER__00e8a5d0,2);
  uVar2 = FUN_00c648a0(0,_Memory_00,_Memory,param_3);
  _free(_Memory);
  _free(_Memory_00);
  return uVar2;
}

