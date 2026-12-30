// FUN_005c1bc0 at 005c1bc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005c1bc0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_ESI;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  param_2 = param_2 * 0x2c;
  piVar5 = (int *)(**(code **)(*(int *)(param_2 + *(int *)(param_1 + 0x14)) + 0x38))();
  piVar6 = (int *)(**(code **)(*(int *)(param_2 + *(int *)(param_1 + 0x14)) + 0x34))();
  param_2 = *(int *)(param_1 + 0x14) + param_2;
  (**(code **)*param_3)(&uStack_10);
  (**(code **)(*piVar5 + 0x4c))(piVar5,piVar6,uStack_10,uStack_c,param_3);
  (**(code **)(*piVar5 + 0x44))(piVar5,DAT_0079d990,param_3);
  if (((float)param_3[0x1e] != 0.0) && (*(float *)(unaff_ESI + 4) != 0.0)) {
    fVar2 = (float)*(int *)(param_2 + 4);
    if (*(int *)(param_2 + 4) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar4 = ((*(float *)(unaff_ESI + 0x1c) * *(float *)(unaff_ESI + 0x3c) +
             *(float *)(unaff_ESI + 0x20) * *(float *)(unaff_ESI + 0x40) +
             *(float *)(unaff_ESI + 0x24) * *(float *)(unaff_ESI + 0x44)) * (float)param_3[0x1e]) /
            (_DAT_0071d714 * *(float *)(unaff_ESI + 4));
    fVar3 = -_DAT_0071d750;
    if ((-_DAT_0071d750 <= fVar4) && (fVar3 = fVar4, _DAT_0071d750 < fVar4)) {
      fVar3 = _DAT_0071d750;
    }
    uVar7 = FUN_00424210(fVar2 / (fVar3 + 1.0));
    *(undefined4 *)(param_2 + 4) = uVar7;
  }
  uVar1 = *(uint *)(param_2 + 4);
  uVar8 = DAT_0075dc00;
  if ((DAT_0075dc00 <= uVar1) && (uVar8 = uVar1, 48000 < uVar1)) {
    uVar8 = 48000;
  }
  *(uint *)(param_2 + 4) = uVar8;
  if (*(uint *)(param_2 + 8) != uVar8) {
    *(uint *)(param_2 + 8) = uVar8;
    (**(code **)(*piVar6 + 0x44))(piVar6,uVar8);
  }
  return 0;
}

