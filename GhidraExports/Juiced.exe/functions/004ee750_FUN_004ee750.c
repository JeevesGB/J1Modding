// FUN_004ee750 at 004ee750

void FUN_004ee750(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0075e020;
  if (DAT_0075e020 != (undefined4 *)0x0) {
    DAT_0075e020[1] = DAT_0075e020[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075e020 = (undefined4 *)0x0;
  }
  puVar2 = DAT_0075e1c4;
  if (DAT_0075e1c4 != (undefined4 *)0x0) {
    DAT_0075e1c4[1] = DAT_0075e1c4[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
        DAT_0075e1c4 = (undefined4 *)0x0;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    DAT_0075e1c4 = (undefined4 *)0x0;
  }
  return;
}

