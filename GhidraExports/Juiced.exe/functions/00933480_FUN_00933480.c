// FUN_00933480 at 00933480

undefined4 __thiscall FUN_00933480(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  size_t _Size;
  void *_Src;
  uint local_28;
  
  piVar2 = (int *)(**(code **)(*param_2 + 4))();
  piVar3 = (int *)(**(code **)(*param_2 + 8))();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else if (piVar2 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    cVar1 = (**(code **)(*param_2 + 0xc))();
    if (cVar1 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(*param_2 + 0x10))();
      FUN_009338a0(param_2,*puVar5);
      (**(code **)(*param_2 + 0x14))();
    }
    iVar6 = (**(code **)*piVar2)();
    iVar7 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    if (iVar7 < iVar6) {
      local_28 = (**(code **)*piVar2)();
    }
    else {
      local_28 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    }
    puVar5 = operator_new(local_28);
    if (puVar5 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      _Size = (**(code **)(*piVar3 + 4))();
      _Src = (void *)(**(code **)*piVar3)();
      _memcpy(puVar5,_Src,_Size);
      (**(code **)(*piVar2 + 0x14))(puVar5,local_28);
      uVar4 = *puVar5;
      _free(puVar5);
    }
  }
  return uVar4;
}

