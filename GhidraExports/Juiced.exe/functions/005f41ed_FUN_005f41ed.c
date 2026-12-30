// FUN_005f41ed at 005f41ed

void __thiscall FUN_005f41ed(int param_1,int param_2,int param_3,float *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int extraout_ECX;
  
  pbVar2 = (byte *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pbVar1 = pbVar2 + *(int *)(param_1 + 0x68) * 2;
  for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + 2) {
    *param_4 = (float)(*pbVar2 >> 5) * 0.14285715;
    param_4[1] = (float)(*pbVar2 >> 2 & 7) * 0.14285715;
    param_4[2] = (float)(*pbVar2 & 3) * 0.33333334;
    param_4[3] = (float)pbVar2[1] * 0.003921569;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -4);
    param_1 = extraout_ECX;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}

