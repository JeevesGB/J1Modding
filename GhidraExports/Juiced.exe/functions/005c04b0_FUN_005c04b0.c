// FUN_005c04b0 at 005c04b0

void FUN_005c04b0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006fded8;
  DAT_0075e88c = 0;
  (**(code **)(*(int *)unaff_ESI[0x21] + 8))((int *)unaff_ESI[0x21]);
  puVar2 = DAT_0075e844;
  DAT_0075e844[1] = DAT_0075e844[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
      *unaff_ESI = &PTR_FUN_006ee1bc;
      return;
    }
    (**(code **)*puVar2)(1);
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

