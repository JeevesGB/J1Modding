// FUN_0048c670 at 0048c670

/* WARNING: Removing unreachable block (ram,0x0048c7dd) */
/* WARNING: Removing unreachable block (ram,0x0048c75d) */
/* WARNING: Removing unreachable block (ram,0x0048c6e3) */
/* WARNING: Removing unreachable block (ram,0x0048c6aa) */
/* WARNING: Removing unreachable block (ram,0x0048c71d) */
/* WARNING: Removing unreachable block (ram,0x0048c79d) */
/* WARNING: Removing unreachable block (ram,0x0048c81d) */

void FUN_0048c670(void)

{
  int *unaff_ESI;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)unaff_ESI[1]) {
    do {
      if (*piVar1 != 0) {
        FUN_0048f440();
        FUN_0059ade0();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)unaff_ESI[1]);
  }
  iVar2 = unaff_ESI[4];
  unaff_ESI[1] = *unaff_ESI;
  if (iVar2 != unaff_ESI[5]) {
    do {
      FUN_0059ade0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != unaff_ESI[5]);
  }
  unaff_ESI[5] = unaff_ESI[4];
  iVar2 = unaff_ESI[0xc];
  if (iVar2 != unaff_ESI[0xd]) {
    do {
      FUN_0059ade0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != unaff_ESI[0xd]);
  }
  unaff_ESI[0xd] = unaff_ESI[0xc];
  iVar2 = unaff_ESI[0x10];
  if (iVar2 != unaff_ESI[0x11]) {
    do {
      FUN_0059ade0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != unaff_ESI[0x11]);
  }
  unaff_ESI[0x11] = unaff_ESI[0x10];
  iVar2 = unaff_ESI[8];
  if (iVar2 != unaff_ESI[9]) {
    do {
      FUN_0059ade0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != unaff_ESI[9]);
  }
  unaff_ESI[9] = unaff_ESI[8];
  iVar2 = unaff_ESI[0x14];
  if (iVar2 != unaff_ESI[0x15]) {
    do {
      FUN_0059ade0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != unaff_ESI[0x15]);
  }
  unaff_ESI[0x15] = unaff_ESI[0x14];
  iVar2 = unaff_ESI[0x18];
  if (iVar2 != unaff_ESI[0x19]) {
    do {
      FUN_0059ade0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != unaff_ESI[0x19]);
  }
  unaff_ESI[0x19] = unaff_ESI[0x18];
  if (unaff_ESI[0x18] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x14] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x10] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0xc] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[8] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[4] != 0) {
    FUN_0059ade0();
  }
  if (*unaff_ESI != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

