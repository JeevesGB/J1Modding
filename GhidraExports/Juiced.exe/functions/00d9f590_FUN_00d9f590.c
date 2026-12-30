// FUN_00d9f590 at 00d9f590

undefined4 FUN_00d9f590(void *param_1,int param_2)

{
  uint _Size;
  char *_Dst;
  undefined4 uVar1;
  int iVar2;
  char *local_18;
  
  _Size = (param_2 - (int)param_1) + 1;
  _Dst = operator_new(_Size);
  if (_Dst == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    _memcpy(_Dst,param_1,_Size);
    local_18 = _Dst;
    while ((local_18 < _Dst + (param_2 - (int)param_1) &&
           (iVar2 = FUN_00d9ab00(local_18), -1 < iVar2))) {
      if (iVar2 != 1 && -1 < iVar2 + -1) {
        _memset(local_18 + 1,0,iVar2 - 1);
      }
      if ((*local_18 == -0x34) || (*local_18 == -0x70)) {
        *local_18 = '\0';
      }
      local_18 = local_18 + iVar2;
    }
    uVar1 = FUN_00d9af30((int)(_Dst + (param_2 - (int)param_1)) - (int)_Dst,_Dst,0);
    _free(_Dst);
  }
  return uVar1;
}

