// FUN_00489570 at 00489570

void FUN_00489570(float *param_1)

{
  float *unaff_ESI;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00407c80(unaff_ESI[2] * unaff_ESI[2] +
                                unaff_ESI[1] * unaff_ESI[1] + *unaff_ESI * *unaff_ESI);
  *param_1 = (float)fVar1;
  fVar1 = (float10)1.0 / (fVar1 + (float10)1.1920929e-07);
  *unaff_ESI = (float)(fVar1 * (float10)*unaff_ESI);
  unaff_ESI[1] = (float)(fVar1 * (float10)unaff_ESI[1]);
  unaff_ESI[2] = (float)(fVar1 * (float10)unaff_ESI[2]);
  return;
}

