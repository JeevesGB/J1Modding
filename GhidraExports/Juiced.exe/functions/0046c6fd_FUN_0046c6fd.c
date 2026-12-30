// FUN_0046c6fd at 0046c6fd

int __fastcall FUN_0046c6fd(int param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  uint unaff_EDI;
  
  iVar1 = (int)((ulonglong)((longlong)in_EAX * (longlong)param_1) >> 0x20);
  if ((uint)((iVar1 >> 5) - (iVar1 >> 0x1f)) <= unaff_EDI) {
    _puts("vector");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  return unaff_EDI * 0xb0 + unaff_ESI;
}

