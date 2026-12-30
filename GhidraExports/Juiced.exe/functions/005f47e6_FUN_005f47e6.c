// FUN_005f47e6 at 005f47e6

void __thiscall FUN_005f47e6(int param_1,int param_2,int param_3,float *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
  pcVar2 = (char *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  pcVar1 = pcVar2 + *(int *)(param_1 + 0x68) * 4;
  for (; pcVar2 < pcVar1; pcVar2 = pcVar2 + 4) {
    cVar3 = (char)((uint)*(undefined4 *)pcVar2 >> 8);
    *param_4 = (float)(int)(char)((*pcVar2 == -0x80) + *pcVar2) * 0.007874016;
    param_4[1] = (float)(int)(char)((cVar3 == -0x80) + cVar3) * 0.007874016;
    param_4[2] = 1.0;
    param_4[3] = (float)(byte)pcVar2[2] * 0.003921569;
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

