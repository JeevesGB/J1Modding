// thunk_FUN_01069680 at 00489930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_01069680(int param_1)

{
  int *_Src;
  int iVar1;
  int *_Dst;
  int *unaff_EDI;
  
  _Dst = (int *)*unaff_EDI;
  iVar1 = 0;
  if (_Dst != (int *)unaff_EDI[1]) {
    while (iVar1 != param_1) {
      _Dst = _Dst + 1;
      iVar1 = iVar1 + 1;
      if (_Dst == (int *)unaff_EDI[1]) {
        return;
      }
    }
    if (*_Dst != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    _Src = _Dst + 1;
    if ((int *)unaff_EDI[1] != _Src) {
      _memmove(_Dst,_Src,unaff_EDI[1] - (int)_Src);
    }
    unaff_EDI[1] = unaff_EDI[1] + -4;
  }
  return;
}

