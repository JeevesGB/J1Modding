// FUN_00499180 at 00499180

undefined4 __thiscall FUN_00499180(int param_1,int param_2)

{
  char *_Str;
  long lVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str != (char *)0x0) {
    lVar1 = _atol(_Str);
    *(long *)(*(int *)(param_1 + 0xc) + 0xc) = lVar1;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = 0;
  return 1;
}

