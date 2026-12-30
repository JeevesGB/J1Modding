// thunk_FUN_0106bb50 at 00495a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0106bb50(uint param_1)

{
  void *_Src;
  void *pvVar1;
  int iVar2;
  int *unaff_EDI;
  
  _Src = (void *)*unaff_EDI;
  if ((uint)(unaff_EDI[3] - (int)_Src >> 2) < param_1) {
    pvVar1 = (void *)unaff_EDI[1];
    if (_Src == (void *)0x0) {
      if (param_1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(param_1 * 4);
      }
    }
    else {
      if (param_1 != 0) {
        LOCK();
        UNLOCK();
        return;
      }
      if (pvVar1 != _Src) {
        _memmove((void *)0x0,_Src,(int)pvVar1 - (int)_Src);
      }
      iVar2 = 0;
      if (*unaff_EDI != 0) {
        FUN_0059ade0();
      }
    }
    *unaff_EDI = iVar2;
    unaff_EDI[1] = iVar2 + ((int)pvVar1 - (int)_Src >> 2) * 4;
    unaff_EDI[3] = iVar2 + param_1 * 4;
  }
  return;
}

