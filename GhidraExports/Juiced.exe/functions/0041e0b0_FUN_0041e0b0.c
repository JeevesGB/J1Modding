// FUN_0041e0b0 at 0041e0b0

void FUN_0041e0b0(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(in_EAX + 0x10) != 0) {
    FUN_00408750();
  }
  if (*(int *)(in_EAX + 0xc) != 0) {
    FUN_00401e80();
    if ((**(int **)(SUB_0075dc74 + 0x6c) == 2) &&
       (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x614) == 0)) {
      uVar1 = thunk_FUN_01062110();
      FUN_00401db0(*(undefined4 *)(in_EAX + 0xc),uVar1);
    }
    else {
      FUN_00401db0(*(undefined4 *)(in_EAX + 0xc),*(undefined4 *)(in_EAX + 4));
    }
  }
  if (*(int *)(in_EAX + 4) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 4) + 8) = 0;
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
    thunk_FUN_0040af85();
    *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x10) = 1;
  }
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  *(undefined4 *)(in_EAX + 0x20) = 0;
  if (*(int *)(in_EAX + 8) != 0) {
    FUN_004080d0(*(int *)(in_EAX + 8),0);
  }
  return;
}

