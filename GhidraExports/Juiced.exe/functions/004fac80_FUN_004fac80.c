// FUN_004fac80 at 004fac80

void __thiscall FUN_004fac80(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0x24))();
  (**(code **)(iVar1 + 0x10))(iVar2 + param_2);
  return;
}

