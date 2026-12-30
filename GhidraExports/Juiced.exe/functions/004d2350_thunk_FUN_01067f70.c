// thunk_FUN_01067f70 at 004d2350

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall thunk_FUN_01067f70(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (-1 < param_1) {
      if (param_1 < 9) {
        FUN_005b2d00(DAT_00727c74);
        return;
      }
    }
  }
  else {
    if (param_2 == 1) {
      FUN_0059c000("ui_crewmember_%02d",param_1);
      FUN_005b2d00(DAT_00727c74);
      return;
    }
    if (param_2 == 2) {
      FUN_005b2d00(DAT_00727c74);
    }
  }
  return;
}

