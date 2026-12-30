// FUN_0054d890 at 0054d890

void FUN_0054d890(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *in_EAX;
  undefined4 *puVar4;
  int *_Dst;
  int *unaff_EDI;
  
  _Dst = (int *)*unaff_EDI;
  if (_Dst != (int *)unaff_EDI[1]) {
    while ((int *)*_Dst != in_EAX) {
      _Dst = _Dst + 1;
      if (_Dst == (int *)unaff_EDI[1]) {
        return;
      }
    }
    iVar2 = *(int *)(*in_EAX + 4);
    piVar1 = (int *)(iVar2 + 4 + (int)in_EAX);
    *piVar1 = *piVar1 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)in_EAX);
    uVar3 = puVar4[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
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

