// FUN_004f2959 at 004f2959

void FUN_004f2959(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int unaff_ESI;
  float *unaff_EDI;
  int in_stack_00000024;
  
  pfVar6 = (float *)FUN_00407f40();
  fVar1 = unaff_EDI[3];
  fVar4 = *unaff_EDI;
  fVar5 = unaff_EDI[1];
  fVar2 = *pfVar6;
  fVar3 = pfVar6[1];
  *(float *)(unaff_ESI + 0x140) = unaff_EDI[2] + pfVar6[2];
  *(float *)(unaff_ESI + 0x138) = fVar4 + fVar2;
  *(float *)(unaff_ESI + 0x13c) = fVar5 + fVar3;
  *(float *)(unaff_ESI + 0x144) = fVar1;
  if (in_stack_00000024 != 0) {
    FUN_004eff20();
  }
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x104) * 4) =
       *(undefined4 *)(unaff_ESI + 0x138);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x108) * 4) =
       *(undefined4 *)(unaff_ESI + 0x13c);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x10c) * 4) =
       *(undefined4 *)(unaff_ESI + 0x140);
  return;
}

