// FUN_00932a00 at 00932a00

int __fastcall FUN_00932a00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
  return iVar2 + iVar1;
}

