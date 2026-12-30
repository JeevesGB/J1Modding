// FUN_005a034f at 005a034f

int __fastcall FUN_005a034f(int param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = (int)((ulonglong)((longlong)in_EAX * (longlong)param_1) >> 0x20);
  iVar1 = (iVar1 >> 3) - (iVar1 >> 0x1f);
  if (0 < iVar1) {
    do {
      if (unaff_ESI != unaff_EDI) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      *(undefined4 *)(unaff_EDI + 0x10) = *(undefined4 *)(unaff_ESI + 0x10);
      unaff_ESI = unaff_ESI + 0x14;
      unaff_EDI = unaff_EDI + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return unaff_EDI;
}

