// FUN_0059cf40 at 0059cf40

undefined4 * __thiscall FUN_0059cf40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)param_1[3];
  *param_1 = &PTR_FUN_006fc8f4;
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
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

