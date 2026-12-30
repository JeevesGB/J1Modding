// FUN_005bf9d0 at 005bf9d0

undefined4 FUN_005bf9d0(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 1;
  if (1 < *(uint *)(unaff_ESI + 0x1c)) {
    iVar2 = 0x2c;
    do {
      iVar1 = *(int *)(unaff_ESI + 0x18) + iVar2;
      if ((*(int *)(iVar1 + 0x1c) != 5) &&
         (*(uint *)(unaff_ESI + 0x28) = *(uint *)(unaff_ESI + 0x28) & ~(1 << ((byte)uVar3 & 0x1f)),
         *(int *)(iVar1 + 8) != 0)) {
        (**(code **)(**(int **)(iVar1 + 8) + 0x60))(*(undefined4 *)(iVar1 + 0xc));
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (uVar3 < *(uint *)(unaff_ESI + 0x1c));
  }
  return 0;
}

