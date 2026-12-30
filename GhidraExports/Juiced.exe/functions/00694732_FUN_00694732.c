// FUN_00694732 at 00694732

void FUN_00694732(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = param_1[1];
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *param_1;
    *(int *)(param_2 + 1) = (int)uVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = FUN_006aa1c0();
    uVar1 = PackedFloatingMUL(uVar1,0x4000000040000000);
    *param_3 = (int)uVar1;
  }
  FastExitMediaState();
  return;
}

