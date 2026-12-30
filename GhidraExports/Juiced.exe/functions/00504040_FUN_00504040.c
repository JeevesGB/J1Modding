// FUN_00504040 at 00504040

void __thiscall FUN_00504040(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *_Dst;
  
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  puVar4 = (undefined4 *)0x0;
  _Dst = puVar2;
  if (puVar5 != puVar2) {
    do {
      iVar3 = (**(code **)(*(int *)*puVar5 + 0x14))(param_2);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)*puVar5;
        _Dst = puVar5;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(param_1 + 0x1c));
    if (_Dst != puVar2) {
      puVar5 = _Dst + 1;
      if (*(undefined4 **)(param_1 + 0x1c) != puVar5) {
        _memmove(_Dst,puVar5,(int)*(undefined4 **)(param_1 + 0x1c) - (int)puVar5);
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -4;
      piVar1 = puVar4 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  return;
}

