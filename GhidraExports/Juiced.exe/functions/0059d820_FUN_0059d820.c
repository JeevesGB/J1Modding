// FUN_0059d820 at 0059d820

void FUN_0059d820(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)unaff_ESI[3];
  *unaff_ESI = &PTR_FUN_006fc940;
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
  FUN_0059f9d0(unaff_ESI[9]);
  if (unaff_ESI[8] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

