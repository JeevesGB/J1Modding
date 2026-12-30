// FUN_004093f0 at 004093f0

undefined4 * __fastcall FUN_004093f0(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 *_Src;
  undefined2 *in_EAX;
  undefined2 *_Dst;
  
  _Dst = (undefined2 *)*param_1;
  do {
    if (in_EAX == param_2) {
LAB_0040941b:
      _Src = (undefined2 *)param_1[1];
      if (_Dst != _Src) {
        _memmove(_Dst,_Src,2);
        param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 1) * -2;
      }
      return param_1;
    }
    if (_Dst == (undefined2 *)param_1[1]) {
      if (in_EAX != param_2) {
        FUN_00429880(in_EAX);
        return param_1;
      }
      goto LAB_0040941b;
    }
    *_Dst = *in_EAX;
    in_EAX = in_EAX + 1;
    _Dst = _Dst + 1;
  } while( true );
}

