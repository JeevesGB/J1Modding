// FUN_0051c9b0 at 0051c9b0

void FUN_0051c9b0(void)

{
  undefined4 in_EAX;
  int iVar1;
  DWORD DVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  *unaff_ESI = in_EAX;
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)unaff_ESI[1]);
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = DAT_0075e02c == DAT_007181d4;
  iVar1 = DAT_0075e02c + 1;
  unaff_ESI[2] = DAT_0075e02c;
  DAT_0075e02c = iVar1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  iVar1 = FUN_004eea60(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  unaff_ESI[3] = iVar1;
  unaff_ESI[4] = 0;
  (**(code **)(*(int *)*unaff_ESI + 4))((int *)*unaff_ESI);
  DVar2 = GetCurrentThreadId();
  unaff_ESI[5] = DVar2;
  return;
}

