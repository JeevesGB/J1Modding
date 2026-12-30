// FUN_009338a0 at 009338a0

void __thiscall FUN_009338a0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  uint local_24;
  
  piVar1 = (int *)(**(code **)(*param_2 + 4))();
  piVar2 = (int *)(**(code **)(*param_2 + 8))();
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)*piVar1)();
    iVar4 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    if (iVar4 < iVar3) {
      local_24 = (**(code **)*piVar1)();
    }
    else {
      local_24 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    }
    _Dst = operator_new(local_24);
    if (_Dst != (void *)0x0) {
      _memcpy(_Dst,&stack0x00000008,4);
      (**(code **)(*piVar1 + 0x10))(_Dst,local_24);
      (**(code **)(*piVar2 + 8))(_Dst,local_24);
      _free(_Dst);
    }
  }
  return;
}

