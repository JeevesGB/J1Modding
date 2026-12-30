// FUN_0041aff0 at 0041aff0

void __thiscall FUN_0041aff0(int param_1,float param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float fVar6;
  undefined4 local_90 [36];
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  if (uVar1 != 0) {
    local_90[0] = 0x3f800000;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    local_90[4] = 0;
    local_90[5] = 0x3f800000;
    local_90[6] = 0;
    local_90[7] = 0;
    local_90[8] = 0;
    local_90[9] = 0;
    local_90[10] = 0x3f800000;
    local_90[0xb] = 0;
    if ((uVar1 & 1) != 0) {
      fVar5 = (float10)FUN_00407910(param_2 * *(float *)(param_1 + 0x6c) +
                                    *(float *)(param_1 + 0x60));
      fVar6 = (float)fVar5;
      *(float *)(param_1 + 0x60) = (float)fVar5;
      if ((uVar1 & 8) != 0) {
        fVar5 = (float10)FUN_00407960(fVar6);
        fVar5 = (float10)FUN_00407910((float)(fVar5 * (float10)*(float *)(param_1 + 0x78) *
                                             (float10)0.02));
        fVar6 = (float)fVar5;
      }
      FUN_0041b620(fVar6);
      puVar2 = (undefined4 *)FUN_0041b4c0();
      puVar4 = local_90;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    uVar1 = *(uint *)(param_1 + 0x5c);
    if ((uVar1 & 2) != 0) {
      fVar5 = (float10)FUN_00407910(param_2 * *(float *)(param_1 + 0x70) + *(float *)(param_1 + 100)
                                   );
      fVar6 = (float)fVar5;
      *(float *)(param_1 + 100) = (float)fVar5;
      if ((uVar1 & 8) != 0) {
        fVar5 = (float10)FUN_00407960(fVar6);
        fVar5 = (float10)FUN_00407910((float)(fVar5 * (float10)*(float *)(param_1 + 0x78) *
                                             (float10)0.02));
        fVar6 = (float)fVar5;
      }
      FUN_0041b480(fVar6);
      puVar2 = (undefined4 *)FUN_0041b4c0();
      puVar4 = local_90;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    uVar1 = *(uint *)(param_1 + 0x5c);
    if ((uVar1 & 4) != 0) {
      fVar5 = (float10)FUN_00407910(param_2 * *(float *)(param_1 + 0x74) +
                                    *(float *)(param_1 + 0x68));
      fVar6 = (float)fVar5;
      *(float *)(param_1 + 0x68) = (float)fVar5;
      if ((uVar1 & 8) != 0) {
        fVar5 = (float10)FUN_00407960(fVar6);
        fVar5 = (float10)FUN_00407910((float)(fVar5 * (float10)*(float *)(param_1 + 0x78) *
                                             (float10)0.02));
        fVar6 = (float)fVar5;
      }
      FUN_0041b440(fVar6);
      puVar2 = (undefined4 *)FUN_0041b4c0();
      puVar4 = local_90;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    FUN_0041b4c0();
    puVar2 = local_90 + 0xc;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + 8);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_00534170();
  }
  return;
}

