// FUN_004aa080 at 004aa080

undefined4 FUN_004aa080(int param_1)

{
  int iVar1;
  char *_Str;
  long lVar2;
  
  _Str = (char *)FUN_004fb960();
  iVar1 = DAT_0075df3c;
  if (_Str != (char *)0x0) {
    lVar2 = _atol(_Str);
    *(long *)(DAT_0075df3c + 0x90) = lVar2;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(iVar1 + 0x90) = 0;
  return 1;
}

