// FUN_005803b0 at 005803b0

void FUN_005803b0(void)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  
  iVar4 = 8;
  iVar3 = DAT_0075c944;
  do {
    iVar1 = in_EAX[7];
    if (*in_EAX != 0) {
      while (iVar2 = iVar1, iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = iVar3;
        iVar3 = iVar2;
        DAT_0075c944 = iVar2;
      }
      if (DAT_0075c918 != (code *)0x0) {
        (*DAT_0075c918)(in_EAX[5]);
        iVar3 = DAT_0075c944;
      }
      *in_EAX = 0;
    }
    in_EAX = in_EAX + 9;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

