// thunk_FUN_01058970 at 004b0230

undefined4 thunk_FUN_01058970(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*in_EAX;
  iVar1 = in_EAX[1] - (int)piVar3 >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*piVar3 + 0x11c) == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  return 1;
}

