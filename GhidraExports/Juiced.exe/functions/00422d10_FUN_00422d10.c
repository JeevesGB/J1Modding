// FUN_00422d10 at 00422d10

undefined4 FUN_00422d10(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  
  if (*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = (**(code **)**(undefined4 **)(*(int *)(unaff_ESI + 0x48) + uVar2 * 4))();
      if (iVar1 != 0) {
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2));
  }
  return 0;
}

