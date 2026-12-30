// thunk_FUN_0105ed00 at 004989f0

void thunk_FUN_0105ed00(void)

{
  int in_EAX;
  int iVar1;
  
  if (*(int *)(in_EAX + 0x104) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(in_EAX + 0xf0) != 0) {
    FUN_0059ade0();
  }
  iVar1 = 10;
  do {
    FUN_0048f4b0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

