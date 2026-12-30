// FUN_0059eea0 at 0059eea0

void FUN_0059eea0(void)

{
  int *in_EAX;
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar2;
  
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  bVar2 = *in_EAX == DAT_007181d4;
  unaff_ESI[2] = *in_EAX;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  if (unaff_EDI != 0) {
    iVar1 = FUN_004eea60(unaff_EDI * 0x14);
    *unaff_ESI = iVar1;
    unaff_ESI[1] = iVar1;
    unaff_ESI[3] = iVar1 + unaff_EDI * 0x14;
    return;
  }
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = 0;
  return;
}

