// FUN_0051b8c0 at 0051b8c0

void FUN_0051b8c0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006f72c4;
  if (unaff_ESI[3] != 0) {
    FUN_0051cba0();
    if (unaff_ESI[5] != 0) {
      FUN_005151f0();
    }
    if (unaff_ESI[4] != 0) {
      puVar1 = (undefined4 *)unaff_ESI[3];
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
    }
    unaff_ESI[3] = 0;
  }
  if (unaff_ESI[2] != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),unaff_ESI[2]);
    unaff_ESI[2] = 0;
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

