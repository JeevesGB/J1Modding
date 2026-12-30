// FUN_00565650 at 00565650

void FUN_00565650(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  bool bVar6;
  
  FUN_0055b7e0();
  iVar3 = DAT_0075e02c;
  iVar4 = DAT_007181d4;
  iVar5 = DAT_0075e02c + 1;
  bVar6 = DAT_0075e02c == DAT_007181d4;
  *unaff_ESI = &PTR_FUN_006f9950;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x9f] = 0;
  unaff_ESI[0xa0] = 0;
  unaff_ESI[0xa1] = iVar3;
  if (iVar3 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar3 + 2;
  unaff_ESI[0xa2] = 0;
  if (iVar5 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0xa3] = 0;
  unaff_ESI[0xa4] = 0;
  unaff_ESI[0xa5] = iVar5;
  if (iVar5 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0xa6] = 0;
  FUN_00566630(4);
  iVar4 = unaff_ESI[0xa3];
  if ((uint)(unaff_ESI[0xa6] - iVar4 >> 4) < 0xf) {
    iVar3 = unaff_ESI[0xa4];
    iVar5 = FUN_004eea60(0xf0);
    if ((iVar4 != 0) && (FUN_00591a00(), unaff_ESI[0xa3] != 0)) {
      FUN_0059ade0();
    }
    unaff_ESI[0xa3] = iVar5;
    unaff_ESI[0xa4] = (iVar3 - iVar4 >> 4) * 0x10 + iVar5;
    unaff_ESI[0xa6] = iVar5 + 0xf0;
  }
  puVar1 = unaff_ESI + 0xa9;
  piVar2 = unaff_ESI + 0xaa;
  unaff_ESI[0xa7] = 0;
  unaff_ESI[0xa8] = 0;
  *puVar1 = 0;
  *piVar2 = 0;
  unaff_ESI[0xab] = 0;
  unaff_ESI[0x192] = 0;
  iVar4 = FUN_0057ea70();
  if (iVar4 == 0) {
    if (DAT_0075c924 == 0) goto LAB_00565799;
    FUN_0057e930();
  }
  DAT_0075c924 = 0;
LAB_00565799:
  iVar4 = FUN_0057ffa0(4);
  if (iVar4 != 0) {
    FUN_0057e980();
    DAT_0075c924 = 1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = DAT_007a32f0;
  }
  iVar4 = DAT_007a32ec;
  if (piVar2 != (int *)0x0) {
    *piVar2 = DAT_007a32ec;
  }
  if (unaff_ESI + 0xab != (uint *)0x0) {
    unaff_ESI[0xab] = (uint)(iVar4 * 0x1f400) / DAT_007a32e8;
  }
  return;
}

