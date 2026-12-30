// FUN_0059cb70 at 0059cb70

void FUN_0059cb70(void)

{
  int *piVar1;
  undefined4 *unaff_EDI;
  
  piVar1 = *(int **)unaff_EDI[3];
  if (piVar1 != (int *)unaff_EDI[3]) {
    do {
      piVar1 = (int *)*piVar1;
      FUN_0059ade0();
    } while (piVar1 != (int *)unaff_EDI[3]);
  }
  *(undefined4 *)unaff_EDI[3] = unaff_EDI[3];
  *(undefined4 *)(unaff_EDI[3] + 4) = unaff_EDI[3];
  if (unaff_EDI[3] != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

