// FUN_005c0410 at 005c0410

void FUN_005c0410(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  unaff_ESI[1] = 1;
  bVar2 = DAT_0075e840 != 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0x3f800000;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0x3f800000;
  unaff_ESI[8] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  *unaff_ESI = &PTR_FUN_006fded8;
  if (bVar2) {
    *(int *)(DAT_0075e844 + 4) = *(int *)(DAT_0075e844 + 4) + 1;
    puVar1 = unaff_ESI + 0x21;
    (**(code **)*DAT_0075dc58)(DAT_0075dc58,&DAT_006e8484,puVar1);
    (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,0x800000,1);
    (**(code **)(*(int *)*puVar1 + 0x3c))((int *)*puVar1,0x7f7fffff,1);
  }
  return;
}

