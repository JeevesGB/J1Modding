// FUN_005579d0 at 005579d0

void __fastcall FUN_005579d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_006f91e4;
  if (param_1[5] != 0) {
    FUN_005545a0();
    puVar1 = (undefined4 *)param_1[5];
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    param_1[5] = 0;
  }
  if (param_1[4] != 0) {
    FUN_0059ade0();
    param_1[4] = 0;
  }
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        param_1[2] = 0;
        *param_1 = &PTR_LAB_006f66f4;
        return;
      }
      (**(code **)*puVar1)(1);
    }
    param_1[2] = 0;
  }
  *param_1 = &PTR_LAB_006f66f4;
  return;
}

