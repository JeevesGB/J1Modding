// FUN_0050c060 at 0050c060

void FUN_0050c060(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  *(undefined4 *)(*(int *)(unaff_ESI + 0x6c) + 0x30) = *(undefined4 *)(unaff_ESI + 0xa0);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x6c) + 0x34) = 2;
  *(undefined4 *)(*(int *)(unaff_ESI + 0x6c) + 0x38) = *(undefined4 *)(unaff_ESI + 0x40);
  FUN_0050cac0(0x43480000);
  *(int *)(unaff_ESI + 0x78) = *(int *)(unaff_ESI + 0x78) + 1;
  *(undefined4 *)(unaff_ESI + 0x9c) = 1;
  if (DAT_0075e0c8 < *(uint *)(unaff_ESI + 0x78)) {
    DAT_0075e0c8 = *(uint *)(unaff_ESI + 0x78);
  }
  *unaff_EDI = *(undefined4 *)(unaff_ESI + 0xa8);
  unaff_EDI[1] = *(undefined4 *)(unaff_ESI + 0xac);
  unaff_EDI[2] = *(undefined4 *)(unaff_ESI + 0xb0);
  iVar1 = *(int *)(unaff_ESI + 100);
  iVar2 = *(int *)(unaff_ESI + 0xa0);
  unaff_EDI[iVar1 * 2 + 4] = *(undefined4 *)(iVar1 * 8 + 0x10 + iVar2);
  unaff_EDI[iVar1 * 2 + 5] = *(undefined4 *)(iVar1 * 8 + 0x14 + iVar2);
  return;
}

