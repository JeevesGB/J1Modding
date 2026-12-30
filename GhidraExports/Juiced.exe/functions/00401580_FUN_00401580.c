// FUN_00401580 at 00401580

uint __fastcall FUN_00401580(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  param_1[1] = param_1[1] + -1;
  uVar1 = param_1[1];
  uVar2 = uVar1 & 0xfffffff;
  if ((uVar2 == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*param_1)(0);
      return 0;
    }
    (**(code **)*param_1)(1);
    uVar2 = 0;
  }
  return uVar2;
}

