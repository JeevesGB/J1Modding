// FUN_00407a90 at 00407a90

void __thiscall FUN_00407a90(undefined4 *param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *in_EAX;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_4;
  
  fVar6 = (float10)fcos((float10)param_2);
  fVar7 = (float10)fsin((float10)param_2);
  uVar1 = *param_1;
  fVar2 = (float)param_1[1];
  fVar3 = (float)param_1[2];
  fVar4 = (float)param_1[2];
  fVar5 = (float)param_1[1];
  in_EAX[3] = local_4;
  in_EAX[2] = (float)((float10)(float)fVar7 * (float10)fVar5 + fVar6 * (float10)fVar4);
  *in_EAX = uVar1;
  in_EAX[1] = (float)(fVar6 * (float10)fVar2 - (float10)(float)fVar7 * (float10)fVar3);
  return;
}

