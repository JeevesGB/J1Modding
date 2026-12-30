// FUN_004e1970 at 004e1970

void FUN_004e1970(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0075df64;
  if (DAT_0075df64 != (undefined4 *)0x0) {
    DAT_0075df64[1] = DAT_0075df64[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075df64 = (undefined4 *)0x0;
  }
  puVar2 = DAT_0075e268;
  if (DAT_0075e268 != (undefined4 *)0x0) {
    DAT_0075e268[1] = DAT_0075e268[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
        DAT_0075e268 = (undefined4 *)0x0;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    DAT_0075e268 = (undefined4 *)0x0;
  }
  return;
}

