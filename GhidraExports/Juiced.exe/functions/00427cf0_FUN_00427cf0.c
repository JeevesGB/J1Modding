// FUN_00427cf0 at 00427cf0

void __thiscall FUN_00427cf0(float *param_1,float *param_2,float param_3)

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
  float *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar22 = param_3 * param_3;
  fVar23 = fVar22 * param_3;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = *in_EAX;
  fVar4 = in_EAX[1];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = *unaff_ESI;
  fVar8 = unaff_ESI[1];
  fVar9 = *param_1;
  fVar10 = param_1[1];
  fVar11 = *in_EAX;
  fVar12 = in_EAX[1];
  fVar19 = param_2[1];
  fVar13 = *param_2;
  fVar14 = *unaff_ESI;
  fVar15 = unaff_ESI[1];
  fVar20 = in_EAX[1];
  fVar16 = *param_1;
  fVar17 = param_1[1];
  fVar21 = *in_EAX;
  fVar18 = in_EAX[3];
  unaff_EDI[2] = (in_EAX[2] + in_EAX[2] + (-param_2[2] + param_1[2]) * param_3 +
                  ((((param_2[2] + param_2[2]) - in_EAX[2] * 5.0) + param_1[2] * 4.0) - unaff_ESI[2]
                  ) * fVar22 +
                 (((-param_2[2] + in_EAX[2] * 3.0) - param_1[2] * 3.0) + unaff_ESI[2]) * fVar23) *
                 0.5;
  *unaff_EDI = (fVar21 + fVar21 + (-fVar5 + fVar16) * param_3 +
                ((((fVar13 + fVar13) - fVar11 * 5.0) + fVar9 * 4.0) - fVar14) * fVar22 +
               (((-fVar5 + fVar3 * 3.0) - fVar1 * 3.0) + fVar7) * fVar23) * 0.5;
  unaff_EDI[1] = (fVar20 + fVar20 + (-fVar6 + fVar17) * param_3 +
                  ((((fVar19 + fVar19) - fVar12 * 5.0) + fVar10 * 4.0) - fVar15) * fVar22 +
                 (((-fVar6 + fVar4 * 3.0) - fVar2 * 3.0) + fVar8) * fVar23) * 0.5;
  unaff_EDI[3] = fVar18;
  return;
}

