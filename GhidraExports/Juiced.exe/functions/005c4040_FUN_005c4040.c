// FUN_005c4040 at 005c4040

undefined4 FUN_005c4040(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (((in_EAX != 0) && (*(int *)(in_EAX + 0x1c) != 0)) && (*(int *)(in_EAX + 0x24) != 0)) {
    if (*(int *)(*(int *)(in_EAX + 0x1c) + 0x14) != 0) {
      FUN_005c5dc0();
    }
    (**(code **)(in_EAX + 0x24))();
    uVar1 = FUN_0041d6d7();
    return uVar1;
  }
  return 0xfffffffe;
}

