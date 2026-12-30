// FUN_0055c670 at 0055c670

void FUN_0055c670(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006f93dc;
  if (unaff_EDI[0x14] != 0) {
    FUN_005687a0();
    unaff_EDI[0x14] = 0;
  }
  if (unaff_EDI[0xe] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[10] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[6] != 0) {
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EDI[3];
  for (piVar2 = (int *)unaff_EDI[2]; piVar2 != piVar1; piVar2 = piVar2 + 4) {
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
  }
  if (unaff_EDI[2] != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

