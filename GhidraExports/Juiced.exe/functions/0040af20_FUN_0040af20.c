// FUN_0040af20 at 0040af20

void FUN_0040af20(void *param_1,void *param_2)

{
  int iVar1;
  undefined1 *_Dst;
  void *pvVar2;
  undefined4 *unaff_EBX;
  size_t _Size;
  
  _Size = (int)param_2 - (int)param_1;
  iVar1 = _Size + 1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0040aef3();
  }
  _Dst = (undefined1 *)FUN_004eea60(iVar1);
  *unaff_EBX = _Dst;
  unaff_EBX[1] = _Dst;
  unaff_EBX[3] = _Dst + iVar1;
  if (param_2 != param_1) {
    pvVar2 = _memmove(_Dst,param_1,_Size);
    _Dst = (undefined1 *)((int)pvVar2 + _Size);
  }
  unaff_EBX[1] = _Dst;
  *_Dst = 0;
  return;
}

