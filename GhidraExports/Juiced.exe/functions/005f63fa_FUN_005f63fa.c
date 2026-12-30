// FUN_005f63fa at 005f63fa

void FUN_005f63fa(uint param_1,int *param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float local_10 [3];
  
  uVar1 = 0;
  if (param_1 != 0) {
    do {
      if (2 < uVar1) goto LAB_005f6432;
      iVar2 = uVar1 * 8;
      uVar1 = uVar1 + 1;
      *(float *)(&stack0xffffffec + uVar1 * 4) = (float)*(double *)(*param_2 + iVar2);
    } while (uVar1 < param_1);
    if (2 < uVar1) goto LAB_005f6432;
  }
  pfVar3 = local_10 + uVar1;
  for (iVar2 = 3 - uVar1; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = 0.0;
    pfVar3 = pfVar3 + 1;
  }
LAB_005f6432:
  fVar4 = (float10)FUN_005e09f7();
  *param_3 = (double)fVar4;
  return;
}

