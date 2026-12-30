// FUN_00596120 at 00596120

void FUN_00596120(void *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  void *_Src;
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_EBX;
  size_t _Size;
  undefined4 *_Dst;
  
  uVar4 = (uint)param_3;
  pvVar2 = param_1;
  param_1 = (void *)(unaff_EBX[1] - *unaff_EBX >> 2);
  piVar3 = (int *)&param_3;
  if (param_3 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  param_1 = (void *)(*piVar3 + (int)param_1);
  if (param_1 == (void *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    param_3 = (undefined4 *)FUN_004eea60((int)param_1 * 4);
  }
  _Src = (void *)*unaff_EBX;
  _Dst = param_3;
  if (pvVar2 != _Src) {
    pvVar1 = _memmove(param_3,_Src,(int)pvVar2 - (int)_Src);
    _Dst = (undefined4 *)((int)pvVar1 + ((int)pvVar2 - (int)_Src));
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Dst = *param_2;
    _Dst = _Dst + 1;
  }
  if ((param_4 == '\0') && ((void *)unaff_EBX[1] != pvVar2)) {
    _Size = unaff_EBX[1] - (int)pvVar2;
    pvVar2 = _memmove(_Dst,pvVar2,_Size);
    _Dst = (undefined4 *)((int)pvVar2 + _Size);
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
  }
  unaff_EBX[1] = (int)_Dst;
  *unaff_EBX = (int)param_3;
  unaff_EBX[3] = (int)(param_3 + (int)param_1);
  return;
}

