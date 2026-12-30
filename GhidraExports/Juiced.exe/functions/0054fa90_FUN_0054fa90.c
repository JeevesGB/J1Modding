// FUN_0054fa90 at 0054fa90

void FUN_0054fa90(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  undefined4 *puVar5;
  int *_Dst;
  int *unaff_EDI;
  
  _Dst = (int *)*unaff_EDI;
  if (_Dst != (int *)unaff_EDI[1]) {
    while (*_Dst != in_EAX) {
      _Dst = _Dst + 1;
      if (_Dst == (int *)unaff_EDI[1]) {
        return;
      }
    }
    piVar2 = (int *)*_Dst;
    iVar3 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar3 + (int)piVar2);
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    piVar1 = _Dst + 1;
    if ((int *)unaff_EDI[1] != piVar1) {
      _memmove(_Dst,piVar1,unaff_EDI[1] - (int)piVar1);
    }
    unaff_EDI[1] = unaff_EDI[1] + -4;
  }
  return;
}

