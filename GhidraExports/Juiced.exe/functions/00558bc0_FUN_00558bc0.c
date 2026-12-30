// FUN_00558bc0 at 00558bc0

void __thiscall FUN_00558bc0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float10 fVar10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_005341c0();
  local_8 = (float)param_2[0x15];
  local_c = (float)param_2[0x11];
  local_4 = (float)param_2[0x19];
  FUN_005341c0();
  fVar5 = *(float *)(param_3 + 0x44) - local_c;
  fVar9 = *(float *)(param_3 + 0x54) - local_8;
  fVar3 = *(float *)(param_3 + 100) - local_4;
  fVar10 = (float10)(**(code **)(*param_2 + 0x30))();
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 2000);
  (**(code **)(*piVar1 + 0x1a0))(piVar1,*(undefined4 *)(param_1 + 0x4c));
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x128);
  if (iVar4 == 0) {
    if (((float)(((float10)fVar5 * (float10)fVar5 +
                 (float10)fVar9 * (float10)fVar9 + (float10)fVar3 * (float10)fVar3) * fVar10) == 0.0
        ) || (*(int *)(param_1 + 0x58) == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 4;
    }
    iVar4 = *(int *)(param_1 + 0x50) + param_3 * 0x74;
    if (local_4 < *(float *)(*(int *)(param_1 + 0x50) + 0x58 + param_3 * 0x74)) {
      return;
    }
    if (*(float *)(iVar4 + 0x5c) <= local_4) {
      return;
    }
    uVar2 = *(uint *)(iVar4 + 0x60);
    if ((uVar2 & 1) != 0) {
      return;
    }
    if ((uVar2 & 4) != uVar6) {
      return;
    }
  }
  else {
    if (iVar4 != 1) {
      return;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x50) + 0x60 + param_3 * 0x74) & 2) == 0) {
      return;
    }
  }
  iVar7 = param_3 * 0x74;
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 2000);
  (**(code **)(*piVar1 + 400))
            (piVar1,0,*(undefined4 *)(*(int *)(param_1 + 0x50) + iVar7 + 0x6c),0,
             *(undefined4 *)(*(int *)(param_1 + 0x50) + 100 + iVar7));
  iVar4 = *(int *)(*(int *)(param_1 + 0x50) + 0x70 + iVar7);
  if (iVar4 != DAT_0075e124) {
    piVar1 = *(int **)(*(int *)(iVar4 + 0xc) + 2000);
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar4 + 8));
    DAT_0075e124 = iVar4;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x124);
  piVar8 = *(int **)(*(int *)(param_1 + 0x50) + iVar7);
  if (piVar1 != (int *)0x0) {
    piVar8 = piVar1;
  }
  if (((*(byte *)(param_3 + 0xc0) & 0x10) != 0) && (piVar8[2] == 0)) {
    local_c = 1.4013e-45;
    (**(code **)*piVar8)(8,&local_c);
  }
  local_c = 0.0;
  iVar4 = (**(code **)(*piVar8 + 0x1c))();
  if (iVar4 != 0) {
    do {
      FUN_00523a10();
      iVar4 = *(int *)(*(int *)(param_1 + 0x50) + 0x28 + iVar7);
      if (iVar4 == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 8) + 2000);
        iVar4 = *(int *)(param_1 + 0x50) + iVar7;
        (**(code **)(*piVar1 + 0x148))
                  (piVar1,5,0,0,*(undefined4 *)(iVar4 + 0x68),*(undefined4 *)(iVar4 + 0x20),
                   *(int *)(*(int *)(param_1 + 0x50) + 0x24 + iVar7) + -2);
      }
      else if (iVar4 == 1) {
        piVar1 = *(int **)(*(int *)(param_1 + 8) + 2000);
        iVar4 = *(int *)(param_1 + 0x50) + iVar7;
        (**(code **)(*piVar1 + 0x148))
                  (piVar1,4,0,0,*(undefined4 *)(iVar4 + 0x68),*(undefined4 *)(iVar4 + 0x20),
                   *(uint *)(iVar4 + 0x24) / 3);
      }
      fVar9 = (float)((int)local_c + 1);
      local_c = fVar9;
      fVar5 = (float)(**(code **)(*piVar8 + 0x1c))();
    } while ((uint)fVar9 < (uint)fVar5);
  }
  return;
}

