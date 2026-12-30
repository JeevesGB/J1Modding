// FUN_00675bd0 at 00675bd0

void FUN_00675bd0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_006a74f0(param_1,0);
  if (param_1[0x2c] == 0) {
    FUN_006a6930(param_1);
    FUN_006a60f0(param_1);
    FUN_006a5630(param_1,0);
  }
  FUN_006a5020(param_1);
  if (param_1[0x2d] == 0) {
    if (param_1[0x3b] == 0) {
      FUN_006a35a0(param_1);
    }
    else {
      FUN_006a4200(param_1);
    }
  }
  else {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 1;
    (*(code *)*puVar1)();
  }
  if ((param_1[0x2a] < 2) && (param_1[0x2e] == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_006a2660(param_1,uVar2);
  FUN_006a1e20(param_1,0);
  FUN_00675b70(param_1);
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)param_1[0x59])(param_1);
  return;
}

