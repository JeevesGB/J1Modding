// FUN_004e9340 at 004e9340

void FUN_004e9340(int param_1)

{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = thunk_FUN_0105de20(in_EAX);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xf0) != 0)) {
    if ((*(byte *)(param_1 + 0x49) & 0x10) != 0) {
      FUN_00486d50(*(int *)(iVar2 + 0xf0));
    }
    if (*(int *)(iVar2 + 0x138) == 0) {
      *(undefined4 *)(iVar2 + 0x148) = 0;
      FUN_004e72f0(param_1 + 0xc,*(undefined4 *)(iVar2 + 0xf0));
    }
    else {
      fVar1 = *(float *)(param_1 + 8) - *(float *)(iVar2 + 0x13c);
      if (fVar1 < 0.0 != (fVar1 == 0.0)) {
        return;
      }
      if ((*(byte *)(param_1 + 0x49) & 0x10) == 0) {
        *(float *)(iVar2 + 0x148) = *(float *)(iVar2 + 0x148) - fVar1;
      }
      else {
        *(undefined4 *)(iVar2 + 0x148) = 0;
        FUN_004e72f0(param_1 + 0xc,*(undefined4 *)(iVar2 + 0xf0));
      }
    }
    *(undefined4 *)(iVar2 + 0x13c) = *(undefined4 *)(param_1 + 8);
    puVar4 = (undefined4 *)(param_1 + 0xc);
    puVar5 = (undefined4 *)(iVar2 + 0xf8);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(iVar2 + 0x138) = 1;
    *(int *)(iVar2 + 200) = (int)ROUND(*(float *)(param_1 + 0x44));
    fVar1 = *(float *)(iVar2 + 0x148);
    if (-0.1 <= fVar1) {
      if (0.1 < fVar1) {
        fVar1 = 0.1;
      }
    }
    else {
      fVar1 = -0.1;
    }
    *(float *)(iVar2 + 0x148) = fVar1;
    fVar1 = *(float *)(iVar2 + 0x148) * 0.96;
    *(float *)(iVar2 + 0x148) = fVar1;
    if ((*(byte *)(iVar2 + 0x135) & 0x20) == 0) {
      FUN_004e6a70(fVar1);
    }
  }
  return;
}

