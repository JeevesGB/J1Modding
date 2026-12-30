// FUN_00d3aaf0 at 00d3aaf0

bool __thiscall FUN_00d3aaf0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint _Size;
  void *_Src;
  void *_Dst;
  undefined4 uVar4;
  bool local_11;
  
  if (param_2 == (int *)0x0) {
    local_11 = false;
  }
  else {
    local_11 = false;
    piVar1 = (int *)(**(code **)(*param_2 + 4))();
    if (piVar1 == (int *)0x0) {
      local_11 = false;
    }
    else {
      iVar2 = (**(code **)**(undefined4 **)(param_1 + 0x30))();
      iVar3 = (**(code **)*piVar1)();
      if (iVar2 == iVar3) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 4))();
        iVar3 = (**(code **)(*piVar1 + 4))();
        if (iVar2 == iVar3) {
          _Size = (**(code **)*piVar1)();
          _Src = operator_new(_Size);
          if (_Src != (void *)0x0) {
            _Dst = operator_new(_Size);
            if (_Dst != (void *)0x0) {
              uVar4 = (**(code **)*piVar1)();
              (**(code **)**(undefined4 **)(param_1 + 8))(_Src,uVar4);
              _memcpy(_Dst,_Src,_Size);
              (**(code **)(*piVar1 + 0x10))(_Src,_Size);
              (**(code **)(**(int **)(param_1 + 0x30) + 0x10))(_Dst,_Size);
              iVar2 = _memcmp(_Src,_Dst,_Size);
              local_11 = iVar2 == 0;
              _free(_Dst);
            }
            _free(_Src);
          }
        }
        else {
          local_11 = false;
        }
      }
      else {
        local_11 = false;
      }
    }
  }
  return local_11;
}

