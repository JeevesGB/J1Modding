// FUN_004094b0 at 004094b0

void FUN_004094b0(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = iVar1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  puVar2 = (undefined2 *)FUN_004eea60(0x10);
  *unaff_ESI = puVar2;
  unaff_ESI[1] = puVar2;
  unaff_ESI[3] = puVar2 + 8;
  *puVar2 = 0;
  return;
}

