// FUN_005f4665 at 005f4665

void __thiscall FUN_005f4665(int param_1,int param_2,int param_3,float *param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pcVar1 = pcVar3 + *(int *)(param_1 + 0x68) * 2;
  for (; pcVar3 < pcVar1; pcVar3 = pcVar3 + 2) {
    cVar2 = pcVar3[1];
    *param_4 = (float)(int)(char)((*pcVar3 == -0x80) + *pcVar3) * 0.007874016;
    param_4[1] = (float)(int)(char)((cVar2 == -0x80) + cVar2) * 0.007874016;
    param_4[2] = 1.0;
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

