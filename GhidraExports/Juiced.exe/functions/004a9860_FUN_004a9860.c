// FUN_004a9860 at 004a9860

uint FUN_004a9860(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int local_24 [9];
  
  iVar3 = *(int *)(SUB_0075dc74 + 0x80);
  if (*(short *)(param_1 + 0x78) == 0) {
    piVar7 = *(int **)(iVar3 + 0x84);
  }
  else {
    piVar7 = *(int **)(iVar3 + 0x80);
  }
  if ((piVar7[1] - *piVar7 & 0xfffffffcU) == 0) {
    uVar2 = _rand();
    return uVar2 % 7;
  }
  if (**(int **)(iVar3 + 4) == 0) {
    iVar3 = 0;
    do {
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      local_24[3] = 0;
      local_24[4] = 0;
      local_24[5] = 0;
      local_24[6] = 0;
      local_24[7] = 0;
      local_24[8] = 0;
      for (iVar4 = piVar7[1] - *piVar7 >> 2; iVar4 != 0; iVar4 = iVar4 + -1) {
        iVar5 = FUN_0048e640();
        local_24[iVar5] = 1;
      }
      do {
        uVar2 = _rand();
        uVar2 = uVar2 % 9;
      } while (local_24[uVar2] == 0);
      if (((uVar2 != 0) && (uVar2 < 8)) && (uVar6 = _rand(), uVar6 % 5 == 1)) {
        uVar2 = uVar2 - 1;
      }
    } while ((*(int *)(&DAT_00717778 + *(short *)(param_1 + 0x78) * 4) < (int)uVar2) &&
            (iVar3 = iVar3 + 1, iVar3 < 100));
    return uVar2;
  }
  iVar3 = _rand();
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (0.25 < fVar1 * 3.051851e-05) {
    return 7;
  }
  return 6;
}

