// FUN_0051ca30 at 0051ca30

void FUN_0051ca30(void)

{
  undefined4 *unaff_ESI;
  int *piVar1;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection((LPCRITICAL_SECTION)unaff_ESI[1]);
  }
  piVar1 = *(int **)unaff_ESI[3];
  if (piVar1 != (int *)unaff_ESI[3]) {
    do {
      if ((undefined4 *)piVar1[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar1[2])(1);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)unaff_ESI[3]);
  }
  (**(code **)(*(int *)*unaff_ESI + 8))((int *)*unaff_ESI);
  if (bVar2) {
    LeaveCriticalSection((LPCRITICAL_SECTION)unaff_ESI[1]);
  }
  piVar1 = *(int **)unaff_ESI[3];
  if (piVar1 != (int *)unaff_ESI[3]) {
    do {
      piVar1 = (int *)*piVar1;
      FUN_0059ade0();
    } while (piVar1 != (int *)unaff_ESI[3]);
  }
  *(undefined4 *)unaff_ESI[3] = unaff_ESI[3];
  *(undefined4 *)(unaff_ESI[3] + 4) = unaff_ESI[3];
  if (unaff_ESI[3] != 0) {
    FUN_0059ade0();
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)unaff_ESI[1]);
  if (unaff_ESI[1] == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

