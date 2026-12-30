// FUN_005b1520 at 005b1520

void FUN_005b1520(void)

{
  int iVar1;
  int unaff_ESI;
  
  FUN_005b2390();
  iVar1 = *(int *)(unaff_ESI + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  return;
}

