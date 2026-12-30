// thunk_FUN_0106a340 at 004a0ee0

void thunk_FUN_0106a340(void)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  thunk_FUN_01062510();
  if (*(int *)(in_EAX + 0xf0) != 0) {
    FUN_0059ade0();
  }
  iVar2 = in_EAX + 0x30;
  iVar3 = 3;
  do {
    piVar1 = (int *)(iVar2 + -0x10);
    iVar2 = iVar2 + -0x10;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

