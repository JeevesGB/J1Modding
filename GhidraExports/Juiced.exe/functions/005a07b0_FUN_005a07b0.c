// FUN_005a07b0 at 005a07b0

void FUN_005a07b0(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  LPCRITICAL_SECTION unaff_EBX;
  int *unaff_ESI;
  
  if ((DAT_0071d5ac != 0) && (1 < DAT_0079d590)) {
    EnterCriticalSection(unaff_EBX);
    iVar2 = *in_EAX;
    *in_EAX = iVar2 + 1;
    piVar1 = in_EAX + iVar2 * 5 + 2;
    piVar1[1] = unaff_ESI[1];
    piVar1[2] = unaff_ESI[2];
    piVar1[3] = unaff_ESI[3];
    piVar1[4] = unaff_ESI[4];
    *piVar1 = *unaff_ESI;
    LeaveCriticalSection(unaff_EBX);
    SetEvent(DAT_0079d5ac);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
  if (*unaff_ESI != 0) {
    FUN_005a0790(*unaff_ESI);
    *unaff_ESI = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
  return;
}

