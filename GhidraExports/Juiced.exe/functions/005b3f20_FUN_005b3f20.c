// FUN_005b3f20 at 005b3f20

void __thiscall FUN_005b3f20(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  float10 fVar4;
  float10 fVar5;
  
  *(float *)(param_1 + 0x170) = *in_EAX;
  *(float *)(param_1 + 0x174) = in_EAX[1];
  *(float *)(param_1 + 0x178) = in_EAX[2];
  *(float *)(param_1 + 0x17c) = in_EAX[3];
  fVar1 = in_EAX[1];
  fVar3 = *in_EAX - *(float *)(param_1 + 0x130);
  fVar4 = (float10)in_EAX[2] - (float10)*(float *)(param_1 + 0x138);
  fVar5 = (float10)fpatan((float10)fVar3,fVar4);
  fVar2 = (float)-fVar5;
  *(float *)(param_1 + 0x144) = (float)-fVar5;
  fVar4 = (float10)fpatan(-((float10)fVar1 - (float10)*(float *)(param_1 + 0x134)),
                          SQRT((float10)fVar3 * (float10)fVar3 + fVar4 * fVar4));
  fVar4 = -fVar4;
  *(float *)(param_1 + 0x140) = (float)fVar4;
  if (fVar2 < 0.0) {
    *(float *)(param_1 + 0x144) = fVar2 + 6.2831855;
  }
  if (fVar4 < (float10)0.0) {
    *(float *)(param_1 + 0x140) = (float)(fVar4 + (float10)6.2831855);
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x148);
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x14c);
  }
  return;
}

