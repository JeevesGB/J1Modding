// FUN_00407d80 at 00407d80

void __fastcall FUN_00407d80(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *in_EAX;
  float local_4;
  
  fVar1 = param_2[2];
  fVar2 = param_1[2];
  fVar3 = param_2[1];
  fVar4 = param_1[1];
  fVar5 = *param_1;
  fVar6 = *param_2;
  fVar7 = param_2[4];
  fVar8 = *param_1;
  fVar9 = param_2[6];
  fVar10 = param_1[2];
  fVar11 = param_2[5];
  fVar12 = param_1[1];
  fVar13 = param_2[8];
  fVar14 = *param_1;
  fVar15 = param_2[10];
  fVar16 = param_1[2];
  fVar17 = param_2[9];
  fVar18 = param_1[1];
  in_EAX[3] = local_4;
  in_EAX[2] = fVar17 * fVar18 + fVar15 * fVar16 + fVar13 * fVar14;
  *in_EAX = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  in_EAX[1] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  return;
}

