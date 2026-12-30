// FUN_005053a0 at 005053a0

void FUN_005053a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_EBX;
  undefined4 *_Dst;
  int unaff_EDI;
  
  puVar2 = *(undefined4 **)(unaff_EDI + 0x20);
  _Dst = puVar2;
  for (puVar5 = *(undefined4 **)(unaff_EDI + 0x1c); puVar5 != puVar2; puVar5 = puVar5 + 1) {
    if (*(int *)*puVar5 == unaff_EBX) {
      _Dst = puVar5;
    }
  }
  if (_Dst != puVar2) {
    FUN_0059ade0();
    puVar2 = _Dst + 1;
    if (*(undefined4 **)(unaff_EDI + 0x20) != puVar2) {
      _memmove(_Dst,puVar2,(int)*(undefined4 **)(unaff_EDI + 0x20) - (int)puVar2);
    }
    *(int *)(unaff_EDI + 0x20) = *(int *)(unaff_EDI + 0x20) + -4;
    iVar3 = *(int *)(*(int *)(unaff_EBX + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + unaff_EBX);
    *piVar1 = *piVar1 + -1;
    uVar4 = *(uint *)(iVar3 + 8 + unaff_EBX);
    puVar2 = (undefined4 *)(iVar3 + 4 + unaff_EBX);
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
        return;
      }
      (**(code **)*puVar2)(1);
    }
  }
  return;
}

