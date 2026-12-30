// FUN_00d3a1d0 at 00d3a1d0

undefined4 __thiscall FUN_00d3a1d0(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_00d3aaf0(param_2);
  if (((cVar1 == '\0') && (cVar1 = FUN_00933990(param_2), cVar1 == '\0')) &&
     (cVar1 = FUN_00933990(param_1), cVar1 == '\0')) {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_2 + 8))();
  piVar3 = (int *)(**(code **)(*param_1 + 8))();
  uVar4 = (**(code **)(*piVar2 + 4))();
  uVar4 = (**(code **)*piVar2)(uVar4);
  (**(code **)(*piVar3 + 8))(uVar4);
  return 1;
}

