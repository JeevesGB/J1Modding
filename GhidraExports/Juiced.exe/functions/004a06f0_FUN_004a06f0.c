// FUN_004a06f0 at 004a06f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004a06f0(int param_1,float param_2)

{
  if (param_1 == 0) {
    if (_DAT_0071772c < param_2) {
      return 3;
    }
    if (_DAT_00717728 < param_2) {
      return 2;
    }
    if (_DAT_00717724 < param_2) {
      return 1;
    }
  }
  else {
    if (_DAT_0071772c < param_2) {
      return 6;
    }
    if (_DAT_00717728 < param_2) {
      return 5;
    }
    if (_DAT_00717724 < param_2) {
      return 4;
    }
  }
  return 0;
}

