// FUN_004ed3f0 at 004ed3f0

void FUN_004ed3f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  
  thunk_FUN_0105ced0();
  piVar1 = (int *)(in_EAX + 0x30);
  thunk_FUN_0105ee00();
  piVar2 = DAT_0075e260;
  iVar3 = (**(code **)(*DAT_0075e260 + 8))(param_2 + 0x14,param_1,param_3,in_EAX + 0x48);
  if (iVar3 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x1c))(4);
  (**(code **)(*piVar2 + 0x14))(1,in_EAX + 0x20);
  (**(code **)(*piVar2 + 0x1c))(9,*piVar1);
  (**(code **)(*piVar2 + 0x1c))(6,*piVar1 + 0x10);
  (**(code **)(*piVar2 + 0x1c))(7,*piVar1 + 0x20);
  (**(code **)(*piVar2 + 0x1c))(0x1a,*piVar1 + 0x30);
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 0x28))(in_EAX + 0x4c,0,0,0,0);
  return;
}

