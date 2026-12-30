// FUN_004b6527 at 004b6527

int FUN_004b6527(void)

{
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    *(undefined4 *)(unaff_EDI + 0x838) = 1;
    if (((*(int *)(unaff_EDI + 0x80c) != -1) && (*(int *)(unaff_EDI + 0x80c) < 0x21)) &&
       (*(int *)(SUB_0075dc74 + 0x4c) != 0)) {
      FUN_0040b5d0();
      (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))
                (*(undefined4 *)(unaff_EDI + 0x810),*(undefined4 *)(unaff_EDI + 0x80c));
    }
  }
  return unaff_EDI + 0x814;
}

