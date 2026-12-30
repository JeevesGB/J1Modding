// FUN_00535f20 at 00535f20

void FUN_00535f20(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)unaff_ESI[0x22];
  *unaff_ESI = &PTR_FUN_006f8c44;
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
  puVar1 = (undefined4 *)unaff_ESI[0x24];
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
  if (unaff_ESI[0x1e] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x1a] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x16] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x12] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

