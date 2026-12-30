// FUN_005048a0 at 005048a0

void __fastcall FUN_005048a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)param_1[0x51];
  *param_1 = &PTR_FUN_006f6070;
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
    param_1[0x51] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x52];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        param_1[0x52] = 0;
        FUN_00503100();
        return;
      }
      (**(code **)*puVar1)(1);
    }
    param_1[0x52] = 0;
  }
  FUN_00503100();
  return;
}

