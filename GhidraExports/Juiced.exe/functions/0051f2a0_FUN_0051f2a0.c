// FUN_0051f2a0 at 0051f2a0

void __fastcall FUN_0051f2a0(float *param_1,float *param_2)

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
  float fVar19;
  float fVar20;
  float fVar21;
  float *in_EAX;
  
  fVar1 = param_1[2];
  fVar2 = param_2[2];
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  fVar5 = *param_2;
  fVar6 = *param_1;
  fVar7 = param_1[3];
  fVar8 = param_1[4];
  fVar9 = *param_2;
  fVar10 = param_1[6];
  fVar11 = param_2[2];
  fVar12 = param_1[5];
  fVar13 = param_2[1];
  fVar14 = param_1[7];
  fVar15 = param_1[0xc];
  fVar16 = *param_2;
  fVar17 = param_1[0xe];
  fVar18 = param_2[2];
  fVar19 = param_1[0xd];
  fVar20 = param_2[1];
  fVar21 = param_1[0xf];
  in_EAX[2] = param_1[9] * param_2[1] + param_1[10] * param_2[2] + param_1[8] * *param_2 +
              param_1[0xb];
  in_EAX[3] = fVar19 * fVar20 + fVar17 * fVar18 + fVar15 * fVar16 + fVar21;
  *in_EAX = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7;
  in_EAX[1] = fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9 + fVar14;
  return;
}

