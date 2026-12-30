// FUN_004f4810 at 004f4810

undefined4 __thiscall FUN_004f4810(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  char *_String;
  float *_Dst;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  float *_Src;
  size_t _Size;
  float *pfVar6;
  bool bVar7;
  double dVar8;
  int iStack_10;
  float fStack_c;
  int iStack_8;
  int local_4;
  
  iVar2 = DAT_0075e02c;
  DAT_0075e02c = DAT_0075e02c + 1;
  local_4 = param_1;
  if (iVar2 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  _Src = (float *)0x0;
  pfVar6 = (float *)0x0;
  if (iVar2 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pfVar5 = (float *)0x0;
  if (*(int *)(param_1 + 0x110) == 0) {
    return 0;
  }
  iVar2 = FUN_004fb900();
  while (iVar2 == 0) {
    _String = (char *)FUN_004fb960();
    if (_String == (char *)0x0) {
      fVar1 = 0.0;
      *(undefined4 *)(param_2 + 0x24) = 1;
    }
    else {
      dVar8 = _atof(_String);
      fVar1 = (float)dVar8;
    }
    fStack_c = fVar1 * 0.10471976;
    if (pfVar6 == pfVar5) {
      _Size = (int)pfVar6 - (int)_Src;
      iStack_8 = (int)_Size >> 2;
      iStack_10 = 1;
      piVar4 = &iStack_10;
      if (iStack_8 != 0) {
        piVar4 = &iStack_8;
      }
      iStack_10 = *piVar4 + iStack_8;
      if (iStack_10 == 0) {
        _Dst = (float *)0x0;
      }
      else {
        _Dst = (float *)FUN_004eea60(iStack_10 * 4);
      }
      bVar7 = pfVar6 != _Src;
      pfVar6 = _Dst;
      if (bVar7) {
        pvVar3 = _memmove(_Dst,_Src,_Size);
        pfVar6 = (float *)((int)pvVar3 + _Size);
      }
      *pfVar6 = fStack_c;
      if (_Src != (float *)0x0) {
        FUN_0059ade0();
      }
      pfVar5 = _Dst + iStack_10;
      _Src = _Dst;
    }
    else if (pfVar6 != (float *)0x0) {
      *pfVar6 = fVar1 * 0.10471976;
    }
    pfVar6 = pfVar6 + 1;
    iVar2 = FUN_004fb900();
  }
  FUN_004f3cf0(*(undefined4 *)(local_4 + 0x68),_Src,(int)pfVar6 - (int)_Src >> 2);
  if (_Src != (float *)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

