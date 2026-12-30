// thunk_FUN_0105d680 at 00478840

void thunk_FUN_0105d680(void)

{
  int *piVar1;
  int unaff_ESI;
  
  if (DAT_0075df64 != 0) {
    if (DAT_0075df68 == 0) {
      FUN_004e2720(*(int *)(*(int *)(DAT_01056ce8 >> 9 | DAT_01056ce8 << 0x17) + 100) + 0x2a8,0);
      goto LAB_0105d6ce;
    }
  }
  FUN_004e3250(*(int *)(SUB_0075dc74 + 100) + 0x304,0);
LAB_0105d6ce:
  if (*(int *)(unaff_ESI + 0x14) != -1) {
    piVar1 = (int *)(DAT_0079d29c + *(int *)(unaff_ESI + 0x14) * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  *(undefined4 *)(unaff_ESI + 0x14) = 0xffffffff;
  FUN_00477760();
  thunk_FUN_0040ae83();
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  *(undefined4 *)(unaff_ESI + 0x10) = 0;
  return;
}

