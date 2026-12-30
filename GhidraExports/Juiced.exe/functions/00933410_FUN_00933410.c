// FUN_00933410 at 00933410

void __fastcall FUN_00933410(int param_1)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
  if (0 < (int)uVar1) {
    pvVar2 = operator_new(uVar1);
    (**(code **)**(undefined4 **)(param_1 + 8))(pvVar2,uVar1);
    (**(code **)(**(int **)(param_1 + 0x28) + 8))(pvVar2,uVar1);
  }
  return;
}

