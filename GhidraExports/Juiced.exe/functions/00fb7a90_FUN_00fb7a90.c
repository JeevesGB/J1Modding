// FUN_00fb7a90 at 00fb7a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00fb7a90(int param_1)

{
  int iVar1;
  
  _DAT_1000a028 = (*_DAT_10006010)(param_1 == 0,0x1000,0);
  if (_DAT_1000a028 != 0) {
    _DAT_1000a02c = FUN_00fb7948();
    if (_DAT_1000a02c == 3) {
      iVar1 = FUN_00fb8e0b(0x3f8);
    }
    else {
      if (_DAT_1000a02c != 2) {
        return 1;
      }
      iVar1 = FUN_00fb965c();
    }
    if (iVar1 != 0) {
      return 1;
    }
    (*_DAT_10006000)(_DAT_1000a028);
  }
  return 0;
}

