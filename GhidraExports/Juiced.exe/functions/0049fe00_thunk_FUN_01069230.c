// thunk_FUN_01069230 at 0049fe00

void thunk_FUN_01069230(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EDI;
  
  piVar2 = (int *)unaff_EDI[1];
  piVar3 = (int *)*unaff_EDI;
  if (piVar3 != piVar2) {
    do {
      piVar4 = (int *)*unaff_EDI;
      iVar1 = *piVar3;
      if (piVar4 != piVar2) {
        do {
          if (iVar1 != *piVar4) {
            FUN_0049aec0(iVar1,*piVar4);
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 != (int *)unaff_EDI[1]);
      }
      piVar2 = (int *)unaff_EDI[1];
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar2);
  }
  if ((**(int **)(SUB_0075dc74 + 0x6c) != 2) && ((DAT_0075df64 == 0 || (DAT_0075df68 != 1)))) {
    return;
  }
  LOCK();
  UNLOCK();
  return;
}

