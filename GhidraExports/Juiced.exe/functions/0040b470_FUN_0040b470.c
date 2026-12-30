// FUN_0040b470 at 0040b470

void FUN_0040b470(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x28) != 0) {
    if (*(int **)(unaff_ESI + 8) != (int *)0x0) {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x20))(*(int *)(unaff_ESI + 0x28));
    }
    (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
  }
  *(undefined4 *)(unaff_ESI + 0x20) = 0;
  return;
}

