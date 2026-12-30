// FUN_005ad400 at 005ad400

undefined4 FUN_005ad400(int param_1)

{
  char *_Str;
  
  _Str = (char *)FUN_004fb960();
  if (_Str == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    _atol(_Str);
  }
  FUN_005af510(0);
  return 1;
}

