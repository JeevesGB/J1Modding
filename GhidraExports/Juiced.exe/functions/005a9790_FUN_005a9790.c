// FUN_005a9790 at 005a9790

/* WARNING: Removing unreachable block (ram,0x005a97c2) */
/* WARNING: Removing unreachable block (ram,0x005a97e4) */

void FUN_005a9790(void)

{
  int unaff_ESI;
  int *piVar1;
  
  piVar1 = *(int **)(unaff_ESI + 0x5c);
  if (piVar1 != *(int **)(unaff_ESI + 0x60)) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(unaff_ESI + 0x60));
  }
  *(undefined4 *)(unaff_ESI + 0x60) = *(undefined4 *)(unaff_ESI + 0x5c);
  *(undefined4 *)(unaff_ESI + 0x70) = *(undefined4 *)(unaff_ESI + 0x6c);
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(unaff_ESI + 0x5c) != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

