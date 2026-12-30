// FUN_005be510 at 005be510

undefined4 __thiscall FUN_005be510(int param_1,int param_2)

{
  char *_Str;
  long lVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str != (char *)0x0) {
    lVar1 = _atol(_Str);
    *(long *)(param_1 + 0x1c) = lVar1;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 1;
}

