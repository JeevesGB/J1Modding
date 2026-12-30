// FUN_005361d0 at 005361d0

undefined4 __thiscall FUN_005361d0(int param_1,int param_2)

{
  char *_Str;
  long lVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str != (char *)0x0) {
    lVar1 = _atol(_Str);
    *(long *)(*(int *)(param_1 + 0x68) + 0xa0) = lVar1;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0xa0) = 0;
  return 1;
}

