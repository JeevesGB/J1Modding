// FUN_0057db80 at 0057db80

int FUN_0057db80(void)

{
  int iVar1;
  int *unaff_ESI;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_0056e020(unaff_ESI[299],&local_4,0,0);
  if ((iVar1 != 1) || (local_4 == 0)) {
    return 0;
  }
  iVar1 = recv(unaff_ESI[299],(char *)(unaff_ESI[0x1d] + unaff_ESI[0x1e]),0x1000 - unaff_ESI[0x1e],0
              );
  if ((iVar1 != -1) && (iVar1 != 0)) {
    unaff_ESI[0x1e] = unaff_ESI[0x1e] + iVar1;
    if ((*unaff_ESI == 2) || (0 < unaff_ESI[0x171])) {
      FUN_0057ff70(unaff_ESI + 0x12e);
    }
    if ((*unaff_ESI == 3) && (iVar1 = FUN_0057d2e0(), iVar1 != 0)) {
      return iVar1;
    }
    if ((*unaff_ESI == 2) && (0 < unaff_ESI[0x1e])) {
      iVar1 = FUN_0057da30();
      return iVar1;
    }
    return 0;
  }
  FUN_0057c6e0();
  return 3;
}

