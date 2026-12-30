// FUN_0058d380 at 0058d380

void __fastcall FUN_0058d380(int param_1,float *param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  if (0 < in_EAX) {
    param_1 = param_1 - (int)param_2;
    local_8 = in_EAX;
    do {
      iVar5 = 0;
      *param_2 = *(float *)(param_1 + (int)param_2) + *param_5;
      if (3 < param_4 + -1) {
        iVar6 = (param_4 - 5U >> 2) + 1;
        iVar5 = iVar6 * 4;
        pfVar2 = param_5 + 1;
        pfVar3 = (float *)(param_3 + 8);
        do {
          pfVar4 = pfVar3 + 4;
          iVar6 = iVar6 + -1;
          pfVar2[-1] = *pfVar2 - pfVar3[-1] * *param_2;
          *pfVar2 = *(float *)((int)param_5 + (-0x10 - param_3) + (int)pfVar4) - *pfVar3 * *param_2;
          *(float *)((int)param_5 + (-0x10 - param_3) + (int)pfVar4) =
               pfVar2[2] - pfVar3[1] * *param_2;
          pfVar2[2] = pfVar2[3] - pfVar3[2] * *param_2;
          pfVar2 = pfVar2 + 4;
          pfVar3 = pfVar4;
        } while (iVar6 != 0);
      }
      if (iVar5 < param_4 + -1) {
        pfVar2 = (float *)(param_3 + 4 + iVar5 * 4);
        do {
          iVar6 = iVar5 + 1;
          param_5[iVar5] = *(float *)((int)pfVar2 + ((int)param_5 - param_3)) - *pfVar2 * *param_2;
          pfVar2 = pfVar2 + 1;
          iVar5 = iVar6;
        } while (iVar6 < param_4 + -1);
      }
      fVar1 = *param_2;
      param_2 = param_2 + 1;
      local_8 = local_8 + -1;
      param_5[param_4 + -1] = -(fVar1 * *(float *)(param_3 + param_4 * 4));
    } while (local_8 != 0);
  }
  return;
}

