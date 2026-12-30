// FUN_0048f440 at 0048f440

void FUN_0048f440(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  
  puVar1 = *(undefined4 **)(in_EAX + 0x4d0);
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
    *(undefined4 *)(in_EAX + 0x4d0) = 0;
  }
  iVar3 = 10;
  do {
    FUN_0048f4b0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

