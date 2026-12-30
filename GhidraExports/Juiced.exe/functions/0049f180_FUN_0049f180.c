// FUN_0049f180 at 0049f180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049f180(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int unaff_EDI;
  float local_4;
  
  pfVar1 = *(float **)(*(int *)(unaff_EDI + 8) + 0x50c);
  FUN_0049f330();
  local_4 = *(float *)(*(int *)(unaff_EDI + 4) + 0x38);
  if (local_4 < 0.0) {
    local_4 = 0.0;
  }
  fVar2 = 0.7;
  if (local_4 < _DAT_00724548) {
    fVar3 = (_DAT_00724548 - local_4) / _DAT_00724548;
    fVar2 = 0.7 - fVar3;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    pfVar1[1] = fVar3 / _DAT_00724544 + pfVar1[1];
    *pfVar1 = fVar3 / _DAT_00724540 + *pfVar1;
  }
  pfVar1[7] = fVar2;
  *(undefined4 *)(unaff_EDI + 0x34) = *(undefined4 *)pfVar1[6];
  return;
}

