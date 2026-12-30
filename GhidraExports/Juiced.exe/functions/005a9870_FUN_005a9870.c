// FUN_005a9870 at 005a9870

void FUN_005a9870(void)

{
  int *unaff_EBX;
  undefined4 *puVar1;
  int unaff_EDI;
  
  puVar1 = *(undefined4 **)(unaff_EDI + 0x6c);
  if (puVar1 != *(undefined4 **)(unaff_EDI + 0x70)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xc))(0);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(unaff_EDI + 0x70));
  }
  if (*(int **)(unaff_EDI + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0x7c) + 0xc))(0);
    *(undefined4 *)(unaff_EDI + 0x7c) = 0;
  }
  if (unaff_EBX != (int *)0x0) {
    *(int **)(unaff_EDI + 0x7c) = unaff_EBX;
    (**(code **)(*unaff_EBX + 0xc))(1);
  }
  return;
}

