// FUN_004bd8b0 at 004bd8b0

void FUN_004bd8b0(int param_1)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  
  fVar1 = 0.0;
  pfVar2 = (float *)(param_1 + in_EAX * 200);
  iVar3 = 5;
  do {
    if (fVar1 < *pfVar2) {
      fVar1 = *pfVar2;
    }
    if (fVar1 < pfVar2[1]) {
      fVar1 = pfVar2[1];
    }
    if (fVar1 < pfVar2[2]) {
      fVar1 = pfVar2[2];
    }
    if (fVar1 < pfVar2[3]) {
      fVar1 = pfVar2[3];
    }
    if (fVar1 < pfVar2[4]) {
      fVar1 = pfVar2[4];
    }
    if (fVar1 < pfVar2[5]) {
      fVar1 = pfVar2[5];
    }
    if (fVar1 < pfVar2[6]) {
      fVar1 = pfVar2[6];
    }
    if (fVar1 < pfVar2[7]) {
      fVar1 = pfVar2[7];
    }
    if (fVar1 < pfVar2[8]) {
      fVar1 = pfVar2[8];
    }
    if (fVar1 < pfVar2[9]) {
      fVar1 = pfVar2[9];
    }
    pfVar2 = pfVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

