// FUN_0054c370 at 0054c370

void __fastcall FUN_0054c370(float *param_1,float *param_2)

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
  float fVar22;
  float fVar23;
  float fVar24;
  float *in_EAX;
  
  fVar1 = param_2[1];
  fVar2 = param_1[1];
  fVar3 = param_2[3];
  fVar4 = param_1[3];
  fVar5 = param_2[2];
  fVar6 = param_1[2];
  fVar7 = *param_1;
  fVar8 = *param_2;
  fVar9 = param_2[5];
  fVar10 = param_1[1];
  fVar11 = param_2[4];
  fVar12 = *param_1;
  fVar13 = param_2[7];
  fVar14 = param_1[3];
  fVar15 = param_2[6];
  fVar16 = param_1[2];
  fVar17 = param_2[0xd];
  fVar18 = param_1[1];
  fVar19 = param_2[0xc];
  fVar20 = *param_1;
  fVar21 = param_2[0xf];
  fVar22 = param_1[3];
  fVar23 = param_2[0xe];
  fVar24 = param_1[2];
  in_EAX[2] = param_2[10] * param_1[2] +
              param_2[0xb] * param_1[3] + param_2[8] * *param_1 + param_2[9] * param_1[1];
  in_EAX[3] = fVar23 * fVar24 + fVar21 * fVar22 + fVar19 * fVar20 + fVar17 * fVar18;
  *in_EAX = fVar7 * fVar8 + fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  in_EAX[1] = fVar15 * fVar16 + fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10;
  return;
}

