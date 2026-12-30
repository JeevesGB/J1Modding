// FUN_005ba1d0 at 005ba1d0

void FUN_005ba1d0(int param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  bool bVar2;
  
  if (param_1 != 0) {
    unaff_ESI[1] = &DAT_006fd880;
    unaff_ESI[0x2d] = &PTR_FUN_006ee1bc;
    unaff_ESI[0x2e] = 1;
  }
  *unaff_ESI = &PTR_LAB_006fd818;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006fd814;
  *unaff_ESI = &PTR_LAB_006fd890;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006fd888;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  FUN_00409370();
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[0x28] = 0;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x2a] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x2b] = 0;
  *(undefined1 *)(unaff_ESI + 0x14) = 0;
  unaff_ESI[0x2c] = unaff_EDI;
  *(int *)(unaff_EDI + 4) = *(int *)(unaff_EDI + 4) + 1;
  return;
}

