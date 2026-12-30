// FUN_005b2ee0 at 005b2ee0

void __thiscall FUN_005b2ee0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    fVar3 = *(float *)(iVar1 + 0x4c) * *(float *)(iVar1 + 0x54);
    local_10 = *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x54);
    local_8 = fVar3 * *(float *)(param_1 + 0x5c) + local_10;
    fVar4 = *(float *)(iVar1 + 0x50) * *(float *)(iVar1 + 0x58);
    local_c = *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x58);
    piVar2 = *(int **)(param_1 + 0x34);
    local_4 = fVar4 * *(float *)(param_1 + 0x60) + local_c;
    local_10 = fVar3 * *(float *)(param_1 + 100) + local_10;
    local_c = fVar4 * *(float *)(param_1 + 0x68) + local_c;
    if (piVar2 != (int *)0x0) {
      local_8 = local_8 + (float)piVar2[0xc];
      local_4 = local_4 + (float)piVar2[0xd];
      local_10 = local_10 + (float)piVar2[0xc];
      local_c = local_c + (float)piVar2[0xd];
      if ((*piVar2 == 9) || (*piVar2 == 10)) {
        FUN_0042e4f0(piVar2[0xb]);
      }
    }
    FUN_005173f0(param_2,&local_8,&local_10,*(undefined4 *)(param_1 + 0x10));
  }
  return;
}

