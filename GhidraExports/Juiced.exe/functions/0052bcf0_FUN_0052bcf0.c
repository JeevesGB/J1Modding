// FUN_0052bcf0 at 0052bcf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0052bcf0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  float10 fVar4;
  int *piStack_40;
  undefined4 uStack_3c;
  float *pfStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  uStack_2c = 0;
  uStack_30 = 0x52bd0b;
  (**(code **)*puVar3)();
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x164);
  if ((iVar1 == 0) || (iVar1 == 4)) {
    pfStack_38 = *(float **)(param_1 + 0x10);
    uStack_30 = 0;
    fStack_34 = 1.4013e-45;
    uStack_3c = 0x52be1c;
    (**(code **)((int)*pfStack_38 + 0x104))();
  }
  else {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x164);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(iVar1 + -4);
    }
    uStack_30 = 1;
    fStack_34 = 7.598412e-39;
    (**(code **)*puVar3)();
    if ((_DAT_0079fb14 & 1) == 0) {
      _DAT_0079fb14 = _DAT_0079fb14 | 1;
      _DAT_0079fb10 = 0.0;
      _DAT_0079fb04 = 0x3b03126f;
      _DAT_0079fb08 = 0x3b03126f;
    }
    _DAT_0079fb10 = _DAT_0079fb10 + 0.0005;
    _DAT_0079fb0c = 0x3b03126f;
    fStack_34 = *(float *)(param_1 + 0x10);
    pfStack_38 = (float *)0x52bda3;
    FUN_005046d0();
    _DAT_0079d858 = _DAT_0079d858 + 0.03488889;
    piStack_40 = *(int **)(param_1 + 0x10);
    fStack_34 = 1.4013e-45;
    pfStack_38 = &fStack_18;
    uStack_3c = 2;
    fVar4 = (float10)fsin((float10)_DAT_0079d858);
    uStack_10 = 0;
    uStack_c = 0;
    fStack_18 = (float)(fVar4 * (float10)30.0 + (float10)70.0);
    fVar4 = (float10)fcos((float10)_DAT_0079d858);
    fStack_14 = (float)(fVar4 * (float10)40.0 + (float10)_FUN_006fe8dc);
    (**(code **)(*piStack_40 + 0x1b4))();
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
  }
  (**(code **)*puVar3)(2);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x134);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(iVar1 + -4);
  }
  (**(code **)*puVar3)(3);
  piStack_40 = (int *)0x3f000000;
  uStack_3c = 0x3f000000;
  pfStack_38 = (float *)0x3f800000;
  fStack_34 = 1.0;
  FUN_005046d0(*(undefined4 *)(param_1 + 0x10));
  piStack_40 = (int *)0x42c60000;
  uStack_3c = 0x42c60000;
  pfStack_38 = (float *)(*(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x178) *
                        *(float *)(param_1 + 0x30));
  fStack_34 = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x178) *
              *(float *)(param_1 + 0x34);
  piVar2 = *(int **)(*(int *)(param_1 + 0x24) + 4);
  (**(code **)(*piVar2 + 0x48))(piVar2,0,&piStack_40,1);
  FUN_005046d0(*(undefined4 *)(param_1 + 0x10));
  return;
}

