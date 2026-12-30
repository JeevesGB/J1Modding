// FUN_0040b57a at 0040b57a

undefined4 FUN_0040b57a(void)

{
  int unaff_ESI;
  bool in_ZF;
  
  if ((!in_ZF) && (*(int **)(unaff_ESI + 8) != (int *)0x0)) {
    if (*(int *)(unaff_ESI + 0x28) == 0) {
      if (*(int *)(unaff_ESI + 0x20) != 0) {
        return 1;
      }
    }
    else {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x30))(*(int *)(unaff_ESI + 0x28));
      if ((&stack0x00000000 != (undefined1 *)0x0) && (&stack0x00000000 != (undefined1 *)0x1)) {
        return 1;
      }
    }
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
  }
  return 0;
}

