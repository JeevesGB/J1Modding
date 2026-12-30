// FUN_00456360 at 00456360

void FUN_00456360(float param_1)

{
  void *_Src;
  int iVar1;
  int *unaff_ESI;
  
  if (unaff_ESI[1] - *unaff_ESI >> 2 == 0) {
    unaff_ESI[5] = 0;
  }
  else {
    iVar1 = *(int *)*unaff_ESI;
    if (0.0 <= param_1) {
      if (0.1 < param_1) {
        param_1 = 0.1;
      }
    }
    else {
      param_1 = 0.0;
    }
    param_1 = *(float *)(iVar1 + 0x10) - param_1;
    *(float *)(iVar1 + 0x10) = param_1;
    if (0.5 <= param_1) {
      unaff_ESI[5] = 0x3f800000;
    }
    else {
      unaff_ESI[5] = (int)(param_1 + param_1);
    }
    if (*(float *)(iVar1 + 0x10) < 0.0) {
      if (*(int **)*unaff_ESI != (int *)0x0) {
        if (**(int **)*unaff_ESI != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      _Src = (void *)(*unaff_ESI + 4);
      if ((void *)unaff_ESI[1] != _Src) {
        _memmove((void *)*unaff_ESI,_Src,unaff_ESI[1] - (int)_Src);
      }
      unaff_ESI[1] = unaff_ESI[1] + -4;
      if ((unaff_ESI[1] - *unaff_ESI & 0xfffffffcU) != 0) {
        unaff_ESI[4] = 1;
        return;
      }
    }
  }
  return;
}

