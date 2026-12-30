// FUN_005bdd20 at 005bdd20

undefined4 * __thiscall FUN_005bdd20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)param_1[0x1f];
  *param_1 = &PTR_FUN_006fdc20;
  if (puVar1 != (undefined4 *)0x0) {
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
  }
  if (param_1[0x18] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_LAB_006fdce8;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

