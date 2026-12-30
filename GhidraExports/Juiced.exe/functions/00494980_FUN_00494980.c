// FUN_00494980 at 00494980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494980(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float unaff_EBX;
  int unaff_ESI;
  float10 extraout_ST0;
  float10 fVar5;
  float fStack_18;
  float fStack_14;
  
  fVar1 = *(float *)(*(int *)(unaff_ESI + 0xf4) + 0x180);
  if (fVar1 == 0.0) {
    fVar1 = DAT_007168f0;
  }
  fVar1 = _DAT_00724528 * fVar1;
  thunk_FUN_0040b048();
  iVar2 = thunk_FUN_0040b048();
  if (iVar2 == 0) {
    fVar5 = (float10)0.0;
  }
  else {
    fVar5 = (float10)*(float *)(iVar2 + 8);
  }
  fVar5 = (fVar5 + extraout_ST0) * (float10)0.5;
  fVar4 = ABS((float)fVar5);
  fStack_14 = fVar4 - _DAT_00724520;
  if (0.0 <= fStack_14) {
    if (_DAT_00724524 * 0.5 < fStack_14) {
      fStack_14 = _DAT_00724524 * 0.5;
    }
  }
  else {
    fStack_14 = 0.0;
  }
  if ((*(int *)(unaff_ESI + 0xc4) != 0) && (*(int *)(unaff_ESI + 0xc0) != 0)) {
    fStack_18 = 0.0;
    if (*(int *)(unaff_ESI + 0x188) == 0) {
      fVar1 = 0.0;
    }
    else {
      uVar3 = FUN_00424210(fVar4 * 250.0 + 48000.0);
      (**(code **)(**(int **)(unaff_ESI + 0xc0) + 0x20))(uVar3);
      (**(code **)(**(int **)(unaff_ESI + 0xc4) + 0x20))(uVar3);
      iVar2 = FUN_00407850((float)fVar5);
      if ((iVar2 < 0) && (*(int *)(*(int *)(*(int *)(unaff_ESI + 4) + 0x168) + 0x368) == 0)) {
        fVar1 = _DAT_0072451c * fVar1;
        fStack_18 = fStack_14 / _DAT_00724524;
      }
      else {
        fStack_18 = fStack_14 / _DAT_00724524;
      }
    }
    (**(code **)(**(int **)(unaff_ESI + 0xc0) + 0x1c))
              (*(float *)(unaff_ESI + 0x80) * *(float *)(unaff_ESI + 0x144) * fVar1 * fStack_18);
    (**(code **)(**(int **)(unaff_ESI + 0xc4) + 0x1c))
              (*(float *)(unaff_ESI + 0x148) * *(float *)(unaff_ESI + 0x84) *
               *(float *)(unaff_ESI + 0x144) * unaff_EBX);
  }
  return;
}

