// FUN_0040a140 at 0040a140

undefined4 FUN_0040a140(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_retaddr;
  
  iVar3 = FUN_0040a070(param_2[8]);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  param_2[9] = param_3;
  if (param_3 < 0x6d) {
    iVar4 = (&DAT_00710ac0)[param_3 * 0x25];
  }
  else {
    iVar4 = 0;
  }
  pfVar5 = (float *)(param_1 + param_3 * 10 + 0xb);
  do {
    fVar1 = (float)param_2[8];
    fVar2 = *pfVar5;
    if (iVar4 == 3) {
      if (fVar1 < fVar2) break;
    }
    else if (fVar1 >= fVar2 && fVar1 != fVar2) break;
    iVar3 = iVar3 + -1;
    pfVar5 = pfVar5 + -10;
  } while (-1 < iVar3);
  uVar6 = iVar3 + 1;
  puVar7 = param_1;
  if (0x7fffffff < uVar6) {
    iVar3 = -uVar6;
    puVar8 = param_1 + param_3 * 10 + 3;
    do {
      iVar3 = iVar3 + -1;
      puVar7 = puVar8 + -10;
      puVar9 = puVar8;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar7 = unaff_retaddr;
      param_2 = param_1;
      puVar8 = puVar8 + -10;
    } while (iVar3 != 0);
  }
  puVar7 = puVar7 + (uVar6 + param_3) * 10 + 3;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  unaff_retaddr[2] = 0;
  return 1;
}

