// FUN_005b3e40 at 005b3e40

void FUN_005b3e40(void)

{
  void *_Src;
  int in_EAX;
  int iVar1;
  void *_Dst;
  int unaff_EDI;
  
  if ((-1 < in_EAX) && (in_EAX < *(int *)(unaff_EDI + 0x11c) - *(int *)(unaff_EDI + 0x118) >> 2)) {
    iVar1 = *(int *)(*(int *)(in_EAX * 4 + *(int *)(unaff_EDI + 0x118)) + 0x7c);
    if ((iVar1 == 0) || (iVar1 == 4)) {
      iVar1 = 0;
    }
    (**(code **)(**(int **)(unaff_EDI + 0xc4) + 4))(iVar1);
    FUN_005b39b0(1);
    _Dst = (void *)(*(int *)(unaff_EDI + 0x118) + in_EAX * 4);
    _Src = (void *)((int)_Dst + 4);
    if (*(void **)(unaff_EDI + 0x11c) != _Src) {
      _memmove(_Dst,_Src,(int)*(void **)(unaff_EDI + 0x11c) - (int)_Src);
    }
    *(int *)(unaff_EDI + 0x11c) = *(int *)(unaff_EDI + 0x11c) + -4;
  }
  return;
}

