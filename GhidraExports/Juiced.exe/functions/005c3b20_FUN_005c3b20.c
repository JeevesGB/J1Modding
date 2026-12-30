// FUN_005c3b20 at 005c3b20

undefined4 __fastcall FUN_005c3b20(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x70))();
  iVar1 = **(int **)(iVar1 + 0xb4);
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x7c))();
  (**(code **)(iVar1 + 8))(*(undefined4 *)(param_1 + 0x18),(float)fVar2);
  return 0;
}

