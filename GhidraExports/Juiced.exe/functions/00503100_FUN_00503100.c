// FUN_00503100 at 00503100

void __fastcall FUN_00503100(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_006f605c;
  FUN_005041e0();
  FUN_005032f0();
  puVar1 = (undefined4 *)param_1[0x1f];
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
  DAT_0075e0a8 = 0;
  if (param_1[0x22] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x1a] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x16] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x12] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0xe] != 0) {
    FUN_0059ade0();
  }
  if (param_1[10] != 0) {
    FUN_0059ade0();
  }
  if (param_1[6] != 0) {
    FUN_0059ade0();
  }
  if (param_1[2] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

