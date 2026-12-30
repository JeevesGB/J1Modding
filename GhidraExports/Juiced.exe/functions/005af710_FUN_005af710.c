// FUN_005af710 at 005af710

void __fastcall FUN_005af710(int param_1)

{
  void *_Src;
  void *_Dst;
  int unaff_ESI;
  
  _Dst = (void *)(*(int *)(unaff_ESI + 0x11c) + param_1 * 4);
  _Src = (void *)((int)_Dst + 4);
  if (*(void **)(unaff_ESI + 0x120) != _Src) {
    _memmove(_Dst,_Src,(int)*(void **)(unaff_ESI + 0x120) - (int)_Src);
  }
  *(int *)(unaff_ESI + 0x120) = *(int *)(unaff_ESI + 0x120) + -4;
  return;
}

