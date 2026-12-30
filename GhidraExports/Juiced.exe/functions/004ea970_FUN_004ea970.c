// FUN_004ea970 at 004ea970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004ea970(void)

{
  if (DAT_0075e004 != 0) {
    if (DAT_0075df70 == 8) {
      return (float10)30.0 - (float10)_DAT_0075e000;
    }
    if (DAT_0075df70 == 0xc) {
      return (float10)63.0 - (float10)_DAT_0075e000;
    }
  }
  return (float10)0.0;
}

