// FUN_00533f10 at 00533f10

void FUN_00533f10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  bool bVar3;
  
  if (param_2 != 0) {
    FUN_00409eb4(0);
    return;
  }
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
  unaff_ESI[0x21] = 0;
  iVar2 = FUN_004eea60(0xc);
  iVar1 = DAT_0075e02c;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  unaff_ESI[0x21] = iVar2;
  iVar2 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[0x23] = param_1;
  unaff_ESI[0x24] = 0;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x25] = 0;
  unaff_ESI[0x26] = 0;
  unaff_ESI[0x27] = iVar1;
  if (iVar1 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x28] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[1] = 0x3f800000;
  unaff_ESI[6] = 0x3f800000;
  unaff_ESI[0xb] = 0x3f800000;
  unaff_ESI[0xd] = 0x3f800000;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0x3f800000;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0x3f800000;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1d] = 0;
  return;
}

