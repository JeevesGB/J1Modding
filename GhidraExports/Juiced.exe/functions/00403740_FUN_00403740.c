// FUN_00403740 at 00403740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403740(float param_1,float param_2,float param_3)

{
  float fVar1;
  int in_EAX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)param_1 - (float10)*(float *)(in_EAX + 0x24);
  param_2 = param_2 - *(float *)(in_EAX + 0x28);
  fVar3 = (float10)param_3 - (float10)*(float *)(in_EAX + 0x2c);
  fVar4 = (float10)param_2;
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
  fVar1 = (float)fVar5;
  if ((float10)0.0 < fVar5) {
    fVar5 = (float10)1.0 - (float10)_DAT_007104d8 / (float10)fVar1;
    if ((float10)0.0 <= fVar5) {
      if ((float10)1.0 < fVar5) {
        fVar5 = (float10)1.0;
      }
    }
    else {
      fVar5 = (float10)0.0;
    }
    fVar4 = fVar5 * (float10)_DAT_007104d4 + (float10)param_2;
  }
  fVar5 = (float10)fpatan(-fVar4,(float10)fVar1);
  *(undefined4 *)(in_EAX + 0x3c) = 0;
  *(undefined4 *)(in_EAX + 0x54) = 0;
  *(undefined4 *)(in_EAX + 0x58) = 0;
  *(undefined4 *)(in_EAX + 0x5c) = 0;
  *(undefined4 *)(in_EAX + 100) = 0;
  *(undefined4 *)(in_EAX + 0x68) = 0;
  *(undefined4 *)(in_EAX + 0x6c) = 0;
  *(float *)(in_EAX + 0x34) = (float)-fVar5;
  fVar2 = (float10)fpatan(fVar2,fVar3);
  *(float *)(in_EAX + 0x38) = (float)-fVar2;
  FUN_00402b50();
  return;
}

