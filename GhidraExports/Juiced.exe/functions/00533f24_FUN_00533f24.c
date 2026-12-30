// FUN_00533f24 at 00533f24

void FUN_00533f24(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  
  unaff_ESI[0x29] = (int)&PTR_FUN_006ee1bc;
  unaff_ESI[0x2a] = 1;
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) = &PTR_LAB_006f8c38;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = DAT_0075e02c == DAT_007181d4;
  iVar2 = DAT_0075e02c + 1;
  unaff_ESI[0x20] = DAT_0075e02c;
  DAT_0075e02c = iVar2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x21] = unaff_EDI;
  iVar2 = FUN_004eea60(0xc);
  iVar1 = DAT_0075e02c;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  unaff_ESI[0x21] = iVar2;
  iVar2 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[0x23] = param_3;
  unaff_ESI[0x24] = unaff_EDI;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x25] = unaff_EDI;
  unaff_ESI[0x26] = unaff_EDI;
  unaff_ESI[0x27] = iVar1;
  if (iVar1 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x28] = unaff_EDI;
  unaff_ESI[0x1e] = unaff_EDI;
  unaff_ESI[2] = unaff_EDI;
  unaff_ESI[3] = unaff_EDI;
  unaff_ESI[4] = unaff_EDI;
  unaff_ESI[5] = unaff_EDI;
  unaff_ESI[7] = unaff_EDI;
  unaff_ESI[8] = unaff_EDI;
  unaff_ESI[9] = unaff_EDI;
  unaff_ESI[10] = unaff_EDI;
  unaff_ESI[0xc] = unaff_EDI;
  unaff_ESI[1] = 0x3f800000;
  unaff_ESI[6] = 0x3f800000;
  unaff_ESI[0xb] = 0x3f800000;
  unaff_ESI[0xd] = 0x3f800000;
  unaff_ESI[0xe] = unaff_EDI;
  unaff_ESI[0xf] = unaff_EDI;
  unaff_ESI[0x10] = unaff_EDI;
  unaff_ESI[0x11] = unaff_EDI;
  unaff_ESI[0x12] = 0x3f800000;
  unaff_ESI[0x13] = unaff_EDI;
  unaff_ESI[0x14] = unaff_EDI;
  unaff_ESI[0x15] = unaff_EDI;
  unaff_ESI[0x16] = unaff_EDI;
  unaff_ESI[0x17] = 0x3f800000;
  unaff_ESI[0x18] = unaff_EDI;
  unaff_ESI[0x1f] = unaff_EDI;
  unaff_ESI[0x22] = unaff_EDI;
  unaff_ESI[0x19] = unaff_EDI;
  unaff_ESI[0x1a] = unaff_EDI;
  unaff_ESI[0x1b] = unaff_EDI;
  unaff_ESI[0x1d] = unaff_EDI;
  return;
}

