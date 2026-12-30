// FUN_004a0570 at 004a0570

void FUN_004a0570(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  float local_20;
  float *local_1c;
  int local_14;
  
  local_1c = (float *)(param_1 + 0x30);
  piVar6 = (int *)(param_1 + 4);
  local_14 = 3;
  do {
    puVar5 = (undefined4 *)piVar6[-1];
    pfVar7 = (float *)0x0;
    bVar4 = true;
    local_20 = 0.0;
    if (puVar5 != (undefined4 *)*piVar6) {
      do {
        pfVar3 = (float *)*puVar5;
        if (pfVar7 == (float *)0x0) {
          pfVar7 = *(float **)(*piVar6 + -4);
        }
        fVar1 = *pfVar7;
        fVar2 = pfVar7[1];
        pfVar3[6] = pfVar3[2] - pfVar7[2];
        pfVar3[4] = *pfVar3 - fVar1;
        pfVar3[5] = pfVar3[1] - fVar2;
        pfVar3[7] = pfVar3[3];
        fVar8 = (float10)FUN_00407c80(pfVar3[6] * pfVar3[6] +
                                      pfVar3[5] * pfVar3[5] + pfVar3[4] * pfVar3[4]);
        pfVar3[8] = (float)fVar8;
        fVar8 = (float10)FUN_00407c80(pfVar3[6] * pfVar3[6] +
                                      pfVar3[5] * pfVar3[5] + pfVar3[4] * pfVar3[4]);
        fVar8 = (float10)1.0 / (fVar8 + (float10)1.1920929e-07);
        pfVar3[4] = (float)(fVar8 * (float10)pfVar3[4]);
        pfVar3[5] = (float)(fVar8 * (float10)pfVar3[5]);
        pfVar3[6] = (float)(fVar8 * (float10)pfVar3[6]);
        if (local_20 == 0.0) {
          local_20 = pfVar3[8];
        }
        if (bVar4) {
          pfVar3[10] = 0.0;
          bVar4 = false;
        }
        else {
          pfVar3[10] = pfVar7[10] + pfVar3[8];
        }
        puVar5 = puVar5 + 1;
        pfVar7 = pfVar3;
      } while (puVar5 != (undefined4 *)*piVar6);
      *local_1c = local_20 + pfVar3[10];
    }
    local_1c = local_1c + 1;
    piVar6 = piVar6 + 4;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  thunk_FUN_0105c530();
  FUN_004a0790();
  return;
}

