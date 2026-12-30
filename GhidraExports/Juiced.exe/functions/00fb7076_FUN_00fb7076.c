// FUN_00fb7076 at 00fb7076

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb7076(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  FUN_00fb711b();
  if (_DAT_10009abc == 1) {
    uVar1 = (*_DAT_10006038)(param_1);
    (*_DAT_10006034)(uVar1);
  }
  _DAT_10009ab8 = 1;
  DAT_10009ab4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((_DAT_1000a150 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(_DAT_1000a14c - 4), _DAT_1000a150 <= puVar2)) {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
        }
        puVar2 = puVar2 + -1;
      } while (_DAT_1000a150 <= puVar2);
    }
    FUN_00fb712d(0x10007014,0x10007018);
  }
  FUN_00fb712d(0x1000701c,0x10007020);
  if (param_3 == 0) {
    _DAT_10009abc = 1;
    (*_DAT_10006030)(param_1);
    return;
  }
  FUN_00fb7124();
  return;
}

