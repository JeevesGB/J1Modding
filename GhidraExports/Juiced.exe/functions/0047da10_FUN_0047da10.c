// FUN_0047da10 at 0047da10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047da10(void)

{
  int *piVar1;
  int in_EAX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar2;
  
  piVar1 = DAT_0075e020;
  bVar2 = DAT_0075e020 != (int *)0x0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  if (bVar2) {
    (**(code **)(*piVar1 + 0x14))(DAT_00714d34);
    (**(code **)(*DAT_0075e020 + 0x10))();
    DAT_00714d34 = unaff_ESI;
  }
  _DAT_00714d38 = unaff_EDI;
  return;
}

