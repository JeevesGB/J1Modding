// FUN_0050bf50 at 0050bf50

void __thiscall FUN_0050bf50(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x60) + 0x80);
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = *(float *)(*(int *)(in_EAX + 0x40) + 0x9c) / fVar2;
  *param_2 = fVar2;
  iVar1 = *(int *)(*(int *)(in_EAX + 0x60) + 0x80);
  fVar4 = (float)iVar1;
  if (iVar1 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar3 = (float)*(int *)(in_EAX + 0xc0);
  if (*(int *)(in_EAX + 0xc0) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar2 = (fVar4 - fVar3) * fVar2;
  if (fVar2 < 0.0) {
    *param_1 = 0.0;
    return;
  }
  *param_1 = fVar2;
  return;
}

