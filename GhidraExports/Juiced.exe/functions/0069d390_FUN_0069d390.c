// FUN_0069d390 at 0069d390

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0069d390(int *param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int aiStack_530 [257];
  int local_12c;
  uint local_128;
  int *local_124;
  int local_120;
  int *local_11c;
  int local_118;
  undefined1 *local_114;
  int local_110;
  char local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_124 = param_1;
  local_11c = param_4;
  if ((param_3 < 0) || (3 < param_3)) {
    puVar14 = (undefined4 *)*param_1;
    puVar14[5] = 0x32;
    puVar14[6] = param_3;
    (*(code *)*puVar14)(param_1);
  }
  if (param_2 == 0) {
    iVar12 = param_1[param_3 + 0x32];
    local_110 = iVar12;
  }
  else {
    iVar12 = param_1[param_3 + 0x2e];
    local_110 = iVar12;
  }
  local_110 = iVar12;
  if (iVar12 == 0) {
    puVar14 = (undefined4 *)*param_1;
    puVar14[5] = 0x32;
    puVar14[6] = param_3;
    (*(code *)*puVar14)(param_1);
  }
  piVar6 = local_11c;
  if (*local_11c == 0) {
    iVar3 = (**(code **)param_1[1])(param_1,1,0x590);
    *piVar6 = iVar3;
  }
  iVar3 = *piVar6;
  iVar13 = 0;
  local_120 = iVar3;
  *(int *)(iVar3 + 0x8c) = iVar12;
  local_118 = 0;
  local_114 = (undefined1 *)0x1;
  do {
    puVar8 = local_114;
    bVar1 = local_114[iVar12];
    uVar11 = (uint)bVar1;
    if (0x100 < (int)(uVar11 + iVar13)) {
      puVar14 = (undefined4 *)*local_124;
      puVar14[5] = 8;
      (*(code *)*puVar14)(local_124);
      iVar3 = local_120;
    }
    if (uVar11 != 0) {
      cVar9 = (char)puVar8;
      pcVar4 = local_10c + iVar13;
      for (uVar7 = (uint)(bVar1 >> 2); uVar7 != 0; uVar7 = uVar7 - 1) {
        *(uint *)pcVar4 = CONCAT22(CONCAT11(cVar9,cVar9),CONCAT11(cVar9,cVar9));
        pcVar4 = pcVar4 + 4;
      }
      for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar4 = cVar9;
        pcVar4 = pcVar4 + 1;
      }
      iVar13 = local_118 + uVar11;
      local_118 = iVar13;
      iVar3 = local_120;
      puVar8 = local_114;
    }
    local_114 = puVar8 + 1;
    iVar12 = local_110;
  } while ((int)(puVar8 + 1) < 0x11);
  local_10c[iVar13] = '\0';
  local_12c = iVar13;
  iVar13 = 0;
  iVar12 = 0;
  iVar10 = (int)local_10c[0];
  if (local_10c[0] != '\0') {
    pcVar4 = local_10c;
    do {
      cVar9 = *pcVar4;
      while (cVar9 == iVar10) {
        cVar9 = local_10c[iVar12 + 1];
        aiStack_530[iVar12] = iVar13;
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + 1;
      }
      if (1 << ((byte)iVar10 & 0x1f) <= iVar13) {
        puVar14 = (undefined4 *)*local_124;
        puVar14[5] = 8;
        (*(code *)*puVar14)(local_124);
        iVar3 = local_120;
      }
      pcVar4 = local_10c + iVar12;
      iVar13 = iVar13 << 1;
      iVar10 = iVar10 + 1;
    } while (local_10c[iVar12] != '\0');
  }
  iVar12 = local_12c;
  iVar10 = 0;
  iVar13 = 1;
  do {
    bVar1 = *(byte *)(iVar13 + local_110);
    if (bVar1 == 0) {
      *(undefined4 *)(iVar3 + iVar13 * 4) = 0xffffffff;
    }
    else {
      *(int *)(iVar3 + 0x48 + iVar13 * 4) = iVar10 - aiStack_530[iVar10];
      iVar10 = iVar10 + (uint)bVar1;
      *(int *)(iVar3 + iVar13 * 4) = aiStack_530[iVar10 + -1];
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 < 0x11);
  *(undefined4 *)(iVar3 + 0x44) = 0xfffff;
  puVar14 = (undefined4 *)(iVar3 + 0x90);
  for (iVar13 = 0x100; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  iVar3 = 0;
  local_118 = 0;
  iVar13 = 1;
  local_11c = (int *)0x7;
  do {
    if (*(byte *)(iVar13 + local_110) != 0) {
      local_114 = (undefined1 *)(iVar3 + 0x11 + local_110);
      iVar10 = 1 << ((byte)local_11c & 0x1f);
      local_128 = (uint)*(byte *)(iVar13 + local_110);
      do {
        iVar5 = aiStack_530[iVar3] << ((byte)local_11c & 0x1f);
        if (0 < iVar10) {
          uVar2 = *local_114;
          puVar8 = (undefined1 *)(iVar5 + 0x490 + local_120);
          piVar6 = (int *)(local_120 + 0x90 + iVar5 * 4);
          iVar5 = iVar10;
          do {
            *piVar6 = iVar13;
            piVar6 = piVar6 + 1;
            *puVar8 = uVar2;
            puVar8 = puVar8 + 1;
            iVar5 = iVar5 + -1;
            iVar3 = local_118;
          } while (iVar5 != 0);
        }
        iVar3 = iVar3 + 1;
        local_114 = local_114 + 1;
        local_128 = local_128 - 1;
        local_118 = iVar3;
      } while (local_128 != 0);
    }
    iVar13 = iVar13 + 1;
    local_11c = (int *)((int)local_11c + -1);
  } while (-1 < (int)local_11c);
  if ((param_2 != 0) && (iVar3 = 0, 0 < local_12c)) {
    do {
      if (0xf < *(byte *)(local_110 + 0x11 + iVar3)) {
        puVar14 = (undefined4 *)*local_124;
        puVar14[5] = 8;
        (*(code *)*puVar14)(local_124);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar12);
  }
  return;
}

