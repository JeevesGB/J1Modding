// FUN_005355f0 at 005355f0

void FUN_005355f0(float *param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  int unaff_EBX;
  int iVar4;
  uint uVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar2 = *(uint *)(unaff_EBX + 8);
  fVar1 = -3.4028235e+38;
  uVar5 = 0;
  local_28 = 3.4028235e+38;
  local_2c = 3.4028235e+38;
  local_30 = 3.4028235e+38;
  local_1c = -3.4028235e+38;
  local_20 = -3.4028235e+38;
  if (3 < (int)uVar2) {
    pfVar3 = (float *)(*(int *)(unaff_EBX + 0xc) + 8);
    iVar4 = (uVar2 - 4 >> 2) + 1;
    uVar5 = iVar4 * 4;
    do {
      if (local_30 <= pfVar3[-2]) {
        if (local_20 < pfVar3[-2]) {
          local_20 = pfVar3[-2];
        }
      }
      else {
        local_30 = pfVar3[-2];
      }
      if (local_2c <= pfVar3[-1]) {
        if (local_1c < pfVar3[-1]) {
          local_1c = pfVar3[-1];
        }
      }
      else {
        local_2c = pfVar3[-1];
      }
      if (local_28 <= *pfVar3) {
        if (fVar1 < *pfVar3) {
          fVar1 = *pfVar3;
        }
      }
      else {
        local_28 = *pfVar3;
      }
      if (local_30 <= pfVar3[2]) {
        if (local_20 < pfVar3[2]) {
          local_20 = pfVar3[2];
        }
      }
      else {
        local_30 = pfVar3[2];
      }
      if (local_2c <= pfVar3[3]) {
        if (local_1c < pfVar3[3]) {
          local_1c = pfVar3[3];
        }
      }
      else {
        local_2c = pfVar3[3];
      }
      if (local_28 <= pfVar3[4]) {
        if (fVar1 < pfVar3[4]) {
          fVar1 = pfVar3[4];
        }
      }
      else {
        local_28 = pfVar3[4];
      }
      if (local_30 <= pfVar3[6]) {
        if (local_20 < pfVar3[6]) {
          local_20 = pfVar3[6];
        }
      }
      else {
        local_30 = pfVar3[6];
      }
      if (local_2c <= pfVar3[7]) {
        if (local_1c < pfVar3[7]) {
          local_1c = pfVar3[7];
        }
      }
      else {
        local_2c = pfVar3[7];
      }
      if (local_28 <= pfVar3[8]) {
        if (fVar1 < pfVar3[8]) {
          fVar1 = pfVar3[8];
        }
      }
      else {
        local_28 = pfVar3[8];
      }
      if (local_30 <= pfVar3[10]) {
        if (local_20 < pfVar3[10]) {
          local_20 = pfVar3[10];
        }
      }
      else {
        local_30 = pfVar3[10];
      }
      if (local_2c <= pfVar3[0xb]) {
        if (local_1c < pfVar3[0xb]) {
          local_1c = pfVar3[0xb];
        }
      }
      else {
        local_2c = pfVar3[0xb];
      }
      if (local_28 <= pfVar3[0xc]) {
        if (fVar1 < pfVar3[0xc]) {
          fVar1 = pfVar3[0xc];
        }
      }
      else {
        local_28 = pfVar3[0xc];
      }
      pfVar3 = pfVar3 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (uVar5 < uVar2) {
    pfVar3 = (float *)(uVar5 * 0x10 + *(int *)(unaff_EBX + 0xc));
    iVar4 = uVar2 - uVar5;
    do {
      if (local_30 <= *pfVar3) {
        if (local_20 < *pfVar3) {
          local_20 = *pfVar3;
        }
      }
      else {
        local_30 = *pfVar3;
      }
      if (local_2c <= pfVar3[1]) {
        if (local_1c < pfVar3[1]) {
          local_1c = pfVar3[1];
        }
      }
      else {
        local_2c = pfVar3[1];
      }
      if (local_28 <= pfVar3[2]) {
        if (fVar1 < pfVar3[2]) {
          fVar1 = pfVar3[2];
        }
      }
      else {
        local_28 = pfVar3[2];
      }
      pfVar3 = pfVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  param_1[3] = local_24;
  param_1[2] = (fVar1 + local_28) * 0.5;
  *param_1 = (local_20 + local_30) * 0.5;
  param_1[1] = (local_1c + local_2c) * 0.5;
  return;
}

