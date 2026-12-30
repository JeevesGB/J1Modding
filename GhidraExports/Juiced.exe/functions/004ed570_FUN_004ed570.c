// FUN_004ed570 at 004ed570

void FUN_004ed570(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  
  thunk_FUN_0105ced0();
  thunk_FUN_0105ee00();
  piVar1 = DAT_0075e260;
  iVar2 = (**(code **)(*DAT_0075e260 + 8))(param_2 + 10,param_1,param_3,in_EAX + 0x48);
  if (iVar2 == 0) {
    return;
  }
  (**(code **)(*piVar1 + 0x1c))(4);
  (**(code **)(*piVar1 + 0x14))(1,in_EAX + 0x20);
  (**(code **)(*piVar1 + 0x1c))(0xf,*(int *)(in_EAX + 0x30));
  (**(code **)(*piVar1 + 0x1c))(0x10,*(int *)(in_EAX + 0x30) + 0x10);
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 0x28))(in_EAX + 0x4c,0,0,0,0);
  return;
}

