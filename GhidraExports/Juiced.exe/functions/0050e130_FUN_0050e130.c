// FUN_0050e130 at 0050e130

void __fastcall FUN_0050e130(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_34;
  float local_30;
  float local_2c;
  float fStack_14;
  float local_4;
  
  thunk_FUN_01062030();
  iVar7 = _rand();
  fVar5 = (float)iVar7;
  if (iVar7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  iVar7 = _rand();
  fVar6 = (float)iVar7;
  if (iVar7 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar4 = *(float *)(param_1 + 0x60);
  fVar2 = *(float *)(param_1 + 0x60);
  fVar3 = *(float *)(param_1 + 0x60);
  if (*(int *)(param_1 + 4) == 0) {
    in_EAX[4] = 0.0;
    *in_EAX = (fVar5 * 3.051851e-05 * 0.5 - 0.25) * fVar3 + *in_EAX;
    in_EAX[1] = fVar4 + in_EAX[1];
    in_EAX[2] = (fVar6 * 1.5259255e-05 - 0.25) * fVar2 + in_EAX[2];
  }
  else {
    in_EAX[4] = -1.0;
  }
  in_EAX[0x13] = 0.0;
  in_EAX[0x14] = 0.0;
  in_EAX[0x15] = 0.0;
  in_EAX[0x16] = local_4;
  iVar7 = _rand();
  fVar5 = (float)iVar7;
  if (iVar7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  in_EAX[0x2b] = fVar5 * *(float *)(param_1 + 0x68) * 3.051851e-05 + *(float *)(param_1 + 100);
  iVar7 = _rand();
  fVar5 = (float)iVar7;
  if (iVar7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar8 = (float10)FUN_004078d0(fVar5 * 0.00019175345);
  fVar9 = (float10)FUN_00407960(fVar5 * 0.00019175345);
  in_EAX[0x17] = (float)fVar9;
  in_EAX[0x19] = (float)fVar8;
  in_EAX[0x1a] = local_4;
  in_EAX[0x18] = 0.0;
  fVar5 = *(float *)(param_1 + 0xa8);
  fVar6 = in_EAX[0x19];
  in_EAX[0x19] = fVar6 * fVar5;
  in_EAX[0x17] = in_EAX[0x17] * fVar5;
  in_EAX[0x18] = fVar5 * 0.0;
  in_EAX[0x1a] = in_EAX[0x1a];
  iVar7 = _rand();
  fVar2 = (float)iVar7;
  if (iVar7 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 * 3.051851e-05;
  iVar7 = _rand();
  fVar3 = (float)iVar7;
  if (iVar7 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = (1.0 - *(float *)(param_1 + 0xa0)) + fVar3 * 3.051851e-05 * *(float *)(param_1 + 0xa0);
  local_2c = fVar2 * *(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x7c);
  local_34 = (fVar2 * *(float *)(param_1 + 0x90) + *(float *)(param_1 + 0x70)) * fVar3;
  local_30 = (fVar2 * *(float *)(param_1 + 0x94) + *(float *)(param_1 + 0x74)) * fVar3;
  fVar3 = (fVar2 * *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x78)) * fVar3;
  if (local_2c < 0.0) {
    local_2c = 0.0;
  }
  if (local_34 < 0.0) {
    local_34 = 0.0;
  }
  if (local_30 < 0.0) {
    local_30 = 0.0;
  }
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  if (255.0 < local_2c) {
    local_2c = 255.0;
  }
  if (255.0 < local_34) {
    local_34 = 255.0;
  }
  if (255.0 < local_30) {
    local_30 = 255.0;
  }
  if (255.0 < fVar3) {
    fVar3 = 255.0;
  }
  in_EAX[0x1d] = fVar3;
  in_EAX[0x1b] = local_34;
  in_EAX[0x1c] = local_30;
  in_EAX[0x1e] = local_2c;
  in_EAX[9] = 0.0;
  in_EAX[8] = -1.0;
  in_EAX[0x23] = *in_EAX;
  in_EAX[0x24] = in_EAX[1];
  in_EAX[0x25] = in_EAX[2];
  in_EAX[0x26] = in_EAX[3];
  pfVar1 = in_EAX + 0x12;
  iVar7 = thunk_FUN_004069dd(pfVar1,0);
  if (iVar7 == 0) {
    *in_EAX = *in_EAX - fVar6 * fVar5 * 0.5;
    in_EAX[1] = in_EAX[1] - fStack_14 * 0.5;
    in_EAX[2] = in_EAX[2] - local_2c * 0.5;
    iVar7 = thunk_FUN_004069dd(pfVar1,0);
    if (iVar7 == 0) {
      in_EAX[4] = -1.0;
    }
  }
  *pfVar1 = *pfVar1 + 2.0;
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x140) != 0) {
    fVar8 = (float10)FUN_00505100();
    in_EAX[0x2c] = (float)fVar8;
    in_EAX[1] = *pfVar1;
    return;
  }
  in_EAX[0x2c] = 1.0;
  in_EAX[1] = *pfVar1;
  return;
}

