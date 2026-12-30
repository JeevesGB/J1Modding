// FUN_0055c300 at 0055c300

void FUN_0055c300(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  puVar2 = DAT_0075e26c;
  bVar3 = DAT_0075e26c != (undefined4 *)0x0;
  *unaff_ESI = &PTR_FUN_006f93d8;
  if (bVar3) {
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
    DAT_0075e26c = (undefined4 *)0x0;
  }
  puVar2 = DAT_0075e260;
  if (DAT_0075e260 != (undefined4 *)0x0) {
    DAT_0075e260[1] = DAT_0075e260[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075e260 = (undefined4 *)0x0;
  }
  if (DAT_00719ba8 != -1) {
    FUN_00566cd0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

