// FUN_00407b2a at 00407b2a

void FUN_00407b2a(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *unaff_EBX;
  
  pfVar4 = (float *)FUN_00407b90();
  fVar1 = pfVar4[3];
  fVar2 = *pfVar4;
  fVar3 = pfVar4[1];
  unaff_EBX[2] = pfVar4[2] * 100.0;
  *unaff_EBX = fVar2 * 100.0;
  unaff_EBX[1] = fVar3 * 100.0;
  unaff_EBX[3] = fVar1;
  return;
}

