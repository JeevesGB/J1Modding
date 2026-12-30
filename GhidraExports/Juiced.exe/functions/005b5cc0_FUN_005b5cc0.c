// FUN_005b5cc0 at 005b5cc0

void __thiscall FUN_005b5cc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float fVar4;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_005b27b0(param_2);
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0xcc) == 0) {
      fVar4 = *(float *)(param_1 + 0x94) * *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x4c) *
              0.04;
      *(float *)(param_1 + 0xd0) = fVar4;
      local_10 = *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x44) +
                 *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x4c) * *(float *)(param_1 + 0xa4) +
                 fVar4 + fVar4;
      local_8 = ((*(float *)(param_1 + 0x94) + *(float *)(param_1 + 0xa4)) *
                 *(float *)(iVar1 + 0x4c) + *(float *)(iVar1 + 0x44)) * *(float *)(iVar1 + 0x54) -
                (fVar4 + fVar4);
      fVar4 = *(float *)(param_1 + 0x98) * *(float *)(iVar1 + 0x58) * *(float *)(iVar1 + 0x50) * 0.4
      ;
      *(float *)(param_1 + 0xd0) = fVar4;
      local_14 = *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x58) +
                 (*(float *)(param_1 + 0x98) * 0.5 + *(float *)(param_1 + 0xa8)) *
                 *(float *)(iVar1 + 0x58) * *(float *)(iVar1 + 0x50);
      local_c = local_14 - fVar4;
      local_4 = fVar4 + fVar4 + local_c;
    }
    else {
      fVar4 = *(float *)(param_1 + 0x98) * *(float *)(iVar1 + 0x58) * *(float *)(iVar1 + 0x50) *
              0.04;
      *(float *)(param_1 + 0xd0) = fVar4;
      local_c = *(float *)(iVar1 + 0x58) * *(float *)(iVar1 + 0x48) +
                *(float *)(param_1 + 0xa8) * *(float *)(iVar1 + 0x58) * *(float *)(iVar1 + 0x50) +
                fVar4 + fVar4;
      local_4 = ((*(float *)(param_1 + 0xa8) + *(float *)(param_1 + 0x98)) *
                 *(float *)(iVar1 + 0x50) + *(float *)(iVar1 + 0x48)) * *(float *)(iVar1 + 0x58) -
                (fVar4 + fVar4);
      fVar4 = *(float *)(param_1 + 0x94) * *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x4c) * 0.4
      ;
      *(float *)(param_1 + 0xd0) = fVar4;
      local_14 = *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x54) +
                 (*(float *)(param_1 + 0x94) * 0.5 + *(float *)(param_1 + 0xa4)) *
                 *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x4c);
      local_10 = local_14 - fVar4;
      local_8 = fVar4 + fVar4 + local_10;
    }
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      local_10 = local_10 + (float)piVar2[0xc];
      local_c = local_c + (float)piVar2[0xd];
      local_8 = local_8 + (float)piVar2[0xc];
      local_4 = local_4 + (float)piVar2[0xd];
      if ((*piVar2 == 9) || (*piVar2 == 10)) {
        FUN_0042e4f0(piVar2[0xb]);
      }
      iVar1 = **(int **)(param_1 + 0x34);
      if ((iVar1 == 9) || (iVar1 == 10)) {
        FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
      }
    }
    if (*(int *)(param_1 + 0xcc) == 0) {
      local_4 = local_14 + *(float *)(param_1 + 0xd0);
      local_8 = (local_8 - local_10) * *(float *)(param_1 + 0xc0) + local_10 +
                *(float *)(param_1 + 0xd0);
    }
    else {
      local_8 = local_14 + *(float *)(param_1 + 0xd0);
      local_4 = (local_4 - local_c) * *(float *)(param_1 + 0xc0) + local_c +
                *(float *)(param_1 + 0xd0);
    }
    if (*(int *)(param_1 + 0xd4) == 0) {
      if (*(int *)(param_1 + 0xdc) != 0) {
        FUN_00517850(*(int *)(param_1 + 0xdc),0xff323232,0xff323232,0xff323232,0xff323232,0,0);
        return;
      }
      FUN_005175b0(param_2,&local_8,0xff323232,0xff323232,0xff323232,0xff323232);
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 200);
    if (*(int *)(param_1 + 0xdc) != 0) {
      FUN_00517850(*(int *)(param_1 + 0xdc),uVar3,uVar3,uVar3,uVar3,0,0);
      return;
    }
    FUN_005175b0(param_2,&local_8,*(undefined4 *)(param_1 + 200),uVar3,uVar3,
                 *(undefined4 *)(param_1 + 200));
  }
  return;
}

