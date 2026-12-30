// FUN_00540060 at 00540060

void FUN_00540060(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_ESI;
  int local_8;
  int local_4;
  
  piVar3 = &local_8;
  iVar4 = unaff_ESI[1];
  if (iVar4 != unaff_ESI[3]) {
    if (iVar4 != 0) {
      FUN_00540190();
    }
    unaff_ESI[1] = unaff_ESI[1] + 0x40;
    return;
  }
  local_8 = 1;
  local_4 = iVar4 - *unaff_ESI >> 6;
  if (local_4 != 0) {
    piVar3 = &local_4;
  }
  iVar4 = *piVar3 + local_4;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004eea60(iVar4 * 0x40);
  }
  iVar2 = FUN_00540100();
  if (iVar2 != 0) {
    FUN_00540190();
  }
  if (*unaff_ESI != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = iVar1;
  unaff_ESI[3] = iVar4 * 0x40 + iVar1;
  unaff_ESI[1] = iVar2 + 0x40;
  return;
}

