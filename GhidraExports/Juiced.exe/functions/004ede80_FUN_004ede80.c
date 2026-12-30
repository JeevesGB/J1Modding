// FUN_004ede80 at 004ede80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004ede80(int param_1)

{
  int unaff_ESI;
  
  if ((unaff_ESI == DAT_0075e018) && (param_1 == 0)) {
    return (float10)_DAT_007181d0;
  }
  if (DAT_0075e260 != (int *)0x0) {
    (**(code **)(*DAT_0075e260 + 4))();
  }
  FUN_004ed250();
  DAT_0075e018 = unaff_ESI;
  _DAT_007181d0 = -1.0;
  return (float10)-1.0;
}

