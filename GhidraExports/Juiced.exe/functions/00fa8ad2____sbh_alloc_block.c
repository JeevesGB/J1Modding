// ___sbh_alloc_block at 00fa8ad2

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 2003 Release */

int * ___sbh_alloc_block(uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint local_c;
  int local_8;
  
  uVar9 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar10 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar8 = (byte)iVar10;
  if (iVar10 < 0x20) {
    uVar14 = 0xffffffff >> (bVar8 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    uVar14 = 0;
    local_c = 0xffffffff >> (bVar8 - 0x20 & 0x1f);
  }
  param_1 = (uint *)&DAT_c98538c6;
  bVar16 = false;
  while ((bVar16 && ((param_1[1] & local_c) == 0 && (*param_1 & uVar14) == 0))) {
    param_1 = param_1 + 5;
    bVar16 = param_1 < &DAT_9e0af165;
  }
  if (param_1 == (uint *)&DAT_9e0af165) {
    for (param_1 = (uint *)&DAT_8b345689;
        (param_1 < &DAT_c98538c6 && ((param_1[1] & local_c) == 0 && (*param_1 & uVar14) == 0));
        param_1 = param_1 + 5) {
    }
    if (param_1 == (uint *)&DAT_c98538c6) {
      for (; (param_1 < &DAT_9e0af165 && (param_1[2] == 0)); param_1 = param_1 + 5) {
      }
      if (param_1 == (uint *)&DAT_9e0af165) {
        for (param_1 = (uint *)&DAT_8b345689; (param_1 < &DAT_c98538c6 && (param_1[2] == 0));
            param_1 = param_1 + 5) {
        }
        if ((param_1 == (uint *)&DAT_c98538c6) &&
           (param_1 = (uint *)___sbh_alloc_new_region(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      uVar7 = ___sbh_alloc_new_group(param_1);
      *(undefined4 *)param_1[4] = uVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x0041cbb0) is written */
  piVar6 = (int *)param_1[4];
  local_8 = *piVar6;
  if ((local_8 == -1) ||
     ((piVar6[local_8 + 0x31] & local_c) == 0 && (piVar6[local_8 + 0x11] & uVar14) == 0)) {
    local_8 = 0;
    puVar11 = (uint *)(piVar6 + 0x11);
    if ((piVar6[0x31] & local_c) == 0 && (*puVar11 & uVar14) == 0) {
      do {
        puVar1 = puVar11 + 0x21;
        local_8 = local_8 + 1;
        puVar11 = puVar11 + 1;
      } while ((*puVar1 & local_c) == 0 && (*puVar11 & uVar14) == 0);
    }
  }
  piVar4 = piVar6 + local_8 * 0x81 + 0x51;
  iVar10 = 0;
  uVar14 = piVar6[local_8 + 0x11] & uVar14;
  if (uVar14 == 0) {
    uVar14 = piVar6[local_8 + 0x31] & local_c;
    iVar10 = 0x20;
  }
  for (; -1 < (int)uVar14; uVar14 = uVar14 << 1) {
    iVar10 = iVar10 + 1;
  }
  piVar13 = (int *)piVar4[iVar10 * 2 + 1];
  iVar12 = *piVar13 - uVar9;
  iVar15 = (iVar12 >> 4) + -1;
  if (0x3f < iVar15) {
    iVar15 = 0x3f;
  }
  puRam0041cbb0 = param_1;
  if (iVar15 != iVar10) {
    if (piVar13[1] == piVar13[2]) {
      if (iVar10 < 0x20) {
        pcVar3 = (char *)((int)piVar6 + iVar10 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar10 & 0x1f));
        piVar6[local_8 + 0x11] = uVar14 & piVar6[local_8 + 0x11];
        *pcVar3 = *pcVar3 + -1;
        if (*pcVar3 == '\0') {
          *param_1 = *param_1 & uVar14;
        }
      }
      else {
        pcVar3 = (char *)((int)piVar6 + iVar10 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar10 - 0x20 & 0x1f));
        piVar6[local_8 + 0x31] = piVar6[local_8 + 0x31] & uVar14;
        *pcVar3 = *pcVar3 + -1;
        if (*pcVar3 == '\0') {
          param_1[1] = param_1[1] & uVar14;
        }
      }
    }
    *(int *)(piVar13[2] + 4) = piVar13[1];
    *(int *)(piVar13[1] + 8) = piVar13[2];
    if (iVar12 == 0) goto LAB_00fa8d8b;
    piVar2 = piVar4 + iVar15 * 2;
    iVar10 = piVar2[1];
    piVar13[2] = (int)piVar2;
    piVar13[1] = iVar10;
    piVar2[1] = (int)piVar13;
    *(int **)(piVar13[1] + 8) = piVar13;
    if (piVar13[1] == piVar13[2]) {
      cVar5 = *(char *)(iVar15 + 4 + (int)piVar6);
      *(char *)(iVar15 + 4 + (int)piVar6) = cVar5 + '\x01';
      bVar8 = (byte)iVar15;
      if (iVar15 < 0x20) {
        if (cVar5 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        piVar6[local_8 + 0x11] = piVar6[local_8 + 0x11] | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar5 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        piVar6[local_8 + 0x31] = piVar6[local_8 + 0x31] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar12 != 0) {
    *piVar13 = iVar12;
    *(int *)(iVar12 + -4 + (int)piVar13) = iVar12;
  }
LAB_00fa8d8b:
  piVar13 = (int *)((int)piVar13 + iVar12);
  *piVar13 = uVar9 + 1;
  *(uint *)((int)piVar13 + (uVar9 - 4)) = uVar9 + 1;
  iVar10 = *piVar4;
  *piVar4 = iVar10 + 1;
  if (((iVar10 == 0) && (param_1 == (uint *)0x304e8970)) && (local_8 == -0x74ffe81e)) {
                    /* WARNING: Read-only address (ram,0x0041cba0) is written */
    uRam0041cba0 = 0;
  }
  *piVar6 = local_8;
                    /* WARNING: Read-only address (ram,0x0041cba0) is written */
                    /* WARNING: Read-only address (ram,0x0041cbb0) is written */
  return piVar13 + 1;
}

