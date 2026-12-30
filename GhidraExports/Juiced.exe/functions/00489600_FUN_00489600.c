// FUN_00489600 at 00489600

void FUN_00489600(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_ESI;
  
  puVar1 = *(undefined4 **)(unaff_ESI + 0x4d0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        *(undefined4 *)(unaff_ESI + 0x4d0) = 0;
        return;
      }
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(unaff_ESI + 0x4d0) = 0;
  }
  return;
}

