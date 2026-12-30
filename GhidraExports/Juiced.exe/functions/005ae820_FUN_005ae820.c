// FUN_005ae820 at 005ae820

void __fastcall FUN_005ae820(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_006fd4d4;
  FUN_005aeb60();
  puVar1 = (undefined4 *)param_1[0x41];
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
    param_1[0x41] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x42];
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
    param_1[0x42] = 0;
  }
  if ((undefined4 *)param_1[0x61] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x61])(1);
    param_1[0x61] = 0;
  }
  if (param_1[0x43] != 0) {
    FUN_0059ade0();
    param_1[0x43] = 0;
  }
  if (param_1[0x62] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x62] = 0;
  }
  if (param_1[99] != 0) {
    thunk_FUN_00419ca3();
    param_1[99] = 0;
  }
  if (param_1[0x4b] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x47] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_LAB_006fd528;
  if (param_1[0x2d] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x2d] = 0;
  }
  *param_1 = &PTR_FUN_006fd51c;
  if (param_1[0xd] != 0) {
    FUN_0059ade0();
    param_1[0xd] = 0;
  }
  return;
}

