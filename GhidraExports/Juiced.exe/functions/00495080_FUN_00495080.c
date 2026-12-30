// FUN_00495080 at 00495080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00495080(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int unaff_ESI;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar5 = SUB_0075dc74;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0) {
    bVar6 = DAT_0075df1c != 0;
    fVar1 = *(float *)(unaff_ESI + 0x10c);
    *(float *)(unaff_ESI + 300) = fVar1;
    if (bVar6) {
      fVar2 = *(float *)(unaff_ESI + 0x11c);
      fVar3 = *(float *)(unaff_ESI + 0x120);
      fVar4 = *(float *)(*(int *)(iVar5 + 4) + 0x1c);
      fVar7 = (float10)thunk_FUN_0040acbd();
      fVar7 = (float10)((fVar2 - fVar3) * fVar4) / fVar7;
      *(float *)(unaff_ESI + 300) = (float)((fVar7 * fVar7 + (float10)1.0) * (float10)fVar1);
    }
    if ((((*(int *)(*(int *)(unaff_ESI + 4) + 0x19c) != 0) || (*(int *)(iVar5 + 0x34) == 0)) ||
        (fVar1 = *(float *)(*(int *)(*(int *)(*(int *)(iVar5 + 0x34) + 0x10) + 0x1c) + 0x38),
        fVar1 < 0.0 != (fVar1 == 0.0))) &&
       ((*(int *)(unaff_ESI + 0x174) != 0 && (*(int *)(unaff_ESI + 0x170) == 0)))) {
      *(float *)(unaff_ESI + 300) =
           *(float *)(*(int *)(*(int *)(unaff_ESI + 4) + 0x168) + 0x340) * 0.25 +
           *(float *)(unaff_ESI + 0x14c) * *(float *)(unaff_ESI + 300);
    }
    if (*(float *)(unaff_ESI + 300) < DAT_00716954) {
      *(float *)(unaff_ESI + 300) = DAT_00716954;
    }
    fVar1 = (*(float *)(unaff_ESI + 300) - *(float *)(unaff_ESI + 0x130)) *
            *(float *)(*(int *)(iVar5 + 4) + 0x1c);
    fVar2 = _DAT_0071695c;
    if (0.0 < fVar1) {
      fVar2 = _DAT_00716958;
    }
    *(float *)(unaff_ESI + 0x130) = fVar1 * fVar2 + *(float *)(unaff_ESI + 0x130);
    fVar1 = *(float *)(unaff_ESI + 300);
    fVar2 = DAT_00716954;
    if ((DAT_00716954 <= fVar1) && (fVar2 = fVar1, 1.0 < fVar1)) {
      fVar2 = 1.0;
    }
    *(float *)(unaff_ESI + 300) = fVar2;
    fVar1 = *(float *)(unaff_ESI + 0x130);
    fVar2 = DAT_00716954;
    if ((DAT_00716954 <= fVar1) &&
       (fVar2 = *(float *)(unaff_ESI + 300), fVar1 <= *(float *)(unaff_ESI + 300))) {
      fVar2 = fVar1;
    }
    *(float *)(unaff_ESI + 0x130) = fVar2;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x130) = *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x508);
  }
  fVar1 = *(float *)(unaff_ESI + 0x130) * 10000.0;
  *(undefined4 *)(unaff_ESI + 0x8c) = *(undefined4 *)(unaff_ESI + 0x84);
  fVar7 = (float10)FUN_00554020(fVar1);
  *(float *)(unaff_ESI + 0x84) = (float)fVar7;
  *(undefined4 *)(unaff_ESI + 0x88) = *(undefined4 *)(unaff_ESI + 0x80);
  fVar8 = (float10)FUN_00554020(fVar1);
  *(float *)(unaff_ESI + 0x80) = (float)fVar8;
  if (*(int *)(unaff_ESI + 0x188) == 0) {
    if (0.5 < (float)fVar7) {
      *(undefined4 *)(unaff_ESI + 0x80) = 0;
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x84) = 0;
  }
  return;
}

