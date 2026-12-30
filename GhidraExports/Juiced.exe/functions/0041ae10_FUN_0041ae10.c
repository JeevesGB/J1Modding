// FUN_0041ae10 at 0041ae10

void FUN_0041ae10(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  
  puVar1 = (undefined4 *)in_EAX[0x2d];
  *in_EAX = &PTR_FUN_006edfb8;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        in_EAX[0x2d] = 0;
        FUN_0041ad40();
        return;
      }
      (**(code **)*puVar1)(1);
    }
    in_EAX[0x2d] = 0;
  }
  FUN_0041ad40();
  return;
}

