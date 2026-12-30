// FUN_005ad480 at 005ad480

undefined4 __thiscall FUN_005ad480(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  _Str = (char *)FUN_004fb960();
  if (_Str != (char *)0x0) {
    lVar2 = _atol(_Str);
    *(long *)(iVar1 + 0x15c) = lVar2;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(iVar1 + 0x15c) = 0;
  return 1;
}

