// FUN_005bf970 at 005bf970

undefined4 FUN_005bf970(void)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  int unaff_ESI;
  uint unaff_EDI;
  
  uVar2 = (ulonglong)unaff_EDI % (ulonglong)*(uint *)(unaff_ESI + 0x1c);
  iVar3 = (int)uVar2;
  iVar1 = *(int *)(unaff_ESI + 0x18) + iVar3 * 0x2c;
  if (unaff_EDI != *(uint *)(*(int *)(unaff_ESI + 0x18) + iVar3 * 0x2c)) {
    return 4;
  }
  if (iVar3 == 0) {
    return 3;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    return 1;
  }
  *(uint *)(unaff_ESI + 0x28) = *(uint *)(unaff_ESI + 0x28) & ~(1 << ((byte)uVar2 & 0x1f));
  if (*(int *)(iVar1 + 0x1c) != 5) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x60))(*(undefined4 *)(iVar1 + 0xc));
  }
  return 0;
}

