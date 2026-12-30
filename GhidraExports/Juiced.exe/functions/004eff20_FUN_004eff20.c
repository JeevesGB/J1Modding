// FUN_004eff20 at 004eff20

void FUN_004eff20(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float local_30 [7];
  float local_14;
  float local_4;
  
  pfVar4 = (float *)FUN_00407b90();
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  FUN_0041d730();
  local_4 = fVar3 * 100.0;
  pfVar4 = *(float **)(in_EAX + 8);
  local_30[3] = fVar1 * 100.0;
  local_14 = fVar2 * 100.0;
  if (pfVar4[0x1f] == 0.0) {
    pfVar6 = local_30;
    for (iVar5 = 0xc; pfVar4 = pfVar4 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar4 = *pfVar6;
      pfVar6 = pfVar6 + 1;
    }
    FUN_00534170();
  }
  return;
}

