// thunk_FUN_010573a0 at 0040ae30

void thunk_FUN_010573a0(uint param_1)

{
  uint *puVar1;
  undefined1 *_Dst;
  void *pvVar2;
  int *unaff_EBX;
  undefined1 *puVar3;
  int iVar4;
  size_t _Size;
  uint uStack_4;
  
  puVar1 = &uStack_4;
  if (param_1 != 0xffffffff) {
    uStack_4 = unaff_EBX[1] - *unaff_EBX;
    if ((uint)(unaff_EBX[1] - *unaff_EBX) <= param_1) {
      puVar1 = &param_1;
    }
    iVar4 = *puVar1 + 1;
    param_1 = iVar4;
    if (iVar4 == 0) {
      _Dst = (undefined1 *)0x0;
    }
    else {
      _Dst = (undefined1 *)FUN_004eea60(iVar4);
    }
    pvVar2 = (void *)*unaff_EBX;
    puVar3 = _Dst;
    if ((void *)unaff_EBX[1] != pvVar2) {
      _Size = unaff_EBX[1] - (int)pvVar2;
      pvVar2 = _memmove(_Dst,pvVar2,_Size);
      puVar3 = (undefined1 *)((int)pvVar2 + _Size);
      iVar4 = param_1;
    }
    *puVar3 = 0;
    if (*unaff_EBX != 0) {
      FUN_0059ade0();
    }
    *unaff_EBX = (int)_Dst;
    unaff_EBX[1] = (int)puVar3;
    unaff_EBX[3] = (int)(_Dst + iVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3();
}

