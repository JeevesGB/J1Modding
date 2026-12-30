// FUN_005b56b0 at 005b56b0

void __thiscall FUN_005b56b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float fVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_005b27b0(param_2);
  if ((*(int *)(param_1 + 0x58) == 0) && (*(int *)(param_1 + 0xd0) != 0)) {
    iVar1 = *(int *)(param_1 + 0x30);
    fVar4 = (*(float *)(param_1 + 0xcc) - *(float *)(param_1 + 200)) * *(float *)(param_1 + 0xec) +
            *(float *)(param_1 + 200);
    *(float *)(param_1 + 200) = fVar4;
    local_8 = ((*(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0x94) + *(float *)(param_1 + 0x8c)
               ) * *(float *)(iVar1 + 0x4c) + *(float *)(iVar1 + 0x44)) * *(float *)(iVar1 + 0x54);
    local_4 = ((*(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x90)
               ) * *(float *)(iVar1 + 0x50) + *(float *)(iVar1 + 0x48)) * *(float *)(iVar1 + 0x58);
    local_24 = *(float *)(iVar1 + 0x58) * *(float *)(iVar1 + 0x50) * *(float *)(param_1 + 0x98);
    local_28 = local_24 * *(float *)(param_1 + 0xdc);
    local_20 = -local_28;
    local_14 = -(local_24 * *(float *)(param_1 + 0xd8));
    local_24 = local_24 * *(float *)(param_1 + 0xe0);
    local_1c = local_24;
    local_18 = local_20;
    local_10 = local_28;
    local_c = local_14;
    FUN_005b5660(fVar4);
    FUN_005b5660(fVar4);
    FUN_005b5660(fVar4);
    FUN_005b5660(fVar4);
    local_18 = local_18 + local_8;
    local_14 = local_14 + local_4;
    local_10 = local_10 + local_8;
    local_c = local_c + local_4;
    local_20 = local_20 + local_8;
    local_1c = local_1c + local_4;
    local_28 = local_28 + local_8;
    piVar2 = *(int **)(param_1 + 0x34);
    local_24 = local_24 + local_4;
    if (piVar2 != (int *)0x0) {
      local_18 = local_18 + (float)piVar2[0xc];
      local_14 = local_14 + (float)piVar2[0xd];
      local_10 = local_10 + (float)piVar2[0xc];
      local_c = local_c + (float)piVar2[0xd];
      local_20 = local_20 + (float)piVar2[0xc];
      local_1c = local_1c + (float)piVar2[0xd];
      local_28 = local_28 + (float)piVar2[0xc];
      local_24 = local_24 + (float)piVar2[0xd];
      if ((*piVar2 == 9) || (*piVar2 == 10)) {
        FUN_0042e4f0(piVar2[0xb]);
      }
    }
    local_18 = local_18 + 2.0;
    local_14 = local_14 - 2.0;
    local_10 = local_10 + 2.0;
    local_c = local_c - 2.0;
    local_20 = local_20 + 2.0;
    local_1c = local_1c - 2.0;
    local_28 = local_28 + 2.0;
    local_24 = local_24 - 2.0;
    FUN_00517b40(param_2,*(undefined4 *)(param_1 + 0xd0),&local_18,&local_20,&local_28,0xff000000,
                 0xff000000,0xff000000,0xff000000,0,0);
    uVar3 = *(undefined4 *)(param_1 + 0xd4);
    local_18 = local_18 - 2.0;
    local_14 = local_14 - -2.0;
    local_10 = local_10 - 2.0;
    local_c = local_c - -2.0;
    local_20 = local_20 - 2.0;
    local_1c = local_1c - -2.0;
    local_28 = local_28 - 2.0;
    local_24 = local_24 - -2.0;
    FUN_00517b40(param_2,*(undefined4 *)(param_1 + 0xd0),&local_18,&local_20,&local_28,uVar3,uVar3,
                 uVar3,uVar3,0,0);
  }
  return;
}

