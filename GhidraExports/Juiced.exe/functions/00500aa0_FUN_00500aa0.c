// FUN_00500aa0 at 00500aa0

undefined4 FUN_00500aa0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  
  if ((*(uint *)(*(int *)(unaff_EDI + 0x34) + 4) >> 0xf) + 1 <= *(uint *)(unaff_EDI + 0x28)) {
    return 0;
  }
  *(undefined4 *)(unaff_EDI + 0x24) = 0;
  (**(code **)(**(int **)(*(int *)(unaff_EDI + 8) + 0x18) + 0x10))
            (*(undefined4 *)(*(int *)(unaff_EDI + 0x2c) + *(uint *)(unaff_EDI + 0x28) * 8));
  puVar1 = *(undefined4 **)(*(int *)(unaff_EDI + 8) + 0x18);
  if (*(int *)(unaff_EDI + 0x30) == 0) {
    (**(code **)*puVar1)
              (*(undefined4 *)(unaff_EDI + 0xc),
               *(undefined4 *)(*(int *)(unaff_EDI + 0x2c) + 4 + *(int *)(unaff_EDI + 0x28) * 8));
    *(undefined4 *)(unaff_EDI + 0x20) =
         *(undefined4 *)(*(int *)(unaff_EDI + 0x2c) + 4 + *(int *)(unaff_EDI + 0x28) * 8);
  }
  else {
    (**(code **)*puVar1)
              (&DAT_00727de0,
               *(undefined4 *)(*(int *)(unaff_EDI + 0x2c) + 4 + *(int *)(unaff_EDI + 0x28) * 8));
    *(undefined4 *)(unaff_EDI + 0x20) = 0x8000;
    iVar2 = FUN_005c3f40();
    if (iVar2 < 0) {
      return 0;
    }
  }
  *(int *)(unaff_EDI + 0x28) = *(int *)(unaff_EDI + 0x28) + 1;
  return 1;
}

