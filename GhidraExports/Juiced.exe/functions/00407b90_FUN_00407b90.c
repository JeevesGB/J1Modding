// FUN_00407b90 at 00407b90

void FUN_00407b90(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int unaff_ESI;
  float *unaff_EDI;
  
  pfVar6 = (float *)FUN_00407f40();
  fVar1 = *(float *)(unaff_ESI + 0x144);
  fVar4 = *(float *)(unaff_ESI + 0x138);
  fVar5 = *(float *)(unaff_ESI + 0x13c);
  fVar2 = *pfVar6;
  fVar3 = pfVar6[1];
  unaff_EDI[2] = *(float *)(unaff_ESI + 0x140) - pfVar6[2];
  *unaff_EDI = fVar4 - fVar2;
  unaff_EDI[1] = fVar5 - fVar3;
  unaff_EDI[3] = fVar1;
  return;
}

