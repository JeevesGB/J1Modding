// FUN_00523a10 at 00523a10

void FUN_00523a10(void)

{
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  
  if ((DAT_0075e14c != (int *)0x0) && (DAT_0075e14c != unaff_ESI)) {
    (**(code **)(*DAT_0075e14c + 0x18))();
    FUN_0051b6f0();
  }
  iVar1 = (**(code **)(*unaff_ESI + 0x18))();
  (**(code **)(*(int *)unaff_ESI[4] + 0x134))
            ((int *)unaff_ESI[4],*(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x20));
  if ((DAT_00718538 != unaff_ESI[2]) || (DAT_0075a298 != unaff_EDI)) {
    (**(code **)(*unaff_ESI + 0x10))();
  }
  if ((DAT_0075e14c == unaff_ESI) && (DAT_0075a298 == unaff_EDI)) {
    DAT_00718538 = unaff_ESI[2];
    DAT_0075e14c = unaff_ESI;
    return;
  }
  (**(code **)(*unaff_ESI + 0x14))();
  DAT_00718538 = unaff_ESI[2];
  DAT_0075e14c = unaff_ESI;
  return;
}

