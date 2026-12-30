// FUN_00403800 at 00403800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403800(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int unaff_ESI;
  float10 fVar11;
  float10 fVar12;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  
  fVar9 = fStack_48;
  fVar8 = fStack_4c;
  fVar7 = local_50;
  if (*(int *)(unaff_ESI + 8) != 0) {
    local_54 = 1.0;
    FUN_00407b20();
    if (*(int *)(*(int *)(unaff_ESI + 8) + 0x440) != 0) {
      pfVar10 = (float *)FUN_00407b20();
      local_50 = local_50 + *pfVar10;
      local_54 = 2.0;
      fStack_4c = fStack_4c + pfVar10[1];
      fStack_48 = fStack_48 + pfVar10[2];
    }
    if (*(int *)(*(int *)(unaff_ESI + 8) + 0x444) != 0) {
      pfVar10 = (float *)FUN_00407b20();
      local_50 = local_50 + *pfVar10;
      fStack_4c = fStack_4c + pfVar10[1];
      fStack_48 = fStack_48 + pfVar10[2];
      local_54 = local_54 + 1.0;
    }
    fVar1 = 1.0 / local_54;
    fVar2 = fVar7 - local_50 * fVar1;
    fVar3 = fVar8 - fStack_4c * fVar1;
    fVar5 = fVar9 - fStack_48 * fVar1;
    fVar1 = fVar2 - *(float *)(unaff_ESI + 0x14c);
    fVar4 = fVar3 - *(float *)(unaff_ESI + 0x150);
    fVar6 = fVar5 - *(float *)(unaff_ESI + 0x154);
    *(float *)(unaff_ESI + 0x154) = fVar5;
    *(undefined4 *)(unaff_ESI + 0x158) = uStack_44;
    *(float *)(unaff_ESI + 0x14c) = fVar2;
    *(float *)(unaff_ESI + 0x150) = fVar3;
    if ((*(float *)(unaff_ESI + 0x15c) != local_54) ||
       (fVar11 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar4 * fVar4 + fVar6 * fVar6),
       (float10)100.0 < fVar11)) {
      *(float *)(unaff_ESI + 0x15c) = local_54;
      *(undefined4 *)(unaff_ESI + 0x160) = 0x3f800000;
    }
    fVar11 = (float10)FUN_00407960(*(float *)(unaff_ESI + 0x160) * 3.1415927 + 1.5707964);
    fVar11 = (float10)1.0 - (fVar11 + (float10)1.0) * (float10)0.5;
    *(undefined4 *)(unaff_ESI + 0x148) = uStack_44;
    fVar12 = (float10)1.0 - fVar11;
    *(float *)(unaff_ESI + 0x144) =
         (float)(fVar12 * (float10)fVar5 +
                (float10)(float)((float10)*(float *)(unaff_ESI + 0x144) * fVar11));
    *(float *)(unaff_ESI + 0x13c) =
         (float)((float10)fVar2 * fVar12) + (float)((float10)*(float *)(unaff_ESI + 0x13c) * fVar11)
    ;
    *(float *)(unaff_ESI + 0x140) =
         (float)((float10)fVar3 * fVar12) + (float)((float10)*(float *)(unaff_ESI + 0x140) * fVar11)
    ;
    if ((0.0 < *(float *)(unaff_ESI + 0x160)) &&
       (fVar1 = *(float *)(unaff_ESI + 0x160) - _DAT_007104d0 * *(float *)(unaff_ESI + 0xd0),
       *(float *)(unaff_ESI + 0x160) = fVar1, fVar1 < 0.0)) {
      *(undefined4 *)(unaff_ESI + 0x160) = 0;
    }
    *(undefined4 *)(unaff_ESI + 0x138) = uStack_44;
    *(float *)(unaff_ESI + 0x134) = fVar9 - *(float *)(unaff_ESI + 0x144);
    *(float *)(unaff_ESI + 300) = fVar7 - *(float *)(unaff_ESI + 0x13c);
    *(float *)(unaff_ESI + 0x130) = fVar8 - *(float *)(unaff_ESI + 0x140);
    *(float *)(unaff_ESI + 0x130) = *(float *)(unaff_ESI + 0x130) + 50.0;
    return;
  }
  return;
}

