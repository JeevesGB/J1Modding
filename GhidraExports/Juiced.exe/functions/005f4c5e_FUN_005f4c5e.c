// FUN_005f4c5e at 005f4c5e

void __thiscall FUN_005f4c5e(int param_1,int param_2,int param_3,float *param_4)

{
  char *pcVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pcVar1 = pcVar5 + *(int *)(param_1 + 0x68) * 2;
  for (; pcVar5 < pcVar1; pcVar5 = pcVar5 + 2) {
    cVar2 = pcVar5[1];
    fVar3 = (float)(int)(char)((*pcVar5 == -0x80) + *pcVar5) * 0.007874016;
    *param_4 = fVar3;
    fVar4 = (float)(int)(char)((cVar2 == -0x80) + cVar2) * 0.007874016;
    param_4[1] = fVar4;
    fVar3 = (1.0 - fVar3 * fVar3) - fVar4 * fVar4;
    if (fVar3 < 0.0 == (fVar3 == 0.0)) {
      fVar3 = SQRT(fVar3);
    }
    else {
      fVar3 = 0.0;
    }
    param_4[2] = fVar3;
    param_4[3] = 1.0;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}

