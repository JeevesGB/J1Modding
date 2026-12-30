// FUN_0048d090 at 0048d090

int __fastcall FUN_0048d090(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  int local_8;
  
  iVar23 = (int)(char)param_2[1];
  piVar1 = *(int **)(SUB_0075dc74 + 0x58);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar3 = (float)local_8;
  if (15000.0 < fVar3) {
    fVar3 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 5);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar22 = (float)local_8;
  if (15000.0 < fVar22) {
    fVar22 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 6);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar21 = (float)local_8;
  if (15000.0 < fVar21) {
    fVar21 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 7);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar20 = (float)local_8;
  if (15000.0 < fVar20) {
    fVar20 = 15000.0;
  }
  iVar23 = (int)(char)param_2[2];
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar19 = (float)local_8;
  if (15000.0 < fVar19) {
    fVar19 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 9);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar18 = (float)local_8;
  if (15000.0 < fVar18) {
    fVar18 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 10);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar17 = (float)local_8;
  if (15000.0 < fVar17) {
    fVar17 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0xb);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar16 = (float)local_8;
  if (15000.0 < fVar16) {
    fVar16 = 15000.0;
  }
  iVar23 = (int)(char)param_2[3];
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar15 = (float)local_8;
  if (15000.0 < fVar15) {
    fVar15 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0xd);
  if (((iVar23 == -1) || (iVar23 == 0)) || (0x7e < iVar23)) {
    local_8 = 0;
  }
  else {
    local_8 = (iVar23 + 3) * 500;
  }
  fVar14 = (float)local_8;
  if (15000.0 < fVar14) {
    fVar14 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0xe);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)*piVar1;
    if (iVar23 < piVar1[1] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar13 = (float)local_8;
  if (15000.0 < fVar13) {
    fVar13 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0xf);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[6];
    if (iVar23 < piVar1[7] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar12 = (float)local_8;
  if (15000.0 < fVar12) {
    fVar12 = 15000.0;
  }
  iVar23 = (int)(char)param_2[4];
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0xc];
    if (iVar23 < piVar1[0xd] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar11 = (float)local_8;
  if (15000.0 < fVar11) {
    fVar11 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0x11);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0x12];
    if (iVar23 < piVar1[0x13] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar10 = (float)local_8;
  if (15000.0 < fVar10) {
    fVar10 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0x12);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0x18];
    if (iVar23 < piVar1[0x19] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar9 = (float)local_8;
  if (15000.0 < fVar9) {
    fVar9 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0x13);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0x1e];
    if (iVar23 < piVar1[0x1f] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar8 = (float)local_8;
  if (15000.0 < fVar8) {
    fVar8 = 15000.0;
  }
  iVar23 = (int)(char)param_2[5];
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0x24];
    if (iVar23 < piVar1[0x25] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar7 = (float)local_8;
  if (15000.0 < fVar7) {
    fVar7 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0x15);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0x2a];
    if (iVar23 < piVar1[0x2b] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar6 = (float)local_8;
  if (15000.0 < fVar6) {
    fVar6 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0x16);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0x30];
    if (iVar23 < piVar1[0x31] - (int)piVar2 >> 2) {
      iVar23 = piVar2[iVar23];
    }
    else {
      iVar23 = *piVar2;
    }
    local_8 = *(int *)(iVar23 + 0x20);
  }
  fVar5 = (float)local_8;
  if (15000.0 < fVar5) {
    fVar5 = 15000.0;
  }
  iVar23 = (int)*(char *)((int)param_2 + 0x17);
  if (iVar23 == -1) {
    local_8 = 0;
  }
  else {
    piVar2 = (int *)piVar1[0x36];
    if (iVar23 < piVar1[0x37] - (int)piVar2 >> 2) {
      local_8 = *(int *)(piVar2[iVar23] + 0x20);
    }
    else {
      local_8 = *(int *)(*piVar2 + 0x20);
    }
  }
  fVar4 = (float)local_8;
  if (15000.0 < fVar4) {
    fVar4 = 15000.0;
  }
  fVar4 = fVar4 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9 + fVar10 + fVar11 + fVar12 + fVar13 + fVar14
                                                                                              + 
                                                  fVar15 + fVar16 + fVar17 + fVar18 + fVar19 + 
                                                  fVar20 + fVar21 + fVar22 + fVar3 + (float)*(int *)
                                                  (*param_2 + 0xc);
  if (fVar4 < 199.0) {
    fVar4 = 199.0;
  }
  return (int)ROUND(fVar4);
}

