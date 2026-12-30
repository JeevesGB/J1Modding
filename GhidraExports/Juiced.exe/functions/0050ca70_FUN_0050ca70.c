// FUN_0050ca70 at 0050ca70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050ca70(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)unaff_ESI[0x13];
  *unaff_ESI = &PTR_FUN_006f6540;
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
    _DAT_0075e0cc = _DAT_0075e0cc - 1.0;
  }
  *unaff_ESI = &PTR_LAB_006f6518;
  return;
}

