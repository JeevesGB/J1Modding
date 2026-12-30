// FUN_0059b3a0 at 0059b3a0

void FUN_0059b3a0(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)unaff_ESI[4]);
  return;
}

