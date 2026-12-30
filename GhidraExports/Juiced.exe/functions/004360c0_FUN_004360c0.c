// FUN_004360c0 at 004360c0

void FUN_004360c0(int param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 uStack_8;
  
  uStack_8 = 0x4360cf;
  FUN_00436190();
  if (-1 < *(char *)(param_1 + 0xd)) {
    FUN_00436270();
    iVar1 = *(int *)(in_EAX + 0xc);
    if (*(int *)(iVar1 + 0xf0) != 0) {
      (**(code **)**(undefined4 **)(iVar1 + 0xf0))(0,*(int *)(iVar1 + 0x8c) + 0x2c);
      uStack_8 = 1;
      (**(code **)**(undefined4 **)(iVar1 + 0xf0))(4,&uStack_8);
    }
  }
  return;
}

