// FUN_004060f0 at 004060f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004060f0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  undefined4 uVar3;
  
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (*(int *)(iVar2 + 400) == 0) {
      *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
      if (10.0 < *(float *)(*(int *)(iVar2 + 0x168) + 0x2b0)) {
        *(float *)(param_1 + 0xbc) =
             *(float *)(*(int *)(iVar2 + 0x168) + 0x2b0) * _DAT_00710478 + 1.0;
      }
      if (1.35 < *(float *)(param_1 + 0xbc)) {
        *(undefined4 *)(param_1 + 0xbc) = 0x3faccccd;
      }
      fVar1 = *(float *)(*(int *)(iVar2 + 0x168) + 0x1a0);
      if (0.0 < fVar1) {
        *(float *)(param_1 + 0xbc) = fVar1 * 0.018642804 * 0.5 + *(float *)(param_1 + 0xbc);
      }
      if (1.5 < *(float *)(param_1 + 0xbc)) {
        *(undefined4 *)(param_1 + 0xbc) = 0x3fc00000;
      }
      uVar3 = 0x3c23d70a;
    }
    else {
      uVar3 = 0x3ca3d70a;
      *(float *)(param_1 + 0xbc) = *(float *)(iVar2 + 0x194) * 0.8 + 1.0;
    }
    FUN_004062a0(uVar3);
    if ((DAT_0075e0dc != 0) && (1.0 < (float)extraout_ECX[0x2e])) {
      extraout_ECX[0x2e] = ((float)extraout_ECX[0x2e] - 1.0) * 0.975 + 1.0;
    }
    if (extraout_ECX[0x2a] != 0) {
      if (1.3 <= (float)extraout_ECX[0x2e]) {
        (**(code **)(*(int *)*extraout_ECX + 0x14))(0x3fc16a77,0);
        return;
      }
      (**(code **)(*(int *)*extraout_ECX + 0x14))((float)extraout_ECX[0x2e] * 1.1623551,0);
      return;
    }
    (**(code **)(*(int *)*extraout_ECX + 0x14))((float)extraout_ECX[0x2e] * 1.1623551,0);
  }
  return;
}

