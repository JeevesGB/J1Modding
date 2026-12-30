// FUN_00932d50 at 00932d50

undefined4 __thiscall FUN_00932d50(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t _Size;
  void *_Src;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if (param_3 < iVar1) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1[10] + 4))();
    if ((0 < iVar1) && (iVar3 = (**(code **)(*(int *)param_1[10] + 0xc))(param_2,iVar1), iVar3 != 0)
       ) {
      return 0;
    }
    _Size = (**(code **)(param_1[7] + 4))();
    _Src = (void *)(**(code **)param_1[7])();
    _memcpy((void *)(param_2 + iVar1),_Src,_Size);
    uVar2 = 1;
  }
  return uVar2;
}

