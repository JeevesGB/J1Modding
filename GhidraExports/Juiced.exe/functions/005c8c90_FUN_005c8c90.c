// FUN_005c8c90 at 005c8c90

void FUN_005c8c90(int param_1)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 0;
  do {
    (**(code **)(**(int **)(unaff_EDI + 0x10) + 0x104))(*(int **)(unaff_EDI + 0x10),iVar1,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
    (**(code **)(*DAT_0075e148 + 0x10))();
  }
  DAT_0075e148 = (int *)0xffffffff;
  (**(code **)(**(int **)(unaff_EDI + 0x10) + 0x94))
            (*(int **)(unaff_EDI + 0x10),0,*(undefined4 *)(unaff_EDI + 0x1c + param_1 * 4));
  (**(code **)(**(int **)(unaff_EDI + 0x10) + 0x9c))
            (*(int **)(unaff_EDI + 0x10),*(undefined4 *)(*(int *)(unaff_EDI + 0x18) + 0x14));
  return;
}

