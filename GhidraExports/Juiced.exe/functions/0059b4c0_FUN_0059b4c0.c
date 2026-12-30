// FUN_0059b4c0 at 0059b4c0

DWORD * FUN_0059b4c0(void)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  DWORD *pDVar4;
  int *unaff_ESI;
  DWORD *pDVar5;
  bool bVar6;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection((LPCRITICAL_SECTION)unaff_ESI[4]);
  }
  DVar2 = GetCurrentThreadId();
  iVar1 = unaff_ESI[1];
  pDVar5 = (DWORD *)*unaff_ESI;
  uVar3 = 0;
  pDVar4 = pDVar5;
  if (iVar1 - (int)pDVar5 >> 3 != 0) {
    do {
      if (*pDVar4 == DVar2) {
        pDVar5 = pDVar5 + uVar3 * 2 + 1;
        goto LAB_0059b55e;
      }
      uVar3 = uVar3 + 1;
      pDVar4 = pDVar4 + 2;
    } while (uVar3 < (uint)(unaff_ESI[1] - *unaff_ESI >> 3));
  }
  local_4 = 0;
  if (iVar1 == unaff_ESI[3]) {
    FUN_0059b650(unaff_ESI,iVar1,local_8,1,1);
  }
  else {
    if (iVar1 != 0) {
      FUN_0059b7a0(iVar1);
    }
    unaff_ESI[1] = unaff_ESI[1] + 8;
  }
  *(DWORD *)(unaff_ESI[1] + -8) = DVar2;
  pDVar5 = (DWORD *)(unaff_ESI[1] + -4);
LAB_0059b55e:
  if (bVar6) {
    LeaveCriticalSection((LPCRITICAL_SECTION)unaff_ESI[4]);
  }
  return pDVar5;
}

