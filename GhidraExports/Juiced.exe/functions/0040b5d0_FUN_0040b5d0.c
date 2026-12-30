// FUN_0040b5d0 at 0040b5d0

void FUN_0040b5d0(void)

{
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    if (*(int *)(unaff_ESI + 0x28) != 0) {
      if (*(int **)(unaff_ESI + 8) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_ESI + 8) + 0x20))(*(int *)(unaff_ESI + 0x28));
      }
      (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))
                (*(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c),1);
    }
    *(undefined4 *)(unaff_ESI + 0x20) = 0;
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
  }
  return;
}

