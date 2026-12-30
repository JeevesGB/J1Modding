// FUN_005f43de at 005f43de

void __thiscall FUN_005f43de(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int extraout_ECX;
  byte *pbVar3;
  undefined4 *puVar4;
  
  pbVar2 = (byte *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pbVar3 = pbVar2 + *(int *)(param_1 + 0x68);
  for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + 1) {
    puVar4 = (undefined4 *)((uint)*pbVar2 * 0x10 + *(int *)(param_1 + 0x38));
    *param_4 = *puVar4;
    param_4[1] = puVar4[1];
    puVar1 = param_4 + 3;
    param_4[2] = puVar4[2];
    param_4 = param_4 + 4;
    *puVar1 = puVar4[3];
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

