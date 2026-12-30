// FUN_005a4c50 at 005a4c50

undefined4 * FUN_005a4c50(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Src;
  undefined4 *in_EAX;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  size_t _Size;
  bool bVar4;
  
  do {
    if (param_1 == 0) {
      return in_EAX;
    }
    if (in_EAX != (undefined4 *)0x0) {
      iVar1 = param_2[2];
      if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      bVar4 = iVar1 == DAT_007181d4;
      *in_EAX = 0;
      in_EAX[1] = 0;
      in_EAX[2] = iVar1;
      if (bVar4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      in_EAX[3] = 0;
      pvVar3 = (void *)param_2[1];
      _Src = (void *)*param_2;
      _Size = (int)pvVar3 - (int)_Src;
      uVar2 = ((int)_Size >> 1) + 1;
      if ((0x7fffffff < uVar2) || (uVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3();
      }
      _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
      *in_EAX = _Dst;
      in_EAX[1] = _Dst;
      in_EAX[3] = _Dst + uVar2;
      if (pvVar3 != _Src) {
        pvVar3 = _memmove(_Dst,_Src,_Size);
        _Dst = (undefined2 *)((int)pvVar3 + _Size);
      }
      in_EAX[1] = _Dst;
      *_Dst = 0;
      in_EAX[4] = param_2[4];
      in_EAX[5] = param_2[5];
    }
    param_1 = param_1 + -1;
    in_EAX = in_EAX + 6;
  } while( true );
}

