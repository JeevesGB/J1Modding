// FUN_00598570 at 00598570

void FUN_00598570(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_EBX;
  bool bVar5;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  unaff_EBX[1] = 1;
  *unaff_EBX = &PTR_FUN_006fc630;
  iVar4 = iVar2 + 1;
  *(undefined2 *)(unaff_EBX + 7) = 0;
  unaff_EBX[0x18] = 0;
  unaff_EBX[0x17] = 0;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x19] = 0;
  unaff_EBX[0x1a] = 0;
  unaff_EBX[0x1b] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  unaff_EBX[0x1c] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x1d] = 0;
  unaff_EBX[0x1e] = 0;
  unaff_EBX[0x1f] = iVar4;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x20] = 0;
  FUN_005a3c00();
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar4 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar5 = DAT_0075e02c == DAT_007181d4;
  unaff_EBX[0x29] = 0;
  unaff_EBX[0x2a] = 0;
  unaff_EBX[0x2b] = iVar2;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar3 = iVar2 + 2;
  unaff_EBX[0x2c] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x2d] = 0;
  unaff_EBX[0x2e] = 0;
  unaff_EBX[0x2f] = iVar4;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 3;
  unaff_EBX[0x30] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x35] = 0;
  unaff_EBX[0x36] = 0;
  unaff_EBX[0x37] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x38] = 0;
  unaff_EBX[2] = 0;
  unaff_EBX[3] = 0;
  unaff_EBX[4] = 0;
  unaff_EBX[5] = 0;
  unaff_EBX[6] = 0;
  unaff_EBX[0x39] = 0xffffffff;
  FUN_00599a80(8);
  FUN_00599b10(8);
  unaff_EBX[0x21] = 0;
  unaff_EBX[0x22] = 0;
  unaff_EBX[0x23] = 0;
  unaff_EBX[0x24] = 0;
  unaff_EBX[0x25] = 0;
  unaff_EBX[0x26] = 0;
  thunk_FUN_0106bb50(0x10);
  thunk_FUN_0106abc0(0x10);
  unaff_EBX[0x31] = 0;
  unaff_EBX[0x32] = 0;
  unaff_EBX[0x33] = 0;
  unaff_EBX[0x34] = 0;
  FUN_00598520(unaff_EBX + 0x3c,4);
  unaff_EBX[0x3d] = 0;
  unaff_EBX[0x3e] = 0xbf800000;
  return;
}

