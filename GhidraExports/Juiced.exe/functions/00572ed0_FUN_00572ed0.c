// FUN_00572ed0 at 00572ed0

undefined4 FUN_00572ed0(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  char *_Dest;
  undefined4 *in_EAX;
  void *_Memory;
  int iVar3;
  
  iVar1 = in_EAX[2];
  _Memory = (void *)*in_EAX;
  iVar2 = in_EAX[1];
  iVar3 = iVar2;
  if (iVar2 == iVar1) {
    iVar3 = iVar2 + 0x4000;
    _Memory = _realloc(_Memory,iVar2 + 0x4001);
    if (_Memory == (void *)0x0) {
      _Dest = (char *)*param_1;
      _strncpy(_Dest,"Out of memory.",0x100);
      _Dest[0xff] = '\0';
      FUN_00579720(_Dest + 0x4aa);
      return 1;
    }
  }
  *(undefined1 *)((int)_Memory + iVar1 + 1) = 0;
  *(undefined1 *)((int)_Memory + iVar1) = param_2;
  in_EAX[2] = in_EAX[2] + 1;
  in_EAX[1] = iVar3;
  *in_EAX = _Memory;
  return 0;
}

