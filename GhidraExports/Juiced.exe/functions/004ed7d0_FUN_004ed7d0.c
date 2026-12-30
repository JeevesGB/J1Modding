// FUN_004ed7d0 at 004ed7d0

void FUN_004ed7d0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  
  thunk_FUN_0105ced0();
  piVar1 = (int *)(in_EAX + 0x30);
  thunk_FUN_0105ee00();
  piVar2 = DAT_0075e260;
  iVar3 = (**(code **)(*DAT_0075e260 + 8))(1,param_1,param_2,in_EAX + 0x48);
  if (iVar3 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x1c))(4);
  (**(code **)(*piVar2 + 0x18))(2,in_EAX + 0x10);
  (**(code **)(*piVar2 + 0x14))(1,in_EAX + 0x20);
  (**(code **)(*piVar2 + 0x1c))(0xc,*piVar1);
  (**(code **)(*piVar2 + 0x1c))(0xd,*piVar1 + 0x10);
  (**(code **)(*piVar2 + 0x1c))(0xe,*piVar1 + 0x20);
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 0x28))(in_EAX + 0x4c,0,0,0,0);
  return;
}

