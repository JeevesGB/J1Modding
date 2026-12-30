// thunk_FUN_01068ea0 at 004b5b60

int thunk_FUN_01068ea0(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = in_EAX + 1;
  iVar1 = 0;
  if (0 < *(int *)(unaff_ESI + 0x4fac)) {
    piVar2 = (int *)(unaff_ESI + 0x27f4);
    do {
      if ((((piVar2[7] == 0) && (*piVar2 != 0)) && (iVar1 != **(int **)(unaff_ESI + 4))) &&
         (iVar3 = iVar3 + -1, iVar3 == 0)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x10;
    } while (iVar1 < *(int *)(unaff_ESI + 0x4fac));
  }
  return -1;
}

