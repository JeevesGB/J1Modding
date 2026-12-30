// FUN_0050c830 at 0050c830

void __fastcall FUN_0050c830(float *param_1,int param_2)

{
  float *pfVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  float local_24;
  
  pfVar1 = param_1 + *(int *)(param_2 + 100) * 2 + 4;
  cVar2 = *(char *)pfVar1;
  cVar3 = *(char *)((int)pfVar1 + 1);
  cVar4 = *(char *)((int)pfVar1 + 2);
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  in_EAX[3] = local_24;
  in_EAX[2] = (float)(int)cVar4 * 2.2 + fVar7;
  *in_EAX = (float)(int)cVar2 * 2.2 + fVar5;
  in_EAX[1] = (float)(int)cVar3 * 2.2 + fVar6;
  return;
}

