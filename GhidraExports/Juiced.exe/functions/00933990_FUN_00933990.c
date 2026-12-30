// FUN_00933990 at 00933990

bool __thiscall FUN_00933990(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  undefined4 uVar3;
  bool local_d;
  
  if (param_2 == (int *)0x0) {
    local_d = false;
  }
  else {
    local_d = false;
    piVar1 = (int *)(**(code **)(*param_2 + 4))();
    if (piVar1 == (int *)0x0) {
      local_d = false;
    }
    else {
      iVar2 = (**(code **)*piVar1)();
      if (iVar2 == 1) {
        _Src = operator_new(1);
        _Dst = operator_new(1);
        if (_Src != (void *)0x0) {
          uVar3 = (**(code **)*piVar1)();
          (**(code **)**(undefined4 **)(param_1 + 8))(_Src,uVar3);
          _memcpy(_Dst,_Src,1);
          (**(code **)(*piVar1 + 0x10))(_Src,1);
          iVar2 = _memcmp(_Src,_Dst,1);
          local_d = iVar2 == 0;
          _free(_Dst);
          _free(_Src);
        }
      }
    }
  }
  return local_d;
}

