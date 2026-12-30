// FUN_00535fc0 at 00535fc0

void FUN_00535fc0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  puVar1 = *(undefined4 **)(unaff_EDI + 0x88);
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
  }
  *(int *)(unaff_EDI + 0x88) = unaff_ESI;
  if (unaff_ESI != 0) {
    *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  }
  return;
}

