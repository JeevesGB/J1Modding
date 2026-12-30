// FUN_00529e40 at 00529e40

void __thiscall FUN_00529e40(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (DAT_0075e14c == param_1) {
    DAT_0075e14c = 0;
  }
  if (param_2 == 0) {
    uVar1 = *param_3;
    *(float *)(param_1 + 0x28) = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
    *(float *)(param_1 + 0x2c) = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
    *(float *)(param_1 + 0x30) = (float)(uVar1 & 0xff) * 0.003921569;
    *(float *)(param_1 + 0x34) = (float)(uVar1 >> 0x18) * 0.003921569;
  }
  else if (param_2 == 1) {
    *(uint *)(param_1 + 0x24) = *param_3;
    return;
  }
  return;
}

