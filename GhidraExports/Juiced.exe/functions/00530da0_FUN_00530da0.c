// FUN_00530da0 at 00530da0

void __fastcall FUN_00530da0(undefined4 *param_1)

{
  int *_Src;
  uint uVar1;
  int *_Dst;
  int unaff_EDI;
  
  _Dst = *(int **)(unaff_EDI + 0x98);
  if (_Dst != *(int **)(unaff_EDI + 0x9c)) {
    while ((undefined4 *)*_Dst != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == *(int **)(unaff_EDI + 0x9c)) {
        return;
      }
    }
    param_1[1] = param_1[1] + -1;
    uVar1 = param_1[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*param_1)(0);
      }
      else {
        (**(code **)*param_1)(1);
      }
    }
    _Src = _Dst + 1;
    if (*(int **)(unaff_EDI + 0x9c) != _Src) {
      _memmove(_Dst,_Src,(int)*(int **)(unaff_EDI + 0x9c) - (int)_Src);
    }
    *(int *)(unaff_EDI + 0x9c) = *(int *)(unaff_EDI + 0x9c) + -4;
  }
  return;
}

