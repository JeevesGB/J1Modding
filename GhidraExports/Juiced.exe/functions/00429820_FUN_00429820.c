// FUN_00429820 at 00429820

void FUN_00429820(void *param_1,void *param_2)

{
  uint uVar1;
  undefined2 *_Dst;
  void *pvVar2;
  undefined4 *unaff_EBX;
  size_t _Size;
  
  _Size = (int)param_2 - (int)param_1;
  uVar1 = ((int)_Size >> 1) + 1;
  if ((uVar1 < 0x80000000) && (uVar1 != 0)) {
    _Dst = (undefined2 *)FUN_004eea60(uVar1 * 2);
    unaff_EBX[3] = _Dst + uVar1;
    *unaff_EBX = _Dst;
    unaff_EBX[1] = _Dst;
    if (param_2 != param_1) {
      pvVar2 = _memmove(_Dst,param_1,_Size);
      _Dst = (undefined2 *)((int)pvVar2 + _Size);
    }
    unaff_EBX[1] = _Dst;
    *_Dst = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3();
}

