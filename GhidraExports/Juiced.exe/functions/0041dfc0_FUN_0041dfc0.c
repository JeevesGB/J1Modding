// FUN_0041dfc0 at 0041dfc0

void FUN_0041dfc0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 8) != 0) {
    FUN_0041dd70();
  }
  if (*(int *)(unaff_EDI + 0xc) != 0) {
    FUN_00401c00(*(int *)(unaff_EDI + 0xc));
    FUN_0059ade0();
    *(undefined4 *)(unaff_EDI + 0xc) = 0;
  }
  if (*(int *)(unaff_EDI + 0x10) != 0) {
    FUN_004085f0();
    FUN_0059ade0();
    *(undefined4 *)(unaff_EDI + 0x10) = 0;
  }
  puVar1 = *(undefined4 **)(unaff_EDI + 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(unaff_EDI + 0x14) = 0;
  }
  if (*(int *)(unaff_EDI + 0x3c) != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

