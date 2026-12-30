// FUN_00563b90 at 00563b90

void FUN_00563b90(int *param_1,void *param_2,undefined1 *param_3,uint param_4,char param_5)

{
  undefined1 uVar1;
  void *_Src;
  int *piVar2;
  undefined4 *_Dst;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *_Dst_00;
  size_t sVar8;
  
  uVar7 = param_4;
  pvVar3 = param_2;
  piVar2 = param_1;
  param_1 = (int *)(param_1[1] - *param_1);
  piVar4 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar4 = (int *)&param_1;
  }
  iVar5 = *piVar4 + (int)param_1;
  if (iVar5 == 0) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst = (undefined4 *)FUN_004eea60(iVar5);
  }
  _Src = (void *)*piVar2;
  param_1 = _Dst;
  if (pvVar3 != _Src) {
    sVar8 = (int)pvVar3 - (int)_Src;
    pvVar3 = _memmove(_Dst,_Src,sVar8);
    _Dst = (undefined4 *)((int)pvVar3 + sVar8);
  }
  uVar1 = *param_3;
  _Dst_00 = (undefined1 *)((int)_Dst + param_4);
  for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *_Dst = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
    _Dst = _Dst + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)_Dst = uVar1;
    _Dst = (undefined4 *)((int)_Dst + 1);
  }
  if ((param_5 == '\0') && ((void *)piVar2[1] != param_2)) {
    sVar8 = piVar2[1] - (int)param_2;
    pvVar3 = _memmove(_Dst_00,param_2,sVar8);
    _Dst_00 = (undefined1 *)((int)pvVar3 + sVar8);
  }
  if (*piVar2 != 0) {
    FUN_0059ade0();
  }
  *piVar2 = (int)param_1;
  piVar2[1] = (int)_Dst_00;
  piVar2[3] = (int)((int)param_1 + iVar5);
  return;
}

