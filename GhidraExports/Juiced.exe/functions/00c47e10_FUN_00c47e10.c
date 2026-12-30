// FUN_00c47e10 at 00c47e10

undefined4 FUN_00c47e10(undefined4 param_1,void *param_2,size_t param_3,void *param_4,int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  size_t _Size;
  undefined4 *_Dst;
  size_t _Size_00;
  void *_Dst_00;
  int local_28;
  int local_24;
  
  if ((((param_2 == (void *)0x0) && (param_3 != 0)) ||
      ((param_4 != (void *)0x0 && (param_5 == (int *)0x0)))) ||
     ((param_4 == (void *)0x0 && (param_5 != (int *)0x0)))) {
    uVar2 = 2;
  }
  else {
    _Size = param_3 + 0x10;
    _Dst = _malloc(_Size);
    if (_Dst == (undefined4 *)0x0) {
      uVar2 = 3;
    }
    else {
      _memset(_Dst,0,_Size);
      if (param_5 == (int *)0x0) {
        local_24 = 0;
      }
      else {
        local_24 = *param_5;
      }
      _Size_00 = local_24 + 0x90;
      _Dst_00 = _malloc(_Size_00);
      if (_Dst_00 == (void *)0x0) {
        uVar2 = 3;
      }
      else {
        _memset(_Dst_00,0,_Size_00);
        _memset(_Dst,0,_Size);
        *_Dst = param_1;
        _Dst[2] = param_3;
        if (param_5 == (int *)0x0) {
          local_28 = 0;
        }
        else {
          local_28 = *param_5;
        }
        _Dst[3] = local_28;
        _memcpy(_Dst + 4,param_2,param_3);
        cVar1 = FUN_00c47fd0(_Dst,_Size,_Dst_00,_Size_00);
        if (cVar1 == '\0') {
          _free(_Dst);
          _free(_Dst_00);
          uVar2 = 3;
        }
        else {
          uVar2 = *(undefined4 *)((int)_Dst_00 + 4);
          if (param_5 != (int *)0x0) {
            *param_5 = *(int *)((int)_Dst_00 + 0xc);
          }
          _memcpy(param_4,(void *)((int)_Dst_00 + 0x10),*(size_t *)((int)_Dst_00 + 0xc));
          _free(_Dst);
          _free(_Dst_00);
        }
      }
    }
  }
  return uVar2;
}

