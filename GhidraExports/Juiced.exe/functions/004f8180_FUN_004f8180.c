// FUN_004f8180 at 004f8180

void FUN_004f8180(float *param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5,
                 float param_6,int param_7)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int unaff_EBX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  
  uVar5 = param_3 + 1;
  if (uVar5 < param_4) {
    local_28 = param_3;
    uVar6 = *(uint *)(in_EAX + 0x4c);
    do {
      uVar7 = uVar6 + 1;
      if (uVar6 + 1 == param_4) {
        uVar7 = param_3;
      }
      piVar1 = *(int **)(unaff_EBX + 0x14);
      fVar2 = (float)*piVar1;
      if (*piVar1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar4 = (float)piVar1[1];
      if (piVar1[1] < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar3 = (float)piVar1[2];
      if (piVar1[2] < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_c = (float)piVar1[3];
      if (piVar1[3] < 0) {
        local_c = local_c + 4.2949673e+09;
      }
      local_c = local_c + fVar4;
      fVar2 = ((fVar3 + fVar2) - fVar2) * 0.0015625;
      fVar4 = (local_c - fVar4) * 0.0020833334;
      fVar3 = (float)(int)local_28;
      if ((int)local_28 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_18 = fVar3 * fVar2 + fVar3 * fVar2 + fVar2 * *param_1;
      local_14 = fVar4 * param_1[1] - fVar4 * *(float *)(param_2 + uVar6 * 4) * param_6;
      fVar3 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_20 = fVar3 * fVar2 + fVar3 * fVar2 + fVar2 * *param_1;
      local_1c = fVar4 * param_1[1] - fVar4 * *(float *)(param_2 + uVar7 * 4) * param_6;
      if ((param_7 != 0) && (*(float *)(param_2 + uVar7 * 4) != 0.0)) {
        fVar2 = fVar2 * 3.0;
        local_18 = fVar2 + local_18;
        fVar4 = fVar4 + fVar4;
        local_14 = fVar4 + local_14;
        local_20 = fVar2 + local_20;
        local_1c = fVar4 + local_1c;
        FUN_005173f0(unaff_EBX,&local_18,&local_20,0xff000000);
        local_18 = local_18 - fVar2;
        local_14 = local_14 - fVar4;
        local_20 = local_20 - fVar2;
        local_1c = local_1c - fVar4;
      }
      FUN_005173f0(unaff_EBX,&local_18,&local_20,*param_5);
      local_28 = local_28 + 1;
      uVar5 = uVar5 + 1;
      uVar6 = uVar7;
    } while (uVar5 < param_4);
  }
  return;
}

