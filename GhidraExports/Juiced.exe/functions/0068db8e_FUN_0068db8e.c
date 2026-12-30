// FUN_0068db8e at 0068db8e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_0068db8e(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = param_6 * param_6;
  fVar5 = param_6 * fVar4;
  fVar1 = param_6 * _DAT_0070c240 + _DAT_0070c250 + fVar4 * _DAT_0070c230 + fVar5 * _DAT_0070c220;
  fVar2 = param_6 * fRam0070c244 + fVar4 * fRam0070c234 + fVar5 * fRam0070c224;
  fVar3 = param_6 * fRam0070c248 + fVar4 * fRam0070c238 + fVar5 * fRam0070c228;
  fVar4 = param_6 * fRam0070c24c + fVar4 * fRam0070c23c + fVar5 * fRam0070c22c;
  *param_1 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) * fVar1 +
                      (float)((ulonglong)*param_4 >> 0x20) * fVar3 +
                      (float)((ulonglong)*param_3 >> 0x20) * fVar2 +
                      (float)((ulonglong)*param_5 >> 0x20) * fVar4,
                      (float)*param_2 * fVar1 + (float)*param_4 * fVar3 +
                      (float)*param_3 * fVar2 + (float)*param_5 * fVar4);
  return param_1;
}

