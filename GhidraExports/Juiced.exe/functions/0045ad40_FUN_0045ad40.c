// FUN_0045ad40 at 0045ad40

void FUN_0045ad40(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x3c) != 0) {
    puVar1 = *(undefined4 **)(in_EAX + 0x3c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
          *(undefined4 *)(in_EAX + 0x3c) = 0;
          FUN_0045ab90();
          return;
        }
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(in_EAX + 0x3c) = 0;
  }
  FUN_0045ab90();
  return;
}

