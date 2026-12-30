// FUN_005a9e90 at 005a9e90

void FUN_005a9e90(void)

{
  int in_EAX;
  undefined4 *puVar1;
  
  FUN_005a9d00();
  puVar1 = *(undefined4 **)(in_EAX + 0x5c);
  if (puVar1 != *(undefined4 **)(in_EAX + 0x60)) {
    do {
      (**(code **)(*(int *)*puVar1 + 8))(*(undefined4 *)(*(int *)(in_EAX + 0x40) + 0x104));
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_EAX + 0x60));
  }
  FUN_005a9df0();
  if (*(int *)(in_EAX + 0xa0) != 0) {
    (**(code **)(**(int **)(in_EAX + 0xa0) + 4))();
  }
  return;
}

