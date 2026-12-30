// thunk_FUN_01067350 at 0040af80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall thunk_FUN_01067350(undefined1 *param_1,undefined1 *param_2)

{
  void *pvVar1;
  uint *puVar2;
  size_t _Size;
  int *unaff_ESI;
  uint _Size_00;
  uint uStack_8;
  uint uStack_4;
  
  if (param_2 != param_1) {
    uStack_4 = unaff_ESI[1] - *unaff_ESI;
    _Size_00 = (int)param_1 - (int)param_2;
    if ((_Size_00 == 0xffffffff) || (-_Size_00 - 2 < uStack_4)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0040aef3();
    }
    if (uStack_4 + _Size_00 <= (unaff_ESI[3] - *unaff_ESI) - 1U) {
      if (param_1 != param_2 + 1) {
        LOCK();
        UNLOCK();
        return;
      }
      *(undefined1 *)(unaff_ESI[1] + _Size_00) = 0;
      *(undefined1 *)unaff_ESI[1] = *param_2;
      unaff_ESI[1] = unaff_ESI[1] + _Size_00;
      return;
    }
    uStack_8 = _Size_00;
    puVar2 = &uStack_8;
    if (_Size_00 <= uStack_4) {
      puVar2 = &uStack_4;
    }
    uStack_4 = uStack_4 + 1 + *puVar2;
    if (uStack_4 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    pvVar1 = (void *)*unaff_ESI;
    if ((void *)unaff_ESI[1] == pvVar1) {
      pvVar1 = (void *)0x0;
    }
    else {
      _Size = unaff_ESI[1] - (int)pvVar1;
      pvVar1 = _memmove((void *)0x0,pvVar1,_Size);
      pvVar1 = (void *)((int)pvVar1 + _Size);
    }
    pvVar1 = _memmove(pvVar1,param_2,_Size_00);
    *(undefined1 *)((int)pvVar1 + _Size_00) = 0;
    if (*unaff_ESI != 0) {
      FUN_0059ade0();
    }
    *unaff_ESI = 0;
    unaff_ESI[1] = (int)((int)pvVar1 + _Size_00);
    unaff_ESI[3] = uStack_4;
  }
  return;
}

