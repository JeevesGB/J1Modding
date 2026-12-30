// FUN_00597920 at 00597920

void FUN_00597920(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0075e738;
  if (DAT_0075e738 != (undefined4 *)0x0) {
    DAT_0075e738[1] = DAT_0075e738[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
        DAT_0075e738 = (undefined4 *)0x0;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    DAT_0075e738 = (undefined4 *)0x0;
  }
  return;
}

