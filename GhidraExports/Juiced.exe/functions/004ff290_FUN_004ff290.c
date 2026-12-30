// FUN_004ff290 at 004ff290

undefined4 * FUN_004ff290(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Src;
  undefined4 *in_EAX;
  undefined1 *_Dst;
  void *pvVar2;
  size_t _Size;
  bool bVar3;
  
  do {
    if (param_1 == param_2) {
      return in_EAX;
    }
    if (in_EAX != (undefined4 *)0x0) {
      iVar1 = param_1[2];
      if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      bVar3 = iVar1 == DAT_007181d4;
      *in_EAX = 0;
      in_EAX[1] = 0;
      in_EAX[2] = iVar1;
      if (bVar3) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      in_EAX[3] = 0;
      pvVar2 = (void *)param_1[1];
      _Src = (void *)*param_1;
      _Size = (int)pvVar2 - (int)_Src;
      iVar1 = _Size + 1;
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3();
      }
      _Dst = (undefined1 *)FUN_004eea60(iVar1);
      *in_EAX = _Dst;
      in_EAX[1] = _Dst;
      in_EAX[3] = _Dst + iVar1;
      if (pvVar2 != _Src) {
        pvVar2 = _memmove(_Dst,_Src,_Size);
        _Dst = (undefined1 *)((int)pvVar2 + _Size);
      }
      in_EAX[1] = _Dst;
      *_Dst = 0;
      in_EAX[4] = param_1[4];
    }
    param_1 = param_1 + 5;
    in_EAX = in_EAX + 5;
  } while( true );
}

