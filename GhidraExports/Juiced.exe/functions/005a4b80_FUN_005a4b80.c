// FUN_005a4b80 at 005a4b80

undefined4 * __thiscall FUN_005a4b80(undefined4 *param_1,undefined4 *param_2)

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
    if (in_EAX == param_2) {
      return param_1;
    }
    if (param_1 != (undefined4 *)0x0) {
      iVar1 = in_EAX[2];
      if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      bVar4 = iVar1 == DAT_007181d4;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = iVar1;
      if (bVar4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      param_1[3] = 0;
      pvVar3 = (void *)in_EAX[1];
      _Src = (void *)*in_EAX;
      _Size = (int)pvVar3 - (int)_Src;
      uVar2 = ((int)_Size >> 1) + 1;
      if ((0x7fffffff < uVar2) || (uVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3();
      }
      _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
      *param_1 = _Dst;
      param_1[1] = _Dst;
      param_1[3] = _Dst + uVar2;
      if (pvVar3 != _Src) {
        pvVar3 = _memmove(_Dst,_Src,_Size);
        _Dst = (undefined2 *)((int)pvVar3 + _Size);
      }
      param_1[1] = _Dst;
      *_Dst = 0;
      param_1[4] = in_EAX[4];
      param_1[5] = in_EAX[5];
    }
    in_EAX = in_EAX + 6;
    param_1 = param_1 + 6;
  } while( true );
}

