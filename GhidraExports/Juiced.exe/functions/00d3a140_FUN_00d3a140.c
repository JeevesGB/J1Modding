// FUN_00d3a140 at 00d3a140

void __fastcall FUN_00d3a140(int param_1)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 4))();
  if (0 < (int)uVar1) {
    pvVar2 = operator_new(uVar1);
    (**(code **)**(undefined4 **)(param_1 + 8))(pvVar2,uVar1);
    (**(code **)(**(int **)(param_1 + 0x30) + 8))(pvVar2,uVar1);
  }
  return;
}

