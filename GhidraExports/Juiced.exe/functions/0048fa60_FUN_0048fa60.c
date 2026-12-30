// FUN_0048fa60 at 0048fa60

void FUN_0048fa60(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  
  *in_EAX = &PTR_FUN_006f2d28;
  FUN_004901d0();
  puVar2 = DAT_0075df10;
  if (DAT_0075df10 != (undefined4 *)0x0) {
    DAT_0075df10[1] = DAT_0075df10[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075df10 = (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)in_EAX[0x41];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
        in_EAX[0x41] = 0;
        *in_EAX = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    in_EAX[0x41] = 0;
  }
  *in_EAX = &PTR_FUN_006ee1bc;
  return;
}

