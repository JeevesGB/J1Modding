// FUN_00422cd0 at 00422cd0

undefined4 FUN_00422cd0(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  
  if (*(int *)(unaff_ESI + 0x3c) - *(int *)(unaff_ESI + 0x38) >> 2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = (**(code **)**(undefined4 **)(*(int *)(unaff_ESI + 0x38) + uVar2 * 4))();
      if (iVar1 != 0) {
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x3c) - *(int *)(unaff_ESI + 0x38) >> 2));
  }
  return 0;
}

