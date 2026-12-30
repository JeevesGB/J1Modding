// FUN_004f7830 at 004f7830

void FUN_004f7830(float param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int unaff_ESI;
  float10 fVar5;
  undefined4 local_c;
  
  iVar2 = *(int *)(unaff_ESI + 0x98);
  fVar5 = (float10)fptan((float10)param_2);
  fVar1 = (float)fVar5;
  fVar4 = (fVar1 * *(float *)(iVar2 + 0x4c)) / (param_3 * *(float *)(iVar2 + 0x54));
  fVar3 = (param_1 * *(float *)(iVar2 + 0x50)) / (param_3 * *(float *)(iVar2 + 0x58));
  fVar4 = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
  if (fVar4 < 6.2831855 == (fVar4 == 6.2831855)) {
    local_c = 1.0;
  }
  else {
    fVar5 = (float10)fcos((float10)fVar4 * (float10)0.5);
    local_c = (float)(((float10)*(float *)(*(int *)(unaff_ESI + 0x98) + 0x70) + (float10)1.0) *
                      (float10)0.5 -
                     ((float10)1.0 - (float10)*(float *)(*(int *)(unaff_ESI + 0x98) + 0x70)) * fVar5
                     * (float10)0.5);
  }
  iVar2 = *(int *)(unaff_ESI + 0x98);
  fVar3 = *(float *)(iVar2 + 100);
  fVar5 = (float10)fpatan((float10)fVar4 * (float10)*(float *)(iVar2 + 0x5c),(float10)1);
  fVar5 = (float10)fpatan((((float10)1.0 - (float10)*(float *)(iVar2 + 0x68)) * (float10)fVar4 +
                          fVar5 * (float10)*(float *)(iVar2 + 0x6c)) *
                          (float10)*(float *)(iVar2 + 0x5c),(float10)1);
  fVar5 = (float10)FUN_00407960((float)(fVar5 * (float10)*(float *)(iVar2 + 0x60)));
  fVar5 = ((float10)1.0 /
          (SQRT((float10)param_1 * (float10)param_1 +
                (float10)local_c * (float10)local_c * (float10)fVar1 * (float10)fVar1) +
          (float10)1.1920929e-07)) * fVar5 * (float10)fVar3;
  *param_4 = (float)((float10)local_c * fVar5 * (float10)fVar1 *
                     (float10)*(float *)(*(int *)(unaff_ESI + 0x98) + 0x54) * (float10)param_3);
  *param_5 = (float)(fVar5 * (float10)param_1 *
                     (float10)*(float *)(*(int *)(unaff_ESI + 0x98) + 0x58) * (float10)param_3);
  return;
}

