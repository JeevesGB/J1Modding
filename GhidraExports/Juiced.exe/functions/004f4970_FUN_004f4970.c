// FUN_004f4970 at 004f4970

undefined4 __thiscall FUN_004f4970(int param_1,int param_2)

{
  int iVar1;
  char *_String;
  float *_Dst;
  void *pvVar2;
  int *piVar3;
  float *pfVar4;
  size_t _Size;
  float *_Src;
  float *pfVar5;
  double dVar6;
  float fStack_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  float *local_c;
  
  iVar1 = DAT_0075e02c;
  DAT_0075e02c = DAT_0075e02c + 1;
  local_14 = param_1;
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pfVar4 = (float *)0x0;
  _Src = (float *)0x0;
  local_c = (float *)0x0;
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pfVar5 = (float *)0x0;
  if (*(int *)(param_1 + 0x110) == 0) {
    return 0;
  }
  iVar1 = FUN_004fb900();
  while (iVar1 == 0) {
    _String = (char *)FUN_004fb960();
    if (_String == (char *)0x0) {
      *(undefined4 *)(param_2 + 0x24) = 1;
      fStack_20 = 0.0;
    }
    else {
      dVar6 = _atof(_String);
      fStack_20 = (float)dVar6;
    }
    if (pfVar4 == pfVar5) {
      _Size = (int)pfVar4 - (int)_Src;
      iStack_18 = (int)_Size >> 2;
      iStack_1c = 1;
      piVar3 = &iStack_1c;
      if (iStack_18 != 0) {
        piVar3 = &iStack_18;
      }
      iVar1 = *piVar3 + iStack_18;
      if (iVar1 == 0) {
        _Dst = (float *)0x0;
      }
      else {
        _Dst = (float *)FUN_004eea60(iVar1 * 4);
      }
      pfVar4 = _Dst;
      if (local_c != _Src) {
        pvVar2 = _memmove(_Dst,_Src,_Size);
        pfVar4 = (float *)((int)pvVar2 + _Size);
      }
      *pfVar4 = fStack_20;
      if (_Src != (float *)0x0) {
        FUN_0059ade0();
      }
      pfVar5 = _Dst + iVar1;
      _Src = _Dst;
    }
    else if (pfVar4 != (float *)0x0) {
      *pfVar4 = fStack_20;
    }
    pfVar4 = pfVar4 + 1;
    local_c = pfVar4;
    iVar1 = FUN_004fb900();
  }
  FUN_004f3d90(_Src);
  if (_Src != (float *)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

