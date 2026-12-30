// FUN_0057ccf0 at 0057ccf0

void FUN_0057ccf0(void)

{
  int *_Memory;
  int iVar1;
  int unaff_EDI;
  
  if (*(int **)(unaff_EDI + 8) != (int *)0x0) {
    iVar1 = 0;
    if (0 < **(int **)(unaff_EDI + 8)) {
      do {
        FUN_0057c4d0();
        iVar1 = iVar1 + 1;
      } while (iVar1 < **(int **)(unaff_EDI + 8));
    }
    _Memory = *(int **)(unaff_EDI + 8);
    iVar1 = 0;
    if (0 < *_Memory) {
      do {
        if ((code *)_Memory[4] != (code *)0x0) {
          (*(code *)_Memory[4])(_Memory[2] * iVar1 + _Memory[5]);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *_Memory);
    }
    _free((void *)_Memory[5]);
    _free(_Memory);
    *(undefined4 *)(unaff_EDI + 8) = 0;
  }
  return;
}

