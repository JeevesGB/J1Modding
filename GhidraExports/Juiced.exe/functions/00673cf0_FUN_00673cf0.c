// FUN_00673cf0 at 00673cf0

void FUN_00673cf0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x6e];
  *puVar1 = FUN_00673c20;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x6f])(param_1);
  param_1[0x29] = 0;
  return;
}

