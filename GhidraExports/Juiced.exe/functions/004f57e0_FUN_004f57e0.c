// FUN_004f57e0 at 004f57e0

void __fastcall FUN_004f57e0(undefined4 param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_2 + 200);
  *(undefined4 *)(param_2 + 0x32c) = 0;
  uVar4 = 0;
  if (*(int *)(iVar1 + 0x140) - *(int *)(iVar1 + 0x13c) >> 2 != 0) {
    do {
      if (uVar4 < (uint)(*(int *)(iVar1 + 0x140) - *(int *)(iVar1 + 0x13c) >> 2)) {
        iVar3 = *(int *)(*(int *)(iVar1 + 0x13c) + uVar4 * 4);
      }
      else {
        iVar3 = 0;
      }
      if (*(int *)(iVar3 + 0x2c) != 0) {
        *(float *)(param_2 + 0x32c) = *(float *)(iVar3 + 0x10) + *(float *)(param_2 + 0x32c);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(*(int *)(param_2 + 200) + 0x140) -
                            *(int *)(*(int *)(param_2 + 200) + 0x13c) >> 2));
  }
  if (*(float *)(iVar1 + 0x14c) == 0.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1.0 / *(float *)(iVar1 + 0x14c);
  }
  *(float *)(param_2 + 0x328) = fVar2;
  if (*(float *)(param_2 + 0x32c) == 0.0) {
    *(undefined4 *)(param_2 + 0x330) = 0;
    return;
  }
  *(float *)(param_2 + 0x330) = 1.0 / *(float *)(param_2 + 0x32c);
  return;
}

