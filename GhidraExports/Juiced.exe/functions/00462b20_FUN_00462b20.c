// FUN_00462b20 at 00462b20

void FUN_00462b20(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006f0e04;
  if (unaff_ESI[0x16] != 0) {
    iVar3 = *(int *)(unaff_ESI[0x16] + 8);
    while (iVar3 != 3) {
      Sleep(1);
      iVar3 = FUN_0051cad0();
      if (iVar3 == 0) {
        FUN_0051cb30();
      }
      iVar3 = *(int *)(unaff_ESI[0x16] + 8);
    }
    puVar1 = (undefined4 *)unaff_ESI[0x16];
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
    }
    unaff_ESI[0x16] = 0;
  }
  if (unaff_ESI[0x15] != 0) {
    FUN_005a65d0();
    FUN_0059ade0();
  }
  puVar1 = (undefined4 *)unaff_ESI[0x16];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        unaff_ESI[0x16] = 0;
        *unaff_ESI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar1)(1);
    }
    unaff_ESI[0x16] = 0;
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

