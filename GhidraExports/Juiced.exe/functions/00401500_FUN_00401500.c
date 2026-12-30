// FUN_00401500 at 00401500

void FUN_00401500(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *in_EAX;
  int *unaff_EBX;
  
  for (; in_EAX != unaff_EBX; in_EAX = in_EAX + 1) {
    puVar1 = (undefined4 *)*in_EAX;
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
      *in_EAX = 0;
    }
  }
  return;
}

