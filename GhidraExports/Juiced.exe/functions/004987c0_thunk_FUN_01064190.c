// thunk_FUN_01064190 at 004987c0

void thunk_FUN_01064190(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  if ((uint)((unaff_EDI[3] - iVar1) / 100) < unaff_EBX) {
    iVar2 = unaff_EDI[1];
    if (iVar1 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    if (unaff_EBX == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(unaff_EBX * 100);
    }
    unaff_EDI[1] = iVar3 + ((iVar2 - iVar1) / 100) * 100;
    *unaff_EDI = iVar3;
    unaff_EDI[3] = iVar3 + unaff_EBX * 100;
  }
  return;
}

