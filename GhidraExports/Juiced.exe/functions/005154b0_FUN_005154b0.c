// FUN_005154b0 at 005154b0

int FUN_005154b0(void)

{
  int *in_EAX;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = *in_EAX;
  while( true ) {
    if (iVar1 == 0) {
      return 0x15;
    }
    iVar1 = (**(code **)(**(int **)(unaff_EDI + 0x7cc) + 0x28))
                      (*(int **)(unaff_EDI + 0x7cc),DAT_0075e0e4,DAT_0079d610,
                       *(undefined4 *)(unaff_EDI + 0x1a0));
    if (iVar1 == 0) break;
    iVar1 = in_EAX[1];
    in_EAX = in_EAX + 1;
  }
  return *in_EAX;
}

