// FUN_007bac60 at 007bac60

void * FUN_007bac60(void *param_1,size_t param_2)

{
  void *_Dst;
  
  if ((param_1 == (void *)0x0) || (param_2 == 0)) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = _malloc(param_2);
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _memcpy(_Dst,param_1,param_2);
    }
  }
  return _Dst;
}

