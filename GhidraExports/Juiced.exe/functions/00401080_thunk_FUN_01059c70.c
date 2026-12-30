// thunk_FUN_01059c70 at 00401080

void thunk_FUN_01059c70(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006ec5a8;
  LOCK();
  UNLOCK();
  FUN_00c3c790(&DAT_00401085,*(undefined4 *)unaff_ESI[9]);
  if (unaff_ESI[9] != 0) {
    FUN_0059ade0();
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)unaff_ESI[8]);
  if (unaff_ESI[8] != 0) {
    FUN_0059ade0();
  }
  FUN_00401500();
  if (unaff_ESI[4] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

