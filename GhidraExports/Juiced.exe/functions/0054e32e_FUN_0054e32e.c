// FUN_0054e32e at 0054e32e

void FUN_0054e32e(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_0059ade0();
  }
  puVar1 = (undefined4 *)unaff_ESI[0xc];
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
  puVar1 = (undefined4 *)unaff_ESI[0xd];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        *unaff_ESI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar1)(1);
    }
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

