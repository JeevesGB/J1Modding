// FUN_0058fef0 at 0058fef0

void __thiscall FUN_0058fef0(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))();
  if (iVar1 == 0) {
    param_2 = -(param_2 * *(float *)(param_1 + 0x10));
  }
  else {
    param_2 = param_2 * *(float *)(param_1 + 0xc);
  }
  param_2 = param_2 + *(float *)(param_1 + 4);
  *(float *)(param_1 + 4) = param_2;
  if (param_2 <= 1.0) {
    if (param_2 < 0.0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    if (param_2 <= 1.0) {
      *(float *)(param_1 + 4) = param_2;
      return;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  return;
}

