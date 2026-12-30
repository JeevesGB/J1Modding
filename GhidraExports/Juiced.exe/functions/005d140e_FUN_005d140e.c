// FUN_005d140e at 005d140e

int * __fastcall FUN_005d140e(int param_1)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int in_EAX;
  uint *puVar7;
  undefined4 uVar8;
  byte bVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  int unaff_EBP;
  uint uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  
  puVar11 = DAT_007a2188;
  *(uint *)(unaff_EBP + -0x10) = param_1 + 0x17U & 0xfffffff0;
  iVar10 = ((int)(param_1 + 0x17U) >> 4) + -1;
  *(uint **)(unaff_EBP + -4) = puVar11 + in_EAX * 5;
  bVar9 = (byte)iVar10;
  if (iVar10 < 0x20) {
    uVar13 = 0xffffffff >> (bVar9 & 0x1f);
    *(undefined4 *)(unaff_EBP + -8) = 0xffffffff;
  }
  else {
    uVar13 = 0;
    *(uint *)(unaff_EBP + -8) = 0xffffffff >> (bVar9 - 0x20 & 0x1f);
  }
  puVar5 = DAT_007a2190;
  *(uint *)(unaff_EBP + -0xc) = uVar13;
  bVar16 = puVar5 < puVar11 + in_EAX * 5;
  puVar7 = puVar5;
  while ((*(uint **)(unaff_EBP + 8) = puVar7, bVar16 &&
         ((puVar7[1] & *(uint *)(unaff_EBP + -8)) == 0 && (*puVar7 & uVar13) == 0))) {
    puVar7 = puVar7 + 5;
    bVar16 = puVar7 < *(uint **)(unaff_EBP + -4);
  }
  puVar6 = puVar11;
  if (puVar7 == *(uint **)(unaff_EBP + -4)) {
    while ((puVar7 = puVar6, *(uint **)(unaff_EBP + 8) = puVar7, puVar7 < puVar5 &&
           ((puVar7[1] & *(uint *)(unaff_EBP + -8)) == 0 && (*puVar7 & uVar13) == 0))) {
      puVar6 = puVar7 + 5;
    }
    if (puVar7 == puVar5) {
      while ((puVar7 < *(uint **)(unaff_EBP + -4) && (puVar7[2] == 0))) {
        puVar7 = puVar7 + 5;
        *(uint **)(unaff_EBP + 8) = puVar7;
      }
      if (puVar7 == *(uint **)(unaff_EBP + -4)) {
        while ((puVar7 = puVar11, *(uint **)(unaff_EBP + 8) = puVar7, puVar7 < puVar5 &&
               (puVar7[2] == 0))) {
          puVar11 = puVar7 + 5;
        }
        if (puVar7 == puVar5) {
          puVar7 = (uint *)___sbh_alloc_new_region();
          *(uint **)(unaff_EBP + 8) = puVar7;
          if (puVar7 == (uint *)0x0) {
            return (int *)0x0;
          }
        }
      }
      uVar8 = ___sbh_alloc_new_group(puVar7);
      *(undefined4 *)puVar7[4] = uVar8;
      if (*(int *)puVar7[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar3 = (int *)puVar7[4];
  iVar10 = *piVar3;
  DAT_007a2190 = puVar7;
  *(int *)(unaff_EBP + -4) = iVar10;
  if ((iVar10 == -1) ||
     ((piVar3[iVar10 + 0x31] & *(uint *)(unaff_EBP + -8)) == 0 &&
      (piVar3[iVar10 + 0x11] & uVar13) == 0)) {
    uVar4 = piVar3[0x31];
    *(undefined4 *)(unaff_EBP + -4) = 0;
    puVar11 = (uint *)(piVar3 + 0x11);
    uVar13 = *(uint *)(unaff_EBP + -0xc);
    if ((uVar4 & *(uint *)(unaff_EBP + -8)) == 0 && (*puVar11 & *(uint *)(unaff_EBP + -0xc)) == 0) {
      do {
        uVar4 = puVar11[0x21];
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
        puVar11 = puVar11 + 1;
      } while ((uVar4 & *(uint *)(unaff_EBP + -8)) == 0 && (*puVar11 & uVar13) == 0);
    }
    iVar10 = *(int *)(unaff_EBP + -4);
  }
  *(int **)(unaff_EBP + -0xc) = piVar3 + iVar10 * 0x81 + 0x51;
  iVar15 = 0;
  uVar13 = piVar3[iVar10 + 0x11] & uVar13;
  if (uVar13 == 0) {
    uVar13 = piVar3[iVar10 + 0x31] & *(uint *)(unaff_EBP + -8);
    iVar15 = 0x20;
  }
  for (; -1 < (int)uVar13; uVar13 = uVar13 << 1) {
    iVar15 = iVar15 + 1;
  }
  piVar12 = *(int **)(*(int *)(unaff_EBP + -0xc) + 4 + iVar15 * 8);
  iVar10 = *piVar12 - *(int *)(unaff_EBP + -0x10);
  iVar14 = (iVar10 >> 4) + -1;
  *(int *)(unaff_EBP + -8) = iVar10;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  if (iVar14 != iVar15) {
    if (piVar12[1] == piVar12[2]) {
      if (iVar15 < 0x20) {
        pcVar1 = (char *)((int)piVar3 + iVar15 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar15 & 0x1f));
        *(uint *)(unaff_EBP + -0x14) = uVar13;
        piVar3[*(int *)(unaff_EBP + -4) + 0x11] = uVar13 & piVar3[*(int *)(unaff_EBP + -4) + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          puVar7 = *(uint **)(unaff_EBP + 8);
          *puVar7 = *puVar7 & *(uint *)(unaff_EBP + -0x14);
        }
        else {
LAB_005d160a:
          puVar7 = *(uint **)(unaff_EBP + 8);
        }
      }
      else {
        pcVar1 = (char *)((int)piVar3 + iVar15 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar15 - 0x20 & 0x1f));
        piVar3[*(int *)(unaff_EBP + -4) + 0x31] = piVar3[*(int *)(unaff_EBP + -4) + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        cVar2 = *pcVar1;
        *(uint *)(unaff_EBP + -0x14) = uVar13;
        if (cVar2 != '\0') goto LAB_005d160a;
        puVar7 = *(uint **)(unaff_EBP + 8);
        puVar7[1] = puVar7[1] & *(uint *)(unaff_EBP + -0x14);
      }
    }
    iVar10 = *(int *)(unaff_EBP + -8);
    *(int *)(piVar12[2] + 4) = piVar12[1];
    *(int *)(piVar12[1] + 8) = piVar12[2];
    if (iVar10 == 0) {
      iVar10 = *(int *)(unaff_EBP + -8);
      goto LAB_005d16b9;
    }
    iVar10 = *(int *)(unaff_EBP + -0xc) + iVar14 * 8;
    iVar15 = *(int *)(iVar10 + 4);
    piVar12[2] = iVar10;
    piVar12[1] = iVar15;
    *(int **)(iVar10 + 4) = piVar12;
    *(int **)(piVar12[1] + 8) = piVar12;
    if (piVar12[1] == piVar12[2]) {
      cVar2 = *(char *)(iVar14 + 4 + (int)piVar3);
      *(char *)(unaff_EBP + 0xb) = cVar2;
      *(char *)(iVar14 + 4 + (int)piVar3) = cVar2 + '\x01';
      bVar9 = (byte)iVar14;
      if (iVar14 < 0x20) {
        if (*(char *)(unaff_EBP + 0xb) == '\0') {
          *puVar7 = *puVar7 | 0x80000000U >> (bVar9 & 0x1f);
        }
        piVar3[*(int *)(unaff_EBP + -4) + 0x11] =
             piVar3[*(int *)(unaff_EBP + -4) + 0x11] | 0x80000000U >> (bVar9 & 0x1f);
      }
      else {
        if (*(char *)(unaff_EBP + 0xb) == '\0') {
          puVar7[1] = puVar7[1] | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
        }
        piVar3[*(int *)(unaff_EBP + -4) + 0x31] =
             piVar3[*(int *)(unaff_EBP + -4) + 0x31] | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
      }
    }
    iVar10 = *(int *)(unaff_EBP + -8);
  }
  if (iVar10 != 0) {
    *piVar12 = iVar10;
    *(int *)(iVar10 + -4 + (int)piVar12) = iVar10;
  }
LAB_005d16b9:
  iVar15 = *(int *)(unaff_EBP + -0x10);
  piVar12 = (int *)((int)piVar12 + iVar10);
  iVar10 = iVar15 + 1;
  *piVar12 = iVar10;
  *(int *)((int)piVar12 + iVar15 + -4) = iVar10;
  iVar10 = **(int **)(unaff_EBP + -0xc);
  **(int **)(unaff_EBP + -0xc) = iVar10 + 1;
  if (((iVar10 == 0) && (puVar7 == DAT_007a2180)) && (*(int *)(unaff_EBP + -4) == DAT_007a2198)) {
    DAT_007a2180 = (uint *)0x0;
  }
  *piVar3 = *(int *)(unaff_EBP + -4);
  return piVar12 + 1;
}

