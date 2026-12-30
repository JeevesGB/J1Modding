// FUN_00419710 at 00419710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00419710(int param_1,float param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0xd8) == 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 8) + 0xc0);
    *puVar1 = *puVar1 & 0xfffffffb;
    FUN_0041b210(param_2);
    return;
  }
  local_30 = 0.0;
  if (*(int *)(param_1 + 0xcc) != 0) {
    local_30 = *(float *)(*(int *)(param_1 + 0xcc) + 0x10) * 0.05;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    fVar2 = *(float *)(param_1 + 0x24);
    fVar3 = *(float *)(param_1 + 0x20);
    fVar5 = (float10)FUN_00407910((param_2 * *(float *)(param_1 + 0xe8)) /
                                  (local_30 / *(float *)(param_1 + 0xe0) + 0.0125) +
                                  *(float *)(param_1 + 0xe4));
    *(float *)(param_1 + 0xe4) = (float)fVar5;
    fVar5 = (float10)FUN_00407960((float)(fVar5 * (float10)0.3));
    fVar6 = (float10)FUN_00407960(*(undefined4 *)(param_1 + 0xe4));
    fVar7 = 1.0 / *(float *)(param_1 + 0xe0);
    fVar5 = -(ABS(fVar6 + (float10)(float)fVar5) * (float10)fVar7 * (float10)local_30 *
             (float10)param_2) * (float10)*(float *)(param_1 + 0xec) * (float10)fVar2;
    fVar2 = (float)fVar5;
    *(float *)(param_1 + 0x60) = (float)fVar5;
    *(float *)(param_1 + 100) = (float)fVar5;
    *(float *)(param_1 + 0x68) = (float)fVar5;
    if (_DAT_00724288 < fVar3) {
      fVar7 = fVar7 * local_30;
      FUN_00407c90(DAT_00724284);
      FUN_00407c90(fVar7);
      *(float *)(param_1 + 0x60) = fVar2 + local_1c;
      *(float *)(param_1 + 100) = fVar2 + local_18;
      *(float *)(param_1 + 0x68) = fVar2 + local_20;
    }
    uVar4 = *(uint *)(param_1 + 0x5c);
    fVar2 = _DAT_00724280 * *(float *)(param_1 + 0xec);
    fVar3 = -fVar2;
    if ((uVar4 & 1) != 0) {
      if (fVar2 < *(float *)(param_1 + 0x60)) {
        *(float *)(param_1 + 0x60) = fVar2;
      }
      if (*(float *)(param_1 + 0x60) < fVar3) {
        *(float *)(param_1 + 0x60) = fVar3;
      }
    }
    if ((uVar4 & 2) != 0) {
      if (fVar2 < *(float *)(param_1 + 100)) {
        *(float *)(param_1 + 100) = fVar2;
      }
      if (*(float *)(param_1 + 100) < fVar3) {
        *(float *)(param_1 + 100) = fVar3;
      }
    }
    if ((uVar4 & 4) != 0) {
      if (fVar2 < *(float *)(param_1 + 0x68)) {
        *(float *)(param_1 + 0x68) = fVar2;
      }
      if (*(float *)(param_1 + 0x68) < fVar3) {
        *(float *)(param_1 + 0x68) = fVar3;
        FUN_0041b210(param_2);
        return;
      }
    }
  }
  FUN_0041b210(param_2);
  return;
}

