// FUN_0049f330 at 0049f330

/* WARNING: Removing unreachable block (ram,0x0049f36c) */

void FUN_0049f330(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  
  if (0.0 < *(float *)(unaff_ESI + 0x14)) {
    *(float *)(unaff_ESI + 0x14) =
         *(float *)(unaff_ESI + 0x14) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    return;
  }
  uVar2 = _rand();
  if ((float)(uVar2 % 10) * 0.09090909 <= *(float *)(unaff_ESI + 0x1c)) {
    *(undefined4 *)(unaff_ESI + 0x10) = 1;
    iVar1 = unaff_ESI + *(int *)(unaff_ESI + 0x10) * 8;
    *(int *)(unaff_ESI + 0x18) = iVar1;
    *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(iVar1 + 4);
    return;
  }
  iVar3 = 1 - *(int *)(unaff_ESI + 0x10);
  iVar1 = unaff_ESI + iVar3 * 8;
  *(int *)(unaff_ESI + 0x10) = iVar3;
  *(int *)(unaff_ESI + 0x18) = iVar1;
  *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(iVar1 + 4);
  return;
}

