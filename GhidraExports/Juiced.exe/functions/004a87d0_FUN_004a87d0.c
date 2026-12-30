// FUN_004a87d0 at 004a87d0

undefined4 __thiscall FUN_004a87d0(int param_1,int param_2)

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
  DAT_0075df38 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + iVar1 * 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return 1;
}

