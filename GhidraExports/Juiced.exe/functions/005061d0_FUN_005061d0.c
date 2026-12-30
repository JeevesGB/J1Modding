// FUN_005061d0 at 005061d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005061d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_006f608c;
  if (param_1[0x1b] != 0) {
    FUN_0059ade0();
  }
  uVar2 = 0;
  if (param_1[0x22] != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[0x24] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x22]);
  }
  FUN_0059ade0();
  puVar1 = (undefined4 *)param_1[0x13];
  *param_1 = &PTR_FUN_006f6540;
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
    _DAT_0075e0cc = _DAT_0075e0cc - 1.0;
  }
  *param_1 = &PTR_LAB_006f6518;
  return;
}

