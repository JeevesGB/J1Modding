// FUN_00590700 at 00590700

void FUN_00590700(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  bool bVar4;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar4 = DAT_0075e02c == DAT_007181d4;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006fb420;
  unaff_ESI[3] = 0;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  unaff_ESI[7] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0xb] = 0;
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)unaff_ESI[0xc]);
  unaff_ESI[0xd] = 0;
  unaff_ESI[2] = 0;
  return;
}

