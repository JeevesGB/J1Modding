// FUN_0057abc0 at 0057abc0

void FUN_0057abc0(void)

{
  int unaff_ESI;
  
  if (*(undefined4 **)(unaff_ESI + 0xc) != (undefined4 *)0x0) {
    _free((void *)**(undefined4 **)(unaff_ESI + 0xc));
    **(undefined4 **)(unaff_ESI + 0xc) = 0;
    _free(*(void **)(*(int *)(unaff_ESI + 0xc) + 4));
    *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 4) = 0;
    _free(*(void **)(*(int *)(unaff_ESI + 0xc) + 8));
    *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 8) = 0;
    _free(*(void **)(*(int *)(unaff_ESI + 0xc) + 0xc));
    *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 0xc) = 0;
    _free(*(void **)(*(int *)(unaff_ESI + 0xc) + 0x10));
    *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 0x10) = 0;
    _free(*(void **)(*(int *)(unaff_ESI + 0xc) + 0x14));
    *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 0x14) = 0;
    _free(*(void **)(*(int *)(unaff_ESI + 0xc) + 200));
    *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 200) = 0;
    _free(*(void **)(unaff_ESI + 0xc));
    *(undefined4 *)(unaff_ESI + 0xc) = 0;
  }
  return;
}

