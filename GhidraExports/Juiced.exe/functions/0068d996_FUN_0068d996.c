// FUN_0068d996 at 0068d996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0068d996(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                    float param_6)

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
  
  fVar15 = param_6 * param_6;
  fVar16 = param_6 * fVar15;
  fVar11 = param_6 * _DAT_0070c280 + _DAT_0070c290 + fVar15 * _DAT_0070c270 + fVar16 * _DAT_0070c260
  ;
  fVar12 = param_6 * fRam0070c284 + fRam0070c294 + fVar15 * fRam0070c274 + fVar16 * fRam0070c264;
  fVar13 = param_6 * fRam0070c288 + fRam0070c298 + fVar15 * fRam0070c278 + fVar16 * fRam0070c268;
  fVar14 = param_6 * fRam0070c28c + fRam0070c29c + fVar15 * fRam0070c27c + fVar16 * fRam0070c26c;
  fVar15 = param_2[1];
  fVar16 = param_2[2];
  fVar1 = param_2[3];
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar5 = param_4[1];
  fVar6 = param_4[2];
  fVar7 = param_4[3];
  fVar8 = param_5[1];
  fVar9 = param_5[2];
  fVar10 = param_5[3];
  *param_1 = *param_2 * fVar11 + *param_3 * fVar12 + *param_4 * fVar13 + *param_5 * fVar14;
  param_1[1] = fVar15 * fVar11 + fVar2 * fVar12 + fVar5 * fVar13 + fVar8 * fVar14;
  param_1[2] = fVar16 * fVar11 + fVar3 * fVar12 + fVar6 * fVar13 + fVar9 * fVar14;
  param_1[3] = fVar1 * fVar11 + fVar4 * fVar12 + fVar7 * fVar13 + fVar10 * fVar14;
  return param_1;
}

