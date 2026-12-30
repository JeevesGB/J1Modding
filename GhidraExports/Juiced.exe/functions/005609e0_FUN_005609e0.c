// FUN_005609e0 at 005609e0

/* WARNING: Removing unreachable block (ram,0x00560afa) */
/* WARNING: Removing unreachable block (ram,0x00560b00) */

void FUN_005609e0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x594) = 0;
  *(undefined4 *)(unaff_EDI + 0x598) = 0;
  if (*(int *)(unaff_EDI + 0x48c) != 0) {
    FUN_0056c5a0();
    *(undefined4 *)(unaff_EDI + 0x48c) = 0;
  }
  if (DAT_0075e4a8 != 0) {
    FUN_0056d5c0();
    DAT_0075e4a8 = 0;
  }
  iVar2 = *(int *)(unaff_EDI + 0x5b4) - *(int *)(unaff_EDI + 0x5b0);
  iVar4 = iVar2 >> 0x1f;
  uVar3 = 0;
  if (iVar2 / 0x14 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar4 + 8 + *(int *)(unaff_EDI + 0x5b0));
      if (iVar2 != -1) {
        piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      iVar2 = *(int *)(iVar4 + 0xc + *(int *)(unaff_EDI + 0x5b0));
      if (iVar2 != -1) {
        piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      iVar2 = *(int *)(iVar4 + 0x10 + *(int *)(unaff_EDI + 0x5b0));
      if (iVar2 != -1) {
        piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x14;
    } while (uVar3 < (uint)((*(int *)(unaff_EDI + 0x5b4) - *(int *)(unaff_EDI + 0x5b0)) / 0x14));
  }
  *(undefined4 *)(unaff_EDI + 0x5b4) = *(undefined4 *)(unaff_EDI + 0x5b0);
  return;
}

