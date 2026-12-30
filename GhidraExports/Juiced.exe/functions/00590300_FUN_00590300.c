// FUN_00590300 at 00590300

void FUN_00590300(void)

{
  undefined4 *puVar1;
  int *unaff_ESI;
  uint uVar2;
  
  if (*unaff_ESI != 0) {
    FUN_0059ade0();
  }
  uVar2 = 0;
  if (unaff_ESI[2] - unaff_ESI[1] >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(unaff_ESI[1] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(unaff_ESI[2] - unaff_ESI[1] >> 2));
  }
  if (unaff_ESI[1] == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

