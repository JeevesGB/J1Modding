// FUN_005180b0 at 005180b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005180b0(float *param_1,float *param_2)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int unaff_ESI;
  bool bVar8;
  
  fVar1 = *param_1;
  if (0.0 <= fVar1) {
    if (3.4028235e+38 < fVar1) {
      fVar1 = 3.4028235e+38;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *param_1 = fVar1;
  fVar1 = param_1[1];
  if (0.0 <= fVar1) {
    if (3.4028235e+38 < fVar1) {
      fVar1 = 3.4028235e+38;
    }
  }
  else {
    fVar1 = 0.0;
  }
  param_1[1] = fVar1;
  *(int *)(*(int *)(unaff_ESI + 0x14) + 0x18) = (int)ROUND(*param_1);
  *(int *)(*(int *)(unaff_ESI + 0x14) + 0x1c) = (int)ROUND(param_1[1]);
  *(int *)(*(int *)(unaff_ESI + 0x14) + 0x20) = (int)ROUND(*param_2 - *param_1);
  bVar8 = DAT_0075e0f0 == unaff_ESI;
  *(int *)(*(int *)(unaff_ESI + 0x14) + 0x24) = (int)ROUND(param_2[1] - param_1[1]);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x14) + 0x28) = 0;
  *(undefined4 *)(*(int *)(unaff_ESI + 0x14) + 0x2c) = 0x3f800000;
  if (bVar8) {
    piVar2 = *(int **)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar2 + 0xbc))(piVar2,*(int *)(unaff_ESI + 0x14) + 0x18);
    piVar2 = *(int **)(unaff_ESI + 0x14);
    fVar1 = (float)piVar2[8];
    if (piVar2[8] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar3 = (float)piVar2[9];
    if (piVar2[9] < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*piVar2;
    if (*piVar2 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar5 = (float)piVar2[6];
    if (piVar2[6] < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar6 = (float)piVar2[1];
    if (piVar2[1] < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar7 = (float)piVar2[7];
    if (piVar2[7] < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    FUN_005046d0(*(undefined4 *)(piVar2[0xc] + 2000));
    FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x30) + 2000));
    _DAT_0079acc8 = 0;
    _DAT_0079accc = 0;
    _DAT_0079acb8 = 0;
    _DAT_0079acbc = 0x3f800000;
    _DAT_0079acb0 = (fVar4 - fVar5) * (2.0 / fVar1) - 1.0;
    _DAT_0079acb4 = (fVar6 - fVar7) * (-2.0 / fVar3) + 1.0;
    _DAT_0079acc0 = 2.0 / fVar1;
    _DAT_0079acc4 = -2.0 / fVar3;
  }
  return;
}

