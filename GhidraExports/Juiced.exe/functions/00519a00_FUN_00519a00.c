// FUN_00519a00 at 00519a00

undefined4 FUN_00519a00(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x20) != 0) {
    FUN_0051b6f0();
  }
  iVar2 = *(int *)(unaff_ESI + 0x14) + -1;
  if (-1 < iVar2) {
    piVar3 = (int *)(*(int *)(unaff_ESI + 0x24) + 0x18 + iVar2 * 0x34);
    do {
      if (*piVar3 != 0) {
        puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0x24) + iVar2 * 0x34);
        *(undefined4 **)(unaff_ESI + 0x1c) = puVar1;
        (**(code **)(**(int **)(unaff_ESI + 8) + 0xf0))(*(int **)(unaff_ESI + 8),*puVar1);
        return 1;
      }
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -0xd;
    } while (-1 < iVar2);
  }
  return 0;
}

