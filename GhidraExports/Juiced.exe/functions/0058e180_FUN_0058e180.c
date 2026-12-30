// FUN_0058e180 at 0058e180

void FUN_0058e180(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int unaff_EBX;
  int iVar8;
  
  if (in_EAX != 0) {
    iVar6 = param_2 - in_EAX;
    pfVar5 = (float *)(unaff_EBX + 8 + in_EAX * 4);
    do {
      fVar2 = 0.0;
      iVar6 = iVar6 + 1;
      in_EAX = in_EAX + -1;
      pfVar5 = pfVar5 + -1;
      iVar8 = in_EAX;
      if (3 < iVar6) {
        iVar3 = ((param_2 - in_EAX) - 4U >> 2) + 1;
        iVar8 = in_EAX + iVar3 * 4;
        pfVar4 = pfVar5;
        pfVar7 = (float *)(unaff_EBX + 8);
        do {
          iVar3 = iVar3 + -1;
          fVar2 = pfVar7[1] * pfVar4[1] +
                  *pfVar4 * *pfVar7 + pfVar7[-1] * pfVar4[-1] + pfVar7[-2] * pfVar4[-2] + fVar2;
          pfVar4 = pfVar4 + 4;
          pfVar7 = pfVar7 + 4;
        } while (iVar3 != 0);
      }
      if (iVar8 < param_2) {
        pfVar4 = (float *)(unaff_EBX + (iVar8 - in_EAX) * 4);
        do {
          iVar3 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          fVar1 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fVar2 = *(float *)(unaff_EBX + iVar3) * fVar1 + fVar2;
        } while (iVar8 < param_2);
      }
      *(float *)(param_1 + in_EAX * 4) = fVar2;
    } while (in_EAX != 0);
  }
  return;
}

