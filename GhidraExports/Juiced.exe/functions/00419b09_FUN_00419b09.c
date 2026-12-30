// FUN_00419b09 at 00419b09

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00419b09(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int unaff_EDI;
  float10 fVar4;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  
  uStack00000018 = param_2;
  fVar4 = (float10)FUN_00505100();
  *(float *)(unaff_EDI + 200) = (float)(fVar4 + (float10)*(float *)(unaff_EDI + 200));
  iVar3 = FUN_00407de0();
  uStack00000018 = *(undefined4 *)(iVar3 + 8);
  uStack0000001c = *(undefined4 *)(iVar3 + 0xc);
  fVar4 = (float10)FUN_00505100();
  *(float *)(unaff_EDI + 200) =
       (float)((fVar4 + (float10)*(float *)(unaff_EDI + 200)) * (float10)0.25);
  iVar3 = FUN_00422cd0();
  if (iVar3 != 0) {
    *(undefined4 *)(unaff_EDI + 200) = 0;
  }
  if (*(int *)(unaff_EDI + 0x48) == -0x40800000) {
    *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_EDI + 200);
  }
  else {
    fVar2 = *(float *)(unaff_EDI + 200) - *(float *)(unaff_EDI + 0x48);
    fVar1 = *(float *)(unaff_EDI + 0x24);
    if (fVar1 < 500.0) {
      fVar1 = 500.0;
    }
    fVar1 = _DAT_00724274 * fVar1;
    if (fVar1 < fVar2) {
      fVar2 = fVar1;
    }
    if (fVar2 < -fVar1) {
      fVar2 = -fVar1;
    }
    *(float *)(unaff_EDI + 0x48) = fVar2 + *(float *)(unaff_EDI + 0x48);
  }
  fVar1 = *(float *)(unaff_EDI + 0x48);
  if (fVar1 < 0.0) {
    *(undefined4 *)(unaff_EDI + 0x48) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(unaff_EDI + 0x48) = 0x3f800000;
    return;
  }
  *(float *)(unaff_EDI + 0x48) = fVar1;
  return;
}

