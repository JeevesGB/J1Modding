// FUN_005032f0 at 005032f0

/* WARNING: Removing unreachable block (ram,0x0050332f) */

void FUN_005032f0(void)

{
  int *piVar1;
  int unaff_EDI;
  
  piVar1 = *(int **)(unaff_EDI + 0x88);
  if (piVar1 != *(int **)(unaff_EDI + 0x8c)) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(unaff_EDI + 0x8c));
  }
  *(undefined4 *)(unaff_EDI + 0x8c) = *(undefined4 *)(unaff_EDI + 0x88);
  return;
}

