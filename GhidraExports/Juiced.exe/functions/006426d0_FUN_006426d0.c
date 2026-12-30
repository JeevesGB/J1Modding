// FUN_006426d0 at 006426d0

void FUN_006426d0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[5];
  if (iVar1 != 100) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)(param_1);
  }
  if (param_2 != 0) {
    FUN_00642580(param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  FUN_00675bd0(param_1);
  (**(code **)param_1[0x55])(param_1);
  param_1[0x3a] = 0;
  param_1[5] = (param_1[0x2c] != 0) + 0x65;
  return;
}

