// FUN_0059aad0 at 0059aad0

void FUN_0059aad0(void)

{
  undefined4 *puVar1;
  int iVar2;
  HANDLE pvVar3;
  undefined4 *unaff_ESI;
  bool bVar4;
  
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar4 = DAT_0075e02c == DAT_007181d4;
  iVar2 = DAT_0075e02c + 1;
  unaff_ESI[1] = DAT_0075e02c;
  DAT_0075e02c = iVar2;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[2] = 0;
  iVar2 = FUN_004eea60(0xc);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  unaff_ESI[2] = iVar2;
  FUN_0059acd0();
  puVar1 = (undefined4 *)unaff_ESI[3];
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *puVar1 = pvVar3;
  return;
}

