// FUN_004b5ed0 at 004b5ed0

void FUN_004b5ed0(void)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  if (*(int *)(in_EAX + 0x814) != 0) {
    FUN_0059ade0();
  }
  iVar2 = in_EAX + 0x814;
  iVar3 = 10;
  do {
    piVar1 = (int *)(iVar2 + -0xbc);
    iVar2 = iVar2 + -0xbc;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

