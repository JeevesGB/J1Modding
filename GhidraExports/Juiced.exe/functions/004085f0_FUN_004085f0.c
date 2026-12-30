// FUN_004085f0 at 004085f0

void FUN_004085f0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_ESI;
  
  if (*(int **)(unaff_ESI + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + 0x14) + 0x14))(*(undefined4 *)(unaff_ESI + 0x18));
    puVar1 = *(undefined4 **)(unaff_ESI + 0x14);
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
  puVar1 = *(undefined4 **)(unaff_ESI + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        *(undefined4 *)(unaff_ESI + 0x24) = 0;
        return;
      }
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(unaff_ESI + 0x24) = 0;
  }
  return;
}

