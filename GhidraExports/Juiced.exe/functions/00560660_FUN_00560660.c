// FUN_00560660 at 00560660

undefined4 FUN_00560660(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_ESI;
  uint uVar2;
  
  if (*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10) >> 2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(unaff_ESI + 0x10) + uVar2 * 4);
      if (iVar1 == -1) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(unaff_ESI + 0x24) + iVar1 * 0x3c;
      }
      iVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x24))(*(undefined4 *)(iVar1 + 4));
      if (*(int *)(iVar1 + 4) == unaff_EBX) {
        return *(undefined4 *)(*(int *)(unaff_ESI + 0x10) + uVar2 * 4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10) >> 2));
  }
  return 0xffffffff;
}

