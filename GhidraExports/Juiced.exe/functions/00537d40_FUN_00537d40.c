// FUN_00537d40 at 00537d40

void FUN_00537d40(undefined4 param_1,float *param_2,uint param_3,int param_4,float *param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  float *pfVar6;
  int *unaff_EBX;
  int local_6c;
  
  *unaff_EBX = 0;
  if (2 < param_3) {
    fVar2 = *param_5 * param_5[4] + param_5[5] * param_5[1] + param_5[6] * param_5[2];
    bVar1 = *param_2 * param_5[4] + param_5[5] * param_2[1] + param_5[6] * param_2[2] < fVar2;
    local_6c = param_3 - 1;
    if (local_6c != 0) {
      pfVar6 = param_2 + 6;
      bVar4 = bVar1;
      do {
        if (bVar1) {
          pfVar5 = (float *)(*unaff_EBX * 0x10 + param_4);
          *pfVar5 = pfVar6[-6];
          pfVar5[1] = pfVar6[-5];
          pfVar5[2] = pfVar6[-4];
          pfVar5[3] = pfVar6[-3];
          *unaff_EBX = *unaff_EBX + 1;
          bVar1 = bVar4;
        }
        fVar3 = param_5[5] * pfVar6[-1] + param_5[4] * pfVar6[-2] + param_5[6] * *pfVar6;
        if (bVar1) {
          if (fVar2 < fVar3) {
            FUN_00538f10();
            *unaff_EBX = *unaff_EBX + 1;
            bVar4 = false;
            bVar1 = bVar4;
          }
        }
        else if (fVar3 < fVar2) {
          FUN_00538f10();
          *unaff_EBX = *unaff_EBX + 1;
          bVar4 = true;
          bVar1 = bVar4;
        }
        pfVar6 = pfVar6 + 4;
        local_6c = local_6c + -1;
      } while (local_6c != 0);
    }
    if (bVar1) {
      pfVar6 = (float *)(*unaff_EBX * 0x10 + param_4);
      *pfVar6 = param_2[param_3 * 4 + -4];
      pfVar6[1] = param_2[param_3 * 4 + -3];
      pfVar6[2] = param_2[param_3 * 4 + -2];
      pfVar6[3] = param_2[param_3 * 4 + -1];
      *unaff_EBX = *unaff_EBX + 1;
    }
    fVar3 = *param_2 * param_5[4] + param_5[5] * param_2[1] + param_5[6] * param_2[2];
    if (bVar1) {
      if (fVar3 <= fVar2) {
        return;
      }
    }
    else if (fVar2 <= fVar3) {
      return;
    }
    FUN_00538f10();
    *unaff_EBX = *unaff_EBX + 1;
  }
  return;
}

