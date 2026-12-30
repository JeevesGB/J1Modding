// FUN_00429880 at 00429880

void __fastcall FUN_00429880(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 *_Src;
  void *_Dst;
  void *_Dst_00;
  void *pvVar1;
  uint *puVar2;
  size_t _Size;
  int *unaff_ESI;
  uint uVar3;
  size_t _Size_00;
  uint local_8;
  uint local_4;
  
  if (param_3 != param_2) {
    _Size = (int)param_2 - (int)param_3;
    local_4 = unaff_ESI[1] - *unaff_ESI >> 1;
    uVar3 = (int)_Size >> 1;
    if ((0x7ffffffe < uVar3) || (0x7ffffffe - uVar3 < local_4)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0040aef3();
    }
    if (uVar3 + local_4 <= (unaff_ESI[3] - *unaff_ESI >> 1) - 1U) {
      _Src = param_3 + 1;
      if (param_2 != _Src) {
        _memmove((void *)(unaff_ESI[1] + 2),_Src,(int)param_2 - (int)_Src);
      }
      *(undefined2 *)(uVar3 * 2 + unaff_ESI[1]) = 0;
      *(undefined2 *)unaff_ESI[1] = *param_3;
      unaff_ESI[1] = unaff_ESI[1] + uVar3 * 2;
      return;
    }
    local_8 = uVar3;
    puVar2 = &local_8;
    if (uVar3 <= local_4) {
      puVar2 = &local_4;
    }
    local_4 = *puVar2 + 1 + local_4;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)FUN_004eea60(local_4 * 2);
    }
    pvVar1 = (void *)*unaff_ESI;
    _Dst_00 = _Dst;
    if ((void *)unaff_ESI[1] != pvVar1) {
      _Size_00 = unaff_ESI[1] - (int)pvVar1;
      pvVar1 = _memmove(_Dst,pvVar1,_Size_00);
      _Dst_00 = (void *)((int)pvVar1 + _Size_00);
    }
    pvVar1 = _memmove(_Dst_00,param_3,_Size);
    *(undefined2 *)((int)pvVar1 + _Size) = 0;
    if (*unaff_ESI != 0) {
      FUN_0059ade0();
    }
    *unaff_ESI = (int)_Dst;
    unaff_ESI[1] = (int)((int)pvVar1 + _Size);
    unaff_ESI[3] = (int)((int)_Dst + local_4 * 2);
  }
  return;
}

