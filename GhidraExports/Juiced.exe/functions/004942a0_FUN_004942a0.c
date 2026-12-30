// FUN_004942a0 at 004942a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004942a0(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  float fStack_1c;
  
  if (DAT_0075e840 == 0) {
    return;
  }
  if (*(int *)(param_1[1] + 0x4ec) == 0) {
    uVar8 = DAT_00716908;
    if (param_1[0x62] == 0) {
      (**(code **)(*param_1 + 0x24))(DAT_007168f4);
      goto LAB_004942f7;
    }
  }
  else {
    uVar8 = 0;
  }
  (**(code **)(*param_1 + 0x24))(uVar8);
LAB_004942f7:
  param_1[0x5e] = param_1[0x5d];
  iVar7 = *(int *)(param_1[1] + 0x168);
  if ((*(int *)(iVar7 + 0x338) == 0) || (*(int *)(iVar7 + 0x33c) != 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  param_1[0x5d] = iVar7;
  iVar2 = *(int *)(param_1[1] + 0x168);
  iVar3 = *(int *)(iVar2 + 0x1a0);
  iVar7 = *(int *)(iVar2 + 0x19c);
  iVar4 = *(int *)(iVar2 + 0x1a4);
  param_1[0x3e] = *(int *)(iVar2 + 0x198);
  param_1[0x40] = iVar3;
  param_1[0x3f] = iVar7;
  param_1[0x41] = iVar4;
  iVar7 = param_1[1];
  param_1[0x45] = (int)(*(float *)(*(int *)(iVar7 + 0x168) + 0x358) * 9.549296);
  fVar5 = *(float *)(*(int *)(iVar7 + 0x168) + 0x344);
  if (fVar5 != 0.0) {
    param_1[0x5f] = 0;
  }
  fVar1 = DAT_007168a8;
  if ((param_1[0x5f] == 0) || (fVar5 != 0.0)) {
    if ((0.0 < (float)param_1[0x61]) &&
       ((fVar5 == 0.0 &&
        (fVar1 = (float)param_1[0x61] - _DAT_007168ac * fStack_1c, param_1[0x61] = (int)fVar1,
        fVar1 < 0.0)))) {
      param_1[0x61] = 0;
    }
  }
  else if ((float)param_1[0x60] == 0.0) {
    param_1[0x60] = param_1[0x45];
  }
  else if ((float)param_1[0x60] <= (float)param_1[0x45]) {
    fVar1 = (float)*(int *)(*(int *)(iVar7 + 0x168) + 0x368);
    if (*(int *)(*(int *)(iVar7 + 0x168) + 0x368) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * _DAT_007168b0 + (float)param_1[0x61];
    param_1[0x61] = (int)fVar1;
    if (DAT_007168a8 < fVar1) {
      param_1[0x61] = (int)DAT_007168a8;
    }
    param_1[0x60] = param_1[0x45];
  }
  else {
    param_1[0x5f] = 0;
    param_1[0x61] = (int)fVar1;
  }
  if ((1.0 < (float)param_1[0x52]) &&
     (fVar1 = (float)param_1[0x52] - _DAT_007168b8 * fStack_1c, param_1[0x52] = (int)fVar1,
     fVar1 < 1.0)) {
    param_1[0x52] = 0x3f800000;
  }
  if (*(int *)(*(int *)(iVar7 + 0x168) + 0x388) == 0) {
    param_1[0x43] = (int)fVar5;
  }
  else {
    fVar1 = fVar5 - (float)param_1[0x43];
    if (_DAT_00724530 < ABS(fVar1)) {
      fVar6 = _DAT_00716938;
      if (0.0 < fVar1) {
        fVar6 = _DAT_0071693c;
      }
      param_1[0x43] = (int)(fVar6 * fStack_1c * fVar1 + (float)param_1[0x43]);
    }
  }
  fVar1 = (float)param_1[0x43];
  param_1[0x43] = (int)((float)param_1[0x61] + fVar1);
  if ((float)param_1[0x61] + fVar1 < 0.0) {
    param_1[0x43] = 0;
  }
  if (1.0 < (float)param_1[0x43]) {
    param_1[0x43] = 0x3f800000;
  }
  if ((param_1[0x62] != 0) && (param_1[0x36] != 0)) {
    FUN_00494f60();
  }
  param_1[0x44] = (int)((fVar5 + (float)param_1[0x43]) * 0.5);
  if (param_1[0x62] == 0) {
    param_1[0x53] = DAT_0071690c;
  }
  else {
    param_1[0x53] = DAT_007168f8;
  }
  FUN_004953d0();
  FUN_00494980();
  FUN_00494630();
  FUN_00494b80();
  FUN_00494db0();
  return;
}

