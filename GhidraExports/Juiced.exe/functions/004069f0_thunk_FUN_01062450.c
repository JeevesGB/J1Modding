// thunk_FUN_01062450 at 004069f0

void thunk_FUN_01062450(void)

{
  int in_EAX;
  int iVar1;
  
  if (*(int **)(in_EAX + 0x1ec) != (int *)0x0) {
    if (**(int **)(in_EAX + 0x1ec) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 4) + 0x18) = 1;
      iVar1 = DAT_01056d50 + -0x10e43e;
      LOCK();
      UNLOCK();
      *(undefined4 *)(in_EAX + 0x18) = 0;
      *(undefined4 *)(in_EAX + 0xa4) = 1;
      *(undefined4 *)(in_EAX + 0xb0) = 1;
      *(undefined4 *)(in_EAX + 0x164) = 0;
      *(undefined4 *)(in_EAX + 0xf4) = 0;
      FUN_00406300(iVar1);
      *(undefined4 *)(in_EAX + 0xa4) = 1;
      FUN_00408750();
      return;
    }
  }
  if (*(int *)(in_EAX + 0x18) == 1) {
    *(undefined4 *)(*(int *)(in_EAX + 4) + 0x18) = 1;
    *(undefined4 *)(in_EAX + 0x18) = 5;
  }
  else if (*(int *)(in_EAX + 0x18) == 5) {
    *(undefined4 *)(*(int *)(in_EAX + 4) + 0x18) = 1;
    *(undefined4 *)(in_EAX + 0x18) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(in_EAX + 4) + 0x18) = 1;
    *(undefined4 *)(in_EAX + 0x18) = 1;
  }
  *(undefined4 *)(in_EAX + 0xa4) = 1;
  *(undefined4 *)(in_EAX + 0xb0) = 1;
  *(undefined4 *)(in_EAX + 0x164) = 0;
  *(undefined4 *)(in_EAX + 0xf4) = 0;
  FUN_00406300(0x3ca3d70a);
  return;
}

