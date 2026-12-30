// FUN_0059d0b0 at 0059d0b0

void FUN_0059d0b0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)unaff_ESI[2];
  *unaff_ESI = &PTR_FUN_006fc8ec;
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
    unaff_ESI[2] = 0;
  }
  puVar1 = (undefined4 *)unaff_ESI[0x315];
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
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

