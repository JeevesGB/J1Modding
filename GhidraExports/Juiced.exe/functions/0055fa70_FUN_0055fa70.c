// FUN_0055fa70 at 0055fa70

void __fastcall FUN_0055fa70(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_006f96c8;
  uVar2 = 0;
  if ((int)(param_1[5] - param_1[4]) >> 2 != 0) {
    do {
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((int)(param_1[5] - param_1[4]) >> 2));
  }
  puVar1 = (undefined4 *)param_1[2];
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
  if (param_1[4] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

