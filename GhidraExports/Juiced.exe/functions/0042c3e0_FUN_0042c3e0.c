// FUN_0042c3e0 at 0042c3e0

undefined4 __thiscall FUN_0042c3e0(int param_1,int param_2)

{
  char *_Str;
  int iVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = _atol(_Str);
  }
  *(int *)(param_1 + 0xc) = iVar1 + -1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}

