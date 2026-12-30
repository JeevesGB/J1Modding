// FUN_0050abe0 at 0050abe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050abe0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_0075e0c0;
  if ((DAT_0075e0c0 != (int *)0x0) && (_DAT_0075e0c4 = _DAT_0075e0c4 + -1, _DAT_0075e0c4 == 0)) {
    piVar1 = DAT_0075e0c0 + 3;
    if ((DAT_0075e0c0[3] != 0) && (piVar2 = (int *)*DAT_0075e0c0, piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x30))(piVar2);
      *piVar1 = 0;
    }
    if (*piVar3 != 0) {
      FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*piVar3);
    }
    FUN_0059ade0();
    DAT_0075e0c0 = (int *)0x0;
  }
  return;
}

