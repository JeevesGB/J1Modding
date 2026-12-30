// FUN_005bbe60 at 005bbe60

void __thiscall FUN_005bbe60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(*(undefined4 *)(param_2 + 0xe8),&param_2)
  ;
  if (iVar2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(*(undefined4 *)(iVar1 + 0xe8));
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x80))(*(undefined4 *)(iVar1 + 0xe8),0);
  }
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  FUN_005c08a0();
  return;
}

