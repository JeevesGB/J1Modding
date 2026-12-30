// FUN_0054fe40 at 0054fe40

void __fastcall FUN_0054fe40(int param_1)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_EAX;
  uint uVar4;
  void *_Dst;
  int *piVar5;
  undefined4 *puVar6;
  
  FUN_00553ac0();
  FUN_005539b0(in_EAX);
  uVar4 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    piVar5 = *(int **)(param_1 + 4);
    while (*piVar5 != in_EAX) {
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar4) {
        return;
      }
    }
    piVar1 = (int *)(*(int **)(param_1 + 4))[uVar4];
    iVar2 = *(int *)(*piVar1 + 4);
    piVar5 = (int *)(iVar2 + 4 + (int)piVar1);
    *piVar5 = *piVar5 + -1;
    puVar6 = (undefined4 *)(iVar2 + (int)piVar1);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    _Dst = (void *)(*(int *)(param_1 + 4) + uVar4 * 4);
    _Src = (void *)((int)_Dst + 4);
    if (*(void **)(param_1 + 8) != _Src) {
      _memmove(_Dst,_Src,(int)*(void **)(param_1 + 8) - (int)_Src);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  }
  return;
}

