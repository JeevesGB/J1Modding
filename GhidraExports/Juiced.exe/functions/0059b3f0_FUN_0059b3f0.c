// FUN_0059b3f0 at 0059b3f0

void FUN_0059b3f0(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  DWORD *pDVar4;
  DWORD *pDVar5;
  int *unaff_ESI;
  bool bVar6;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection((LPCRITICAL_SECTION)unaff_ESI[4]);
  }
  DVar2 = GetCurrentThreadId();
  iVar1 = unaff_ESI[1];
  pDVar4 = (DWORD *)*unaff_ESI;
  uVar3 = 0;
  pDVar5 = pDVar4;
  if (iVar1 - (int)pDVar4 >> 3 != 0) {
    do {
      if (*pDVar5 == DVar2) {
        pDVar4 = pDVar4 + uVar3 * 2 + 1;
        goto LAB_0059b48e;
      }
      uVar3 = uVar3 + 1;
      pDVar5 = pDVar5 + 2;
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
  pDVar4 = (DWORD *)(unaff_ESI[1] + -4);
LAB_0059b48e:
  FUN_0040da40(pDVar4,param_1);
  if (bVar6) {
    LeaveCriticalSection((LPCRITICAL_SECTION)unaff_ESI[4]);
  }
  return;
}

