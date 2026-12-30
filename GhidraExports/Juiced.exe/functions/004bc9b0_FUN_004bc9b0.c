// FUN_004bc9b0 at 004bc9b0

float10 FUN_004bc9b0(void)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar5 = (float10)0.0;
  bVar2 = true;
  piVar3 = (int *)(*(int *)(SUB_0075dc74 + 0x80) + 0xc);
  iVar4 = 8;
  do {
    iVar1 = *piVar3;
    fVar6 = (float10)*(int *)(iVar1 + 0x70);
    fVar7 = fVar6;
    if ((float10)1000.0 < fVar6) {
      fVar7 = (float10)1000.0;
    }
    fVar5 = fVar7 + fVar5;
    if (fVar6 < (float10)1000.0) {
      bVar2 = false;
    }
    if (*(int *)(iVar1 + 0x2f0) == 0) {
      bVar2 = false;
    }
    else {
      fVar5 = fVar5 + (float10)40.0;
    }
    if (*(int *)(iVar1 + 0x30c) == 0) {
      bVar2 = false;
    }
    else {
      fVar5 = fVar5 + (float10)40.0;
    }
    if (*(int *)(iVar1 + 0x328) == 0) {
      bVar2 = false;
    }
    else {
      fVar5 = fVar5 + (float10)40.0;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  fVar5 = fVar5 * (float10)0.00011160714;
  if (fVar5 <= (float10)1.0) {
    if (fVar5 < (float10)0.0) {
      fVar5 = (float10)0.0;
    }
  }
  else {
    fVar5 = (float10)1.0;
  }
  if (!bVar2) {
    if ((float10)0.99 <= fVar5) {
      fVar5 = (float10)0.99;
    }
    return fVar5;
  }
  return (float10)1.0;
}

