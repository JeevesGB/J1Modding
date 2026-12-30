// FUN_005f44c7 at 005f44c7

void __thiscall FUN_005f44c7(int param_1,int param_2,int param_3,float *param_4)

{
  byte *pbVar1;
  float fVar2;
  byte *pbVar3;
  int extraout_ECX;
  
  pbVar3 = (byte *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pbVar1 = pbVar3 + *(int *)(param_1 + 0x68) * 2;
  for (; pbVar3 < pbVar1; pbVar3 = pbVar3 + 2) {
    fVar2 = (float)*pbVar3 * 0.003921569;
    param_4[2] = fVar2;
    param_4[1] = fVar2;
    *param_4 = fVar2;
    param_4[3] = (float)pbVar3[1] * 0.003921569;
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

