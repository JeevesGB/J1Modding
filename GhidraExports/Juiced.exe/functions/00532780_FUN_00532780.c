// FUN_00532780 at 00532780

undefined4 __thiscall FUN_00532780(int param_1,int param_2)

{
  char *_Str;
  long lVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    lVar1 = 0;
  }
  else {
    lVar1 = _atol(_Str);
  }
  *(long *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + 0x160) = lVar1;
  return 1;
}

