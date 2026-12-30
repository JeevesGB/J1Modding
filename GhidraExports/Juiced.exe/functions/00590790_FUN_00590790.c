// FUN_00590790 at 00590790

void FUN_00590790(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006fb420;
  if (unaff_ESI[2] != 0) {
    FUN_0059ade0();
  }
  FUN_00590a90();
  DeleteCriticalSection((LPCRITICAL_SECTION)unaff_ESI[0xc]);
  if (unaff_ESI[0xc] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[8] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[4] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

