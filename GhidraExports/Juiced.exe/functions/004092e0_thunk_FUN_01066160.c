// thunk_FUN_01066160 at 004092e0

void thunk_FUN_01066160(uint param_1)

{
  uint *puVar1;
  undefined2 *_Dst;
  void *pvVar2;
  int *unaff_EBX;
  undefined2 *puVar3;
  int iVar4;
  size_t _Size;
  uint uStack_4;
  
  puVar1 = &uStack_4;
  if (param_1 < 0x7fffffff) {
    uStack_4 = unaff_EBX[1] - *unaff_EBX >> 1;
    if (uStack_4 <= param_1) {
      puVar1 = &param_1;
    }
    iVar4 = *puVar1 + 1;
    param_1 = iVar4;
    if (iVar4 == 0) {
      _Dst = (undefined2 *)0x0;
    }
    else {
      _Dst = (undefined2 *)FUN_004eea60(iVar4 * 2);
    }
    pvVar2 = (void *)*unaff_EBX;
    puVar3 = _Dst;
    if ((void *)unaff_EBX[1] != pvVar2) {
      _Size = unaff_EBX[1] - (int)pvVar2;
      pvVar2 = _memmove(_Dst,pvVar2,_Size);
      puVar3 = (undefined2 *)((int)pvVar2 + _Size);
      iVar4 = param_1;
    }
    *puVar3 = 0;
    if (*unaff_EBX != 0) {
      FUN_0059ade0();
    }
    unaff_EBX[1] = (int)puVar3;
    *unaff_EBX = (int)_Dst;
    unaff_EBX[3] = (int)(_Dst + iVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3();
}

