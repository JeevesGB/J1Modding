// FUN_005c1690 at 005c1690

undefined4 __thiscall FUN_005c1690(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float local_8;
  
  iVar9 = *(int *)(param_1 + 0x84);
  fVar2 = (float)*(int *)(param_1 + 0x84);
  iVar8 = -1;
  local_8 = 0.0;
  if (iVar9 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar7 = iVar9 + -1;
  pfVar3 = (float *)(*(int *)(param_1 + 0x34) + -4 + iVar9 * 4);
  fVar1 = 1.0;
  if (3 < iVar9) {
    iVar9 = iVar9 + -3;
    do {
      if (*pfVar3 < fVar1) {
        fVar1 = *pfVar3;
        iVar8 = iVar7;
      }
      pfVar4 = pfVar3 + -1;
      if (*pfVar4 < fVar1) {
        iVar8 = iVar9 + 1;
        fVar1 = *pfVar4;
      }
      pfVar5 = pfVar3 + -2;
      if (*pfVar5 < fVar1) {
        fVar1 = *pfVar5;
        iVar8 = iVar9;
      }
      pfVar6 = pfVar3 + -3;
      if (*pfVar6 < fVar1) {
        iVar8 = iVar9 + -1;
        fVar1 = *pfVar6;
      }
      iVar7 = iVar7 + -4;
      local_8 = local_8 + *pfVar3 + *pfVar4 + *pfVar5 + *pfVar6;
      pfVar3 = pfVar3 + -4;
      iVar9 = iVar9 + -4;
    } while (2 < iVar7);
  }
  for (; -1 < iVar7; iVar7 = iVar7 + -1) {
    if (*pfVar3 < fVar1) {
      fVar1 = *pfVar3;
      iVar8 = iVar7;
    }
    local_8 = local_8 + *pfVar3;
    pfVar3 = pfVar3 + -1;
  }
  if ((fVar1 != (1.0 / fVar2) * local_8) && (iVar8 != -1)) {
    *param_2 = iVar8;
    return 1;
  }
  return 4;
}

