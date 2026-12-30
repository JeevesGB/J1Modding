// FUN_00fb6e80 at 00fb6e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00fb6e80(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    _DAT_10009a80 = (*_DAT_1000602c)();
    iVar1 = FUN_00fb7a90(1);
    if (iVar1 != 0) {
      _DAT_10009a8c = _DAT_10009a80 >> 8 & 0xff;
      _DAT_10009a88 = _DAT_10009a80 & 0xff;
      _DAT_10009a80 = _DAT_10009a80 >> 0x10;
      _DAT_10009a84 = _DAT_10009a88 * 0x100 + _DAT_10009a8c;
      iVar1 = FUN_00fb7147();
      if (iVar1 != 0) {
        _DAT_1000a158 = (*_DAT_10006028)();
        _DAT_10009a6c = FUN_00fb77e9();
        FUN_00fb72d3();
        FUN_00fb759c();
        FUN_00fb74e3();
        FUN_00fb7029();
        _DAT_10009a68 = _DAT_10009a68 + 1;
        goto LAB_00fb6f53;
      }
      FUN_00fb7aed();
    }
LAB_00fb6ee0:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (_DAT_10009a68 < 1) goto LAB_00fb6ee0;
      _DAT_10009a68 = _DAT_10009a68 + -1;
      if (_DAT_10009ab8 == 0) {
        FUN_00fb7067();
      }
      FUN_00fb748f();
      FUN_00fb719b();
      FUN_00fb7aed();
    }
    else if (param_2 == 3) {
      FUN_00fb7233(0);
    }
LAB_00fb6f53:
    uVar2 = 1;
  }
  return uVar2;
}

