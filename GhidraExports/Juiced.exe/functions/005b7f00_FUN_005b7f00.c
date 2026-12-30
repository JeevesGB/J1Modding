// FUN_005b7f00 at 005b7f00

void FUN_005b7f00(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  puVar2 = DAT_0075e858;
  *unaff_EDI = &PTR_LAB_006fd5c0;
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = DAT_0075e850;
  DAT_0075e850[1] = DAT_0075e850[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_005b8b20();
  if (DAT_0075dc58 != (int *)0x0) {
    (**(code **)(*DAT_0075dc58 + 8))(DAT_0075dc58);
    DAT_0075dc58 = (int *)0x0;
  }
  if (DAT_0075e838 != (int *)0x0) {
    (**(code **)(*DAT_0075e838 + 8))(DAT_0075e838);
    DAT_0075e838 = (int *)0x0;
  }
  if ((HMODULE)unaff_EDI[2] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)unaff_EDI[2]);
  }
  unaff_EDI[2] = 0;
  DAT_0075e844 = 0;
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

