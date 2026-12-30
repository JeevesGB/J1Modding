// FUN_00503f30 at 00503f30

void __thiscall
FUN_00503f30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  puVar5 = *(undefined4 **)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x100) = param_2;
  puVar4 = (undefined4 *)0x0;
  *(undefined4 *)(param_1 + 0x104) = param_3;
  *(undefined4 *)(param_1 + 0x108) = param_4;
  *(undefined4 *)(param_1 + 0x10c) = param_5;
  _Dst = puVar2;
  if (puVar5 != puVar2) {
    do {
      iVar3 = (**(code **)(*(int *)*puVar5 + 0x14))(param_6);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)*puVar5;
        _Dst = puVar5;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(param_1 + 0x5c));
    if (_Dst != puVar2) {
      puVar2 = _Dst + 1;
      if (*(undefined4 **)(param_1 + 0x5c) != puVar2) {
        _memmove(_Dst,puVar2,(int)*(undefined4 **)(param_1 + 0x5c) - (int)puVar2);
      }
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -4;
      piVar1 = puVar4 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  return;
}

