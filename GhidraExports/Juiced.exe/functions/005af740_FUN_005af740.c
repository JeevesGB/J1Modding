// FUN_005af740 at 005af740

undefined4 FUN_005af740(void)

{
  void *_Src;
  int iVar1;
  void *_Dst;
  int unaff_EDI;
  
  _Dst = *(void **)(unaff_EDI + 0x11c);
  if (_Dst != *(void **)(unaff_EDI + 0x120)) {
    do {
      iVar1 = FUN_005cbe06();
      if (iVar1 == 0) {
        _Src = (void *)((int)_Dst + 4);
        if (*(void **)(unaff_EDI + 0x120) != _Src) {
          _memmove(_Dst,_Src,(int)*(void **)(unaff_EDI + 0x120) - (int)_Src);
        }
        *(int *)(unaff_EDI + 0x120) = *(int *)(unaff_EDI + 0x120) + -4;
        return 1;
      }
      _Dst = (void *)((int)_Dst + 4);
    } while (_Dst != *(void **)(unaff_EDI + 0x120));
  }
  return 0;
}

