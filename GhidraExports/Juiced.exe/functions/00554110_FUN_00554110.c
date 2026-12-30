// FUN_00554110 at 00554110

void __thiscall FUN_00554110(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar6 = *unaff_ESI * *param_1 +
          unaff_ESI[1] * param_1[1] + unaff_ESI[2] * param_1[2] + unaff_ESI[3] * param_1[3];
  if (0.0 <= fVar6) {
    local_30 = *param_1;
    local_2c = param_1[1];
    local_28 = param_1[2];
    local_24 = param_1[3];
  }
  else {
    fVar6 = -fVar6;
    pfVar3 = (float *)FUN_004ec2f0(0xbf800000);
    local_30 = *pfVar3;
    local_2c = pfVar3[1];
    local_28 = pfVar3[2];
    local_24 = pfVar3[3];
  }
  fVar4 = (float10)FUN_006b1010(fVar6);
  fVar6 = (float)fVar4;
  if ((fVar4 <= (float10)-1e-06) || (1e-06 <= fVar6)) {
    fVar4 = (float10)FUN_00407960(fVar6);
    fVar5 = (float10)FUN_00407960((1.0 - param_2) * fVar6);
    local_34 = (float)(fVar5 * (float10)(float)((float10)1.0 / fVar4));
    fVar5 = (float10)FUN_00407960(fVar6 * param_2);
    fVar5 = fVar5 * (float10)(float)((float10)1.0 / fVar4);
  }
  else {
    local_34 = 1.0 - param_2;
    fVar5 = (float10)param_2;
  }
  pfVar3 = (float *)FUN_004ec2f0(local_34);
  fVar6 = pfVar3[1];
  fVar1 = pfVar3[2];
  fVar2 = pfVar3[3];
  *unaff_EDI = *pfVar3 + (float)((float10)local_30 * fVar5);
  unaff_EDI[2] = fVar1 + (float)((float10)local_28 * fVar5);
  unaff_EDI[1] = fVar6 + (float)((float10)local_2c * fVar5);
  unaff_EDI[3] = fVar2 + (float)((float10)local_24 * fVar5);
  return;
}

