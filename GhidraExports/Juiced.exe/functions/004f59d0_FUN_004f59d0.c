// FUN_004f59d0 at 004f59d0

void FUN_004f59d0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int unaff_ESI;
  float10 fVar4;
  float10 fVar5;
  
  if (((*(int *)(unaff_ESI + 0x338) == 0) || (*(int *)(unaff_ESI + 0x33c) != 0)) ||
     (*(int *)(unaff_ESI + 0x368) == 1)) {
    iVar3 = *(int *)(unaff_ESI + 200);
    fVar4 = (float10)FUN_00554020(*(undefined4 *)(unaff_ESI + 0x358));
    fVar1 = *(float *)(iVar3 + 0x124);
    fVar2 = *(float *)(unaff_ESI + 0x348);
    fVar5 = (float10)FUN_004f72c0();
    fVar4 = (((float10)*(float *)(iVar3 + 0x164) - (float10)1.0) * fVar5 + (float10)1.0) *
            (float10)(float)(fVar4 * (float10)fVar1 * (float10)fVar2 * (float10)2.8);
    if ((*(int *)(unaff_ESI + 0x378) != 0) && (0.0 < *(float *)(unaff_ESI + 0x37c))) {
      fVar4 = fVar4 * (float10)*(float *)(iVar3 + 0x168);
    }
    *(float *)(unaff_ESI + 0x35c) = (float)(fVar4 + (float10)*(float *)(unaff_ESI + 0x35c));
  }
  iVar3 = *(int *)(unaff_ESI + 200);
  fVar1 = (1.0 - *(float *)(unaff_ESI + 0x348)) * *(float *)(iVar3 + 0x124);
  if ((*(int *)(iVar3 + 0x108) - *(int *)(iVar3 + 0x104) & 0xfffffffcU) == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = *(float *)(*(int *)(iVar3 + 0x108) + -4);
  }
  fVar1 = *(float *)(unaff_ESI + 0x35c) - (*(float *)(unaff_ESI + 0x358) / fVar2) * (fVar1 + fVar1);
  *(float *)(unaff_ESI + 0x35c) = fVar1;
  *(float *)(unaff_ESI + 0x360) = fVar1;
  return;
}

