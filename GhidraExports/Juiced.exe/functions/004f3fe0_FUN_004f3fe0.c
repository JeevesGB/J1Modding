// FUN_004f3fe0 at 004f3fe0

float10 FUN_004f3fe0(void)

{
  float fVar1;
  float fVar2;
  int unaff_ESI;
  float10 fVar3;
  undefined4 local_c;
  undefined4 local_4;
  
  local_4 = 0.0;
  local_c = 0.0;
  fVar1 = **(float **)(unaff_ESI + 0x104) * 9.549296;
  while( true ) {
    fVar2 = fVar1;
    if ((*(int *)(unaff_ESI + 0x108) - *(int *)(unaff_ESI + 0x104) & 0xfffffffcU) == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(*(int *)(unaff_ESI + 0x108) + -4);
    }
    if (fVar1 * 9.549296 <= fVar2) break;
    fVar3 = (float10)FUN_00554020(fVar2 * 0.10471976);
    fVar3 = fVar3 * (float10)*(float *)(unaff_ESI + 0x164) * (float10)*(float *)(unaff_ESI + 0x124)
            * (float10)(fVar2 * 0.10471976) * (float10)2.8;
    if (fVar3 <= (float10)local_4) {
      fVar1 = fVar2 + 250.0;
    }
    else {
      local_4 = (float)fVar3;
      fVar1 = fVar2 + 250.0;
      local_c = fVar2;
    }
  }
  fVar3 = (float10)FUN_00554020(local_c * 0.10471976);
  return fVar3 * (float10)*(float *)(unaff_ESI + 0x164) * (float10)*(float *)(unaff_ESI + 0x124) *
         (float10)2.8 * (float10)(local_c * 0.10471976);
}

