// FUN_005514e0 at 005514e0

void __thiscall FUN_005514e0(int *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *unaff_EDI;
  float local_c;
  float local_8;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    fVar1 = (float)param_1[3];
    if (((float)param_1[3] <= param_2) && (fVar1 = param_2, (float)param_1[7] < param_2)) {
      fVar1 = (float)param_1[7];
    }
    local_c = (float)param_1[4];
    if ((local_c <= param_3) && (local_c = (float)param_1[8], param_3 <= (float)param_1[8])) {
      local_c = param_3;
    }
    local_8 = (float)param_1[5];
    if ((local_8 <= param_4) && (local_8 = (float)param_1[9], param_4 <= (float)param_1[9])) {
      local_8 = param_4;
    }
    fVar2 = (float)iVar6;
    if (iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar6 = (int)ROUND((fVar2 * (fVar1 - (float)param_1[3])) /
                       ((float)param_1[7] - (float)param_1[3]));
    if (iVar6 == *param_1) {
      iVar6 = iVar6 + -1;
    }
    fVar1 = (float)param_1[1];
    if (param_1[1] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iVar5 = (int)ROUND((fVar1 * (local_c - (float)param_1[4])) /
                       ((float)param_1[8] - (float)param_1[4]));
    if (iVar5 == param_1[1]) {
      iVar5 = iVar5 + -1;
    }
    fVar1 = (float)param_1[2];
    if (param_1[2] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iVar3 = (int)ROUND((fVar1 * (local_8 - (float)param_1[5])) /
                       ((float)param_1[9] - (float)param_1[5]));
    if (iVar3 == param_1[2]) {
      iVar3 = iVar3 + -1;
    }
    uVar4 = (uint)*(byte *)((param_1[1] * iVar3 + iVar5) * *param_1 + param_1[0xb] + iVar6);
  }
  *unaff_EDI = uVar4 >> 5;
  unaff_EDI[1] = 1 << ((byte)uVar4 & 0x1f);
  return;
}

