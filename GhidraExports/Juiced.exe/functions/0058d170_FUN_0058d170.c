// FUN_0058d170 at 0058d170

void FUN_0058d170(float param_1,int param_2,int param_3)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = 1.0;
  iVar6 = in_EAX + 1;
  iVar5 = 0;
  if (3 < iVar6) {
    iVar4 = (in_EAX - 3U >> 2) + 1;
    iVar5 = iVar4 * 4;
    pfVar2 = (float *)(param_3 + 4);
    pfVar3 = (float *)(param_2 + 0xc);
    do {
      iVar4 = iVar4 + -1;
      pfVar2[-1] = fVar1 * pfVar3[-3];
      *pfVar2 = fVar1 * param_1 * *(float *)((param_2 - param_3) + -0x10 + (int)(pfVar2 + 4));
      fVar1 = fVar1 * param_1 * param_1;
      pfVar2[1] = fVar1 * pfVar3[-1];
      fVar1 = fVar1 * param_1;
      pfVar2[2] = fVar1 * *pfVar3;
      fVar1 = fVar1 * param_1;
      pfVar2 = pfVar2 + 4;
      pfVar3 = pfVar3 + 4;
    } while (iVar4 != 0);
  }
  if (iVar5 < iVar6) {
    iVar6 = iVar6 - iVar5;
    pfVar2 = (float *)(param_3 + iVar5 * 4);
    do {
      iVar6 = iVar6 + -1;
      *pfVar2 = fVar1 * *(float *)((int)pfVar2 + (param_2 - param_3));
      fVar1 = fVar1 * param_1;
      pfVar2 = pfVar2 + 1;
    } while (iVar6 != 0);
  }
  return;
}

