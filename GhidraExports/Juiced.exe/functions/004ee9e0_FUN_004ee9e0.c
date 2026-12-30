// FUN_004ee9e0 at 004ee9e0

void FUN_004ee9e0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0075e024;
  if (DAT_0075e024 != (undefined4 *)0x0) {
    DAT_0075e024[1] = DAT_0075e024[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075e024 = (undefined4 *)0x0;
  }
  puVar2 = DAT_0075e1c8;
  if (DAT_0075e1c8 != (undefined4 *)0x0) {
    DAT_0075e1c8[1] = DAT_0075e1c8[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
        DAT_0075e1c8 = (undefined4 *)0x0;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    DAT_0075e1c8 = (undefined4 *)0x0;
  }
  return;
}

