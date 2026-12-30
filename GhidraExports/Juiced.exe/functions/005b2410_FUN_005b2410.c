// FUN_005b2410 at 005b2410

void FUN_005b2410(undefined2 *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined2 *_Dst;
  void *pvVar3;
  size_t _Size;
  int *unaff_ESI;
  uint local_4;
  
  puVar2 = &local_4;
  if (param_1 < 0x7fffffff) {
    local_4 = unaff_ESI[1] - *unaff_ESI >> 1;
    if (local_4 <= param_1) {
      puVar2 = (uint *)&param_1;
    }
    iVar1 = *puVar2;
    _Dst = (undefined2 *)FUN_005b24a0(iVar1 + 1);
    pvVar3 = (void *)*unaff_ESI;
    param_1 = _Dst;
    if ((void *)unaff_ESI[1] != pvVar3) {
      _Size = unaff_ESI[1] - (int)pvVar3;
      pvVar3 = _memmove(_Dst,pvVar3,_Size);
      _Dst = (undefined2 *)((int)pvVar3 + _Size);
    }
    *_Dst = 0;
    if (*unaff_ESI != 0) {
      FUN_0059ade0();
    }
    unaff_ESI[1] = (int)_Dst;
    *unaff_ESI = (int)param_1;
    unaff_ESI[2] = (int)(param_1 + iVar1 + 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3();
}

