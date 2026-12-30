// FUN_0047da50 at 0047da50

int FUN_0047da50(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar4;
  
  piVar1 = DAT_0075df5c;
  bVar4 = DAT_0075df5c != (int *)0x0;
  *(undefined4 *)(in_EAX + 0x10) = 1;
  if (bVar4) {
    (**(code **)(*piVar1 + 0xc))(DAT_00714d2c);
    (**(code **)(*DAT_0075df5c + 8))();
    DAT_00714d2c = unaff_EDI;
  }
  if (DAT_0075e020 != (int *)0x0) {
    (**(code **)(*DAT_0075e020 + 0x14))(DAT_00714d34);
    (**(code **)(*DAT_0075e020 + 0x10))();
    DAT_00714d34 = unaff_EBX;
  }
  iVar2 = DAT_0079d29c;
  iVar3 = DAT_00714d30;
  if (DAT_00714d30 != -1) {
    piVar1 = (int *)(DAT_0079d29c + DAT_00714d30 * 0x18);
    *piVar1 = *piVar1 + -1;
    iVar3 = iVar2 + DAT_00714d30 * 0x18;
  }
  iVar2 = DAT_0079d29c;
  DAT_00714d30 = unaff_ESI;
  if (unaff_ESI != -1) {
    piVar1 = (int *)(DAT_0079d29c + unaff_ESI * 0x18);
    *piVar1 = *piVar1 + 1;
    iVar3 = iVar2 + unaff_ESI * 0x18;
  }
  return iVar3;
}

