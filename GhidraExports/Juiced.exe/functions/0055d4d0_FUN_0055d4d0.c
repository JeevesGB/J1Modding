// FUN_0055d4d0 at 0055d4d0

void FUN_0055d4d0(undefined4 *param_1,uint param_2,char param_3)

{
  void *_Src;
  uint uVar1;
  undefined4 *in_EAX;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *unaff_EBX;
  size_t _Size;
  undefined4 *_Dst;
  
  uVar1 = param_2;
  pvVar3 = param_1;
  piVar4 = (int *)&param_2;
  param_1 = (undefined4 *)(unaff_EBX[1] - *unaff_EBX >> 3);
  if (param_2 <= param_1) {
    piVar4 = (int *)&param_1;
  }
  iVar5 = *piVar4 + (int)param_1;
  if (iVar5 == 0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = (undefined4 *)FUN_004eea60(iVar5 * 8);
  }
  _Src = (void *)*unaff_EBX;
  _Dst = param_1;
  if (pvVar3 != _Src) {
    pvVar2 = _memmove(param_1,_Src,(int)pvVar3 - (int)_Src);
    _Dst = (undefined4 *)((int)pvVar2 + ((int)pvVar3 - (int)_Src));
    uVar1 = param_2;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *_Dst = *in_EAX;
    _Dst[1] = in_EAX[1];
    _Dst = _Dst + 2;
  }
  if ((param_3 == '\0') && ((void *)unaff_EBX[1] != pvVar3)) {
    _Size = unaff_EBX[1] - (int)pvVar3;
    pvVar3 = _memmove(_Dst,pvVar3,_Size);
    _Dst = (undefined4 *)((int)pvVar3 + _Size);
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
  }
  unaff_EBX[1] = (int)_Dst;
  *unaff_EBX = (int)param_1;
  unaff_EBX[3] = (int)(param_1 + iVar5 * 2);
  return;
}

