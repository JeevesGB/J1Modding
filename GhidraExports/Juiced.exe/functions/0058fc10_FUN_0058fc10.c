// FUN_0058fc10 at 0058fc10

void FUN_0058fc10(void)

{
  int unaff_ESI;
  uint uVar1;
  
  *(undefined4 *)(unaff_ESI + 0x28) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x2c) = 0xffffffff;
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x18) + uVar1 * 4) + 0x20))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18) >> 2));
  }
  return;
}

