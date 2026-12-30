// FUN_0058d470 at 0058d470

void __fastcall FUN_0058d470(int param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *unaff_EDI;
  int local_8;
  
  if (0 < param_1) {
    iVar2 = in_EAX - (int)param_2;
    local_8 = param_1;
    do {
      fVar1 = *(float *)(iVar2 + (int)param_2);
      iVar7 = 0;
      *param_2 = fVar1 * *param_3 + *unaff_EDI;
      if (3 < param_4 + -1) {
        iVar6 = (param_4 - 5U >> 2) + 1;
        iVar7 = iVar6 * 4;
        pfVar3 = unaff_EDI + 1;
        pfVar4 = param_3 + 2;
        do {
          pfVar5 = pfVar4 + 4;
          iVar6 = iVar6 + -1;
          pfVar3[-1] = fVar1 * pfVar4[-1] + *pfVar3;
          *pfVar3 = fVar1 * *pfVar4 +
                    *(float *)((int)unaff_EDI + (-0x10 - (int)param_3) + (int)pfVar5);
          *(float *)((int)unaff_EDI + (-0x10 - (int)param_3) + (int)pfVar5) =
               fVar1 * pfVar4[1] + pfVar3[2];
          pfVar3[2] = fVar1 * pfVar4[2] + pfVar3[3];
          pfVar3 = pfVar3 + 4;
          pfVar4 = pfVar5;
        } while (iVar6 != 0);
      }
      if (iVar7 < param_4 + -1) {
        iVar6 = (param_4 + -1) - iVar7;
        pfVar3 = unaff_EDI + iVar7 + 1;
        do {
          iVar6 = iVar6 + -1;
          pfVar3[-1] = fVar1 * *(float *)((int)param_3 + (-4 - (int)unaff_EDI) + (int)(pfVar3 + 1))
                       + *pfVar3;
          pfVar3 = pfVar3 + 1;
        } while (iVar6 != 0);
      }
      param_2 = param_2 + 1;
      local_8 = local_8 + -1;
      unaff_EDI[param_4 + -1] = fVar1 * param_3[param_4];
    } while (local_8 != 0);
  }
  return;
}

