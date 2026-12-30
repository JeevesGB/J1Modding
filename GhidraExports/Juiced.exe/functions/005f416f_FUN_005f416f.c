// FUN_005f416f at 005f416f

void __thiscall FUN_005f416f(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int extraout_ECX;
  byte *pbVar2;
  
  pbVar1 = (byte *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pbVar2 = pbVar1 + *(int *)(param_1 + 0x68);
  for (; pbVar1 < pbVar2; pbVar1 = pbVar1 + 1) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = (float)*pbVar1 * 0.003921569;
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

