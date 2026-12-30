// FUN_0058ad10 at 0058ad10

float10 __fastcall FUN_0058ad10(undefined4 param_1,int param_2)

{
  int in_EAX;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar4 = (float10)0.0;
  fVar5 = (float10)0.0;
  fVar6 = (float10)0.0;
  fVar7 = (float10)0.0;
  if (0 < unaff_EDI) {
    iVar3 = (unaff_EDI - 1U >> 2) + 1;
    pfVar1 = (float *)(param_2 + 4);
    pfVar2 = (float *)(in_EAX + 0xc);
    do {
      iVar3 = iVar3 + -1;
      fVar4 = (float10)pfVar1[-1] * (float10)pfVar2[-3] + fVar4;
      fVar5 = (float10)*(float *)((in_EAX - param_2) + -0x10 + (int)(pfVar1 + 4)) * (float10)*pfVar1
              + fVar5;
      fVar6 = (float10)pfVar1[1] * (float10)pfVar2[-1] + fVar6;
      fVar7 = (float10)pfVar1[2] * (float10)*pfVar2 + fVar7;
      pfVar1 = pfVar1 + 4;
      pfVar2 = pfVar2 + 4;
    } while (iVar3 != 0);
  }
  return fVar7 + fVar6 + fVar5 + fVar4;
}

