// FUN_005d3215 at 005d3215

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005d3215(void)

{
  int iVar1;
  int unaff_EBP;
  int unaff_ESI;
  int iVar2;
  
  if ((unaff_ESI < 0x46) || (0x8a < unaff_ESI)) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(&DAT_00703d40 + *(int *)(unaff_EBP + 0xc) * 4) + *(int *)(unaff_EBP + 0x10);
    if ((((unaff_ESI % 4 == 0) && (unaff_ESI % 100 != 0)) || ((unaff_ESI + 0x76c) % 400 == 0)) &&
       (2 < *(int *)(unaff_EBP + 0xc))) {
      iVar2 = iVar2 + 1;
    }
    ___tzset();
    *(int *)(unaff_EBP + -0x10) = unaff_ESI;
    *(int *)(unaff_EBP + -8) = iVar2;
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + 0x18);
    iVar2 = ((*(int *)(unaff_EBP + 0x14) +
             (unaff_ESI * 0x16d +
             (unaff_ESI + -1) / 4 + iVar2 + ((unaff_ESI + 299) / 400 - (unaff_ESI + -1) / 100)) *
             0x18) * 0x3c + *(int *)(unaff_EBP + 0x18)) * 0x3c + DAT_007038d0 + 0x7c558180 +
            *(int *)(unaff_EBP + 0x1c);
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + 0xc) + -1;
    *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + 0x14);
    *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + 0x1c);
    if ((*(int *)(unaff_EBP + 0x20) == 1) ||
       (((*(int *)(unaff_EBP + 0x20) == -1 && (DAT_007038d4 != 0)) &&
        (iVar1 = __isindst((tm *)(unaff_EBP + -0x24)), iVar1 != 0)))) {
      iVar2 = iVar2 + _DAT_007038d8;
    }
  }
  return iVar2;
}

