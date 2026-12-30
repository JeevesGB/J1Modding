// FUN_005a9ee0 at 005a9ee0

void FUN_005a9ee0(void)

{
  int *piVar1;
  int unaff_EDI;
  
  piVar1 = *(int **)(unaff_EDI + 0x5c);
  if (piVar1 != *(int **)(unaff_EDI + 0x60)) {
    do {
      if (((int *)*piVar1)[3] == 5) {
        (**(code **)(*(int *)*piVar1 + 8))(*(undefined4 *)(*(int *)(unaff_EDI + 0x40) + 0x104));
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(unaff_EDI + 0x60));
  }
  return;
}

