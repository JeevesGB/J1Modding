// FUN_005f434e at 005f434e

void __thiscall FUN_005f434e(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int extraout_ECX;
  undefined4 *puVar3;
  
  pbVar2 = (byte *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pbVar1 = pbVar2 + *(int *)(param_1 + 0x68) * 2;
  for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + 2) {
    puVar3 = (undefined4 *)((uint)*pbVar2 * 0x10 + *(int *)(param_1 + 0x38));
    *param_4 = *puVar3;
    param_4[1] = puVar3[1];
    param_4[2] = puVar3[2];
    param_4[3] = puVar3[3];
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

