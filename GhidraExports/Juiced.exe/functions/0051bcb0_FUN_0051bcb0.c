// FUN_0051bcb0 at 0051bcb0

void FUN_0051bcb0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  
  piVar3 = &DAT_0075e134;
  iVar2 = DAT_0075e134;
  do {
    if (iVar2 == 0) {
LAB_0051bcd6:
      if (unaff_ESI[8] != 0) {
        piVar3 = (int *)*unaff_ESI;
        if (piVar3 == (int *)0x0) {
          return;
        }
        (**(code **)(*piVar3 + 0x30))(piVar3);
        unaff_ESI[8] = 0;
      }
      if (*unaff_ESI != 0) {
        FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*unaff_ESI);
        *unaff_ESI = 0;
      }
      return;
    }
    piVar1 = (int *)*piVar3;
    if (piVar1 == unaff_ESI) {
      *piVar3 = unaff_ESI[1];
      goto LAB_0051bcd6;
    }
    iVar2 = piVar1[1];
    piVar3 = piVar1 + 1;
  } while( true );
}

