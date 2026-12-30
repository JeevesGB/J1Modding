// FUN_0058d210 at 0058d210

void __fastcall
FUN_0058d210(int param_1,float *param_2,int param_3,float *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *unaff_EDI;
  float *local_18;
  int local_14;
  
  if (0 < param_1) {
    local_18 = param_2;
    local_14 = param_1;
    do {
      fVar1 = *(float *)((param_3 - (int)param_2) + (int)local_18);
      iVar7 = 0;
      fVar2 = fVar1 * *param_4 + *unaff_EDI;
      *local_18 = fVar2;
      if (3 < param_6 + -1) {
        iVar8 = (param_6 - 5U >> 2) + 1;
        iVar7 = iVar8 * 4;
        pfVar4 = (float *)(param_5 + 4);
        pfVar5 = param_4 + 3;
        pfVar6 = unaff_EDI + 2;
        do {
          pfVar3 = pfVar4 + 4;
          iVar8 = iVar8 + -1;
          pfVar6[-2] = (fVar1 * *(float *)((int)pfVar4 + ((int)param_4 - param_5)) +
                       *(float *)((int)unaff_EDI + (-0x10 - param_5) + (int)pfVar3)) -
                       fVar2 * *pfVar4;
          *(float *)((int)unaff_EDI + (-0x10 - param_5) + (int)pfVar3) =
               (fVar1 * pfVar5[-1] + *pfVar6) - fVar2 * pfVar4[1];
          *pfVar6 = (fVar1 * *pfVar5 + *(float *)((int)pfVar5 + ((int)unaff_EDI - (int)param_4))) -
                    fVar2 * pfVar4[2];
          *(float *)((int)pfVar5 + ((int)unaff_EDI - (int)param_4)) =
               (fVar1 * pfVar5[1] + pfVar6[2]) - fVar2 * pfVar4[3];
          pfVar4 = pfVar3;
          pfVar5 = pfVar5 + 4;
          pfVar6 = pfVar6 + 4;
        } while (iVar8 != 0);
      }
      if (iVar7 < param_6 + -1) {
        iVar8 = (param_6 + -1) - iVar7;
        pfVar4 = unaff_EDI + iVar7 + 1;
        do {
          pfVar5 = pfVar4 + 1;
          iVar8 = iVar8 + -1;
          pfVar4[-1] = (fVar1 * *(float *)((int)param_4 + (-4 - (int)unaff_EDI) + (int)pfVar5) +
                       *pfVar4) - fVar2 * *(float *)((param_5 - (int)unaff_EDI) + -4 + (int)pfVar5);
          pfVar4 = pfVar5;
        } while (iVar8 != 0);
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
      unaff_EDI[param_6 + -1] = fVar1 * param_4[param_6] - fVar2 * *(float *)(param_5 + param_6 * 4)
      ;
    } while (local_14 != 0);
  }
  return;
}

