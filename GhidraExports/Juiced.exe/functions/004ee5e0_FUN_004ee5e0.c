// FUN_004ee5e0 at 004ee5e0

void FUN_004ee5e0(int *param_1)

{
  void *pvVar1;
  uint uVar2;
  void *_Dst;
  size_t _Size;
  uint uVar3;
  int *unaff_EDI;
  void *_Src;
  
  if (param_1 == unaff_EDI) {
    return;
  }
  _Dst = (void *)*unaff_EDI;
  pvVar1 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar3 = (int)pvVar1 - (int)_Src >> 2;
  if ((uint)(unaff_EDI[3] - (int)_Dst >> 2) < uVar3) {
    if (uVar3 == 0) {
      if (pvVar1 != _Src) {
        _memmove((void *)0x0,_Src,(int)pvVar1 - (int)_Src);
      }
      if (*unaff_EDI != 0) {
        FUN_0059ade0();
      }
      *unaff_EDI = 0;
      unaff_EDI[3] = 0;
      unaff_EDI[1] = *unaff_EDI;
      return;
    }
    FUN_0040126e();
    return;
  }
  uVar2 = unaff_EDI[1] - (int)_Dst >> 2;
  if (uVar2 < uVar3) {
    pvVar1 = (void *)((int)_Src + uVar2 * 4);
    if (pvVar1 != _Src) {
      _memmove(_Dst,_Src,(int)pvVar1 - (int)_Src);
    }
    _Dst = (void *)unaff_EDI[1];
    _Src = (void *)(*param_1 + ((int)_Dst - *unaff_EDI >> 2) * 4);
    if ((void *)param_1[1] == _Src) goto LAB_004ee6b8;
    _Size = param_1[1] - (int)_Src;
  }
  else {
    if (pvVar1 == _Src) goto LAB_004ee6b8;
    _Size = (int)pvVar1 - (int)_Src;
  }
  _memmove(_Dst,_Src,_Size);
LAB_004ee6b8:
  unaff_EDI[1] = *unaff_EDI + uVar3 * 4;
  return;
}

