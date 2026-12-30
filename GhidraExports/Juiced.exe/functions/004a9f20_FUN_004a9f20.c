// FUN_004a9f20 at 004a9f20

undefined4 FUN_004a9f20(int param_1)

{
  char *_Str;
  
  _Str = (char *)FUN_004fb960();
  if (_Str != (char *)0x0) {
    DAT_0075df40 = _atol(_Str);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  DAT_0075df40 = 0;
  return 1;
}

