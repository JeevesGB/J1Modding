// FUN_00514270 at 00514270

void FUN_00514270(void)

{
  undefined4 *in_EAX;
  undefined8 uVar1;
  
  FUN_005a21c0();
  (**(code **)(*(int *)*in_EAX + 8))();
  uVar1 = (**(code **)(*(int *)*in_EAX + 0x14))();
  *(undefined8 *)(in_EAX + 2) = uVar1;
  uVar1 = (**(code **)(*(int *)*in_EAX + 0x10))();
  *(undefined8 *)(in_EAX + 4) = uVar1;
  return;
}

