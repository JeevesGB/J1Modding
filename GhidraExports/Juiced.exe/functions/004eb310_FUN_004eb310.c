// FUN_004eb310 at 004eb310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb310(float param_1)

{
  if (DAT_0075e004 != 0) {
    _DAT_0075e000 = _DAT_0075e000 + param_1;
    if (DAT_0075df70 == 8) {
      if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) && (30.0 < _DAT_0075e000)) {
        FUN_004ea9b0();
      }
    }
    else if (DAT_0075df70 == 10) {
      if (_FUN_006fe8dc < _DAT_0075e000) {
        if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
          thunk_FUN_01059200();
          return;
        }
        DAT_0075df70 = 0xb;
        DAT_0075e004 = 0;
        return;
      }
    }
    else if (DAT_0075df70 == 0xc) {
      FUN_004eacf0();
      FUN_004eacf0();
      if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) && (63.0 < _DAT_0075e000)) {
        thunk_FUN_0105e5b0();
        return;
      }
    }
  }
  return;
}

