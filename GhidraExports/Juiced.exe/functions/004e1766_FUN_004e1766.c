// FUN_004e1766 at 004e1766

void __thiscall FUN_004e1766(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] + -1;
    uVar1 = param_1[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*param_1)(0);
      }
      else {
        (**(code **)*param_1)(1);
      }
    }
    DAT_0075df5c = 0;
  }
  if (param_2 != 0) {
    thunk_FUN_0042047c();
  }
  return;
}

