// FUN_005f4993 at 005f4993

void __thiscall FUN_005f4993(int param_1,int param_2,int param_3,float *param_4)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  int extraout_ECX;
  
  psVar3 = (short *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                    *(int *)(param_1 + 0x20));
  psVar1 = psVar3 + *(int *)(param_1 + 0x68) * 2;
  for (; psVar3 < psVar1; psVar3 = psVar3 + 2) {
    sVar2 = psVar3[1];
    *param_4 = (float)(int)(short)((ushort)(*psVar3 == -0x8000) + *psVar3) * 3.051851e-05;
    param_4[1] = (float)(int)(short)((ushort)(sVar2 == -0x8000) + sVar2) * 3.051851e-05;
    param_4[2] = 1.0;
    param_4[3] = 1.0;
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

