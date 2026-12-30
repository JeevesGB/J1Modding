// FUN_00401000 at 00401000

void FUN_00401000(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  HANDLE pvVar4;
  undefined4 *unaff_ESI;
  bool bVar5;
  
  iVar3 = DAT_0075e02c;
  iVar2 = DAT_007181d4;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[1] = 1;
  unaff_ESI[3] = 1;
  unaff_ESI[2] = 0;
  *unaff_ESI = &PTR_FUN_006ec5a8;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = iVar3;
  if (iVar3 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[7] = 0;
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)unaff_ESI[8]);
  FUN_0059acd0();
  puVar1 = (undefined4 *)unaff_ESI[9];
  pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *puVar1 = pvVar4;
  return;
}

