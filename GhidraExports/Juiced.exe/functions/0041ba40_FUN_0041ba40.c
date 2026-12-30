// FUN_0041ba40 at 0041ba40

uint FUN_0041ba40(float param_1,float param_2,float param_3)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EDI;
  float10 fVar4;
  float local_14;
  
  uVar2 = 0;
  uVar3 = 0;
  local_14 = 3.4028235e+38;
  if (*(int *)(unaff_EDI + 0xc) - *(int *)(unaff_EDI + 8) >> 2 != 0) {
    do {
      pfVar1 = *(float **)(*(int *)(unaff_EDI + 8) + uVar3 * 4);
      fVar4 = (float10)FUN_00407c80((pfVar1[1] - param_2) * (pfVar1[1] - param_2) +
                                    (*pfVar1 - param_1) * (*pfVar1 - param_1) +
                                    (pfVar1[2] - param_3) * (pfVar1[2] - param_3));
      if (fVar4 < (float10)local_14) {
        local_14 = (float)fVar4;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_EDI + 0xc) - *(int *)(unaff_EDI + 8) >> 2));
  }
  return uVar2;
}

