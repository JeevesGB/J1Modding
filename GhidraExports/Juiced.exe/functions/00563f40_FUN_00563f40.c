// FUN_00563f40 at 00563f40

/* WARNING: Removing unreachable block (ram,0x00563f9d) */

void FUN_00563f40(void)

{
  int unaff_ESI;
  uint uVar1;
  
  if (*(int *)(unaff_ESI + 4) != -1) {
    FUN_004092fd();
    return;
  }
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2 != 0) {
    do {
      FUN_005a3e80();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2));
  }
  *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x1c);
  return;
}

