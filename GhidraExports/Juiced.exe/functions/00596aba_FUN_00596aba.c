// FUN_00596aba at 00596aba

void FUN_00596aba(void)

{
  int *piVar1;
  int *unaff_ESI;
  int iVar2;
  
  iVar2 = 2;
  do {
    piVar1 = (int *)*unaff_ESI;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x20))(piVar1);
      piVar1 = (int *)*unaff_ESI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *unaff_ESI = 0;
      }
    }
    unaff_ESI = unaff_ESI + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (DAT_0075e728 != (int *)0x0) {
    (**(code **)(*DAT_0075e728 + 8))();
    DAT_0075e728 = (int *)0x0;
  }
  return;
}

