// FUN_0064cbc4 at 0064cbc4

int __thiscall
FUN_0064cbc4(int param_1,uint param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *local_10;
  uint local_8;
  
  pbVar1 = *(byte **)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if (((*(int *)(pbVar1 + 8) != -1) || ((*pbVar1 & 1) == 0)) ||
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(pbVar1 + 4) * 4) + 4) & 2) == 0)) {
    return -0x7fffbffb;
  }
  puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(pbVar1 + 0x48) * 4);
  uVar7 = puVar2[3];
  uVar9 = 0;
  if (uVar7 != 0) {
    piVar10 = (int *)puVar2[4];
    do {
      if (*piVar10 == param_2) break;
      uVar9 = uVar9 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar9 < uVar7);
  }
  if (uVar9 == uVar7) {
    return -0x7fffbffb;
  }
  uVar12 = *puVar2 & 0xfff00000;
  if (uVar12 == 0x10000000) {
    iVar6 = *(int *)(puVar2[2] + uVar9 * 4);
LAB_0064cc9b:
    iVar6 = FUN_0064cbc4(iVar6,param_3,param_4,param_5,CONCAT44(param_7,param_6));
    if (-1 < iVar6) {
      return 0;
    }
    return iVar6;
  }
  if (uVar12 == 0x20500000) {
    iVar11 = *(int *)(puVar2[2] + uVar9 * 4);
    iVar6 = *(int *)(puVar2[2] + (uVar7 + uVar9) * 4);
    iVar5 = FUN_0064cbc4(iVar11,param_3,param_4,param_5,param_6,param_7);
    if (iVar5 < 0) {
      return iVar5;
    }
    if (iVar11 == iVar6) {
      return 0;
    }
    goto LAB_0064cc9b;
  }
  if (uVar12 == 0x20200000) {
    iVar6 = *(int *)(puVar2[2] + uVar9 * 4);
    iVar11 = *(int *)(puVar2[2] + (uVar7 + uVar9) * 4);
    if ((((*param_3 != -1) && (iVar11 != *param_3)) ||
        (iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4),
        (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) & 0x100) == 0))
       || (*(int *)(iVar5 + 8) != -1)) {
      if ((*param_3 != -1) && (iVar6 != *param_3)) {
        return -0x7fffbffb;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) & 0x100) == 0
         ) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar5 + 8) != -1) {
        return -0x7fffbffb;
      }
      if ((*param_7 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_7 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x20))) {
        return 0;
      }
LAB_0064cd7c:
      *param_3 = iVar6;
      *param_7 = iVar11;
      return 0;
    }
    if ((*param_4 != -1) &&
       (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4) + 0x20) <=
        *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_4 * 4) + 0x20))) {
      return 0;
    }
LAB_0064cdf4:
    *param_3 = iVar11;
    *param_4 = iVar6;
    return 0;
  }
  if (uVar12 == 0x20300000) {
    iVar6 = *(int *)(puVar2[2] + uVar9 * 4);
    iVar11 = *(int *)(puVar2[2] + (uVar7 + uVar9) * 4);
    if ((((*param_3 != -1) && (iVar11 != *param_3)) ||
        (iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4),
        (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) & 0x100) == 0))
       || (*(int *)(iVar5 + 8) != -1)) {
      if ((*param_3 != -1) && (iVar6 != *param_3)) {
        return -0x7fffbffb;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) & 0x100) == 0
         ) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar5 + 8) != -1) {
        return -0x7fffbffb;
      }
      param_7 = param_5;
      if ((*param_5 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_5 * 4) + 0x20))) {
        return 0;
      }
      goto LAB_0064cd7c;
    }
    param_4 = param_6;
    if ((*param_6 != -1) &&
       (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_6 * 4) + 0x20) <=
        *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4) + 0x20))) {
      return 0;
    }
    goto LAB_0064cdf4;
  }
  if (uVar12 != 0x30000000) {
    return -0x7fffbffb;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + (uVar9 + puVar2[3]) * 4) * 4);
  iVar11 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + (uVar9 + puVar2[3] * 2) * 4) * 4
                   );
  iVar5 = *(int *)(param_1 + 0x10);
  if ((*(uint *)(*(int *)(iVar5 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100) == 0) {
    return -0x7fffbffb;
  }
  if (*(int *)(iVar6 + 8) != -1) {
    return -0x7fffbffb;
  }
  if ((*(uint *)(*(int *)(iVar5 + *(int *)(iVar11 + 4) * 4) + 4) & 0x100) == 0) {
    return -0x7fffbffb;
  }
  if (*(int *)(iVar11 + 8) != -1) {
    return -0x7fffbffb;
  }
  if ((*(double *)(iVar6 + 0x20) != 0.0) || (*(double *)(iVar11 + 0x20) != 1.0)) {
    if (*(double *)(iVar6 + 0x20) != 1.0) {
      return -0x7fffbffb;
    }
    if (*(double *)(iVar11 + 0x20) != 0.0) {
      return -0x7fffbffb;
    }
  }
  iVar11 = *(int *)(puVar2[2] + uVar9 * 4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
  if ((*(byte *)(*(int *)(iVar5 + *(int *)(iVar3 + 4) * 4) + 4) & 2) == 0) {
    return -0x7fffbffb;
  }
  puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar3 + 0x48) * 4);
  uVar7 = *puVar2 & 0xfff00000;
  if ((uVar7 != 0x20400000) && (uVar7 != 0x10100000)) {
    return -0x7fffbffb;
  }
  uVar9 = puVar2[3];
  param_2 = 0;
  if (uVar9 != 0) {
    local_10 = (int *)puVar2[4];
    do {
      if (*local_10 == iVar11) break;
      param_2 = param_2 + 1;
      local_10 = local_10 + 1;
    } while (param_2 < uVar9);
  }
  if (uVar7 == 0x10100000) {
    piVar8 = (int *)FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),0,0,0);
    piVar10 = *(int **)(puVar2[2] + param_2 * 4);
    if (piVar8 == (int *)0xffffffff) {
      return -0x7ff8fff2;
    }
    goto LAB_0064d08a;
  }
  local_8 = 0;
  local_10 = (int *)(puVar2[2] + (param_2 + uVar9) * 4);
  do {
    iVar11 = *local_10;
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
    if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) & 2) != 0) &&
       (puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar5 + 0x48) * 4),
       (*puVar4 & 0xfff00000) == 0x10100000)) {
      local_10 = (int *)0x0;
      if (puVar4[3] == 0) goto LAB_0064d06a;
      piVar10 = (int *)puVar4[4];
      goto LAB_0064d052;
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + -uVar9;
    piVar10 = param_3;
    piVar8 = param_3;
  } while (local_8 < 2);
  goto LAB_0064d080;
  while( true ) {
    local_10 = (int *)((int)local_10 + 1);
    piVar10 = piVar10 + 1;
    if (puVar4[3] <= local_10) break;
LAB_0064d052:
    if (iVar11 == *piVar10) break;
  }
LAB_0064d06a:
  piVar10 = *(int **)(puVar4[2] + (int)local_10 * 4);
  piVar8 = *(int **)(puVar2[2] + (uVar9 * local_8 + param_2) * 4);
LAB_0064d080:
  if (local_8 == 2) {
    return -0x7fffbffb;
  }
LAB_0064d08a:
  if (((((int *)*param_3 == (int *)0xffffffff) || (piVar8 == (int *)*param_3)) &&
      (iVar11 = *(int *)(*(int *)(param_1 + 0x14) + (int)piVar10 * 4),
      (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar11 + 4) * 4) + 4) & 0x100) != 0))
     && (*(int *)(iVar11 + 8) == -1)) {
    if (*(double *)(iVar6 + 0x20) == 1.0) {
      if ((*param_5 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar10 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_5 * 4) + 0x20))) {
        return 0;
      }
    }
    else {
      param_5 = param_7;
      if ((*param_7 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_7 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar10 * 4) + 0x20))) {
        return 0;
      }
    }
    *param_3 = (int)piVar8;
    *param_5 = (int)piVar10;
    return 0;
  }
  if ((((int *)*param_3 == (int *)0xffffffff) || (piVar10 == (int *)*param_3)) &&
     ((iVar11 = *(int *)(*(int *)(param_1 + 0x14) + (int)piVar8 * 4),
      (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar11 + 4) * 4) + 4) & 0x100) != 0 &&
      (*(int *)(iVar11 + 8) == -1)))) {
    if (*(double *)(iVar6 + 0x20) == 1.0) {
      if ((*param_6 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_6 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar8 * 4) + 0x20))) {
        return 0;
      }
    }
    else {
      param_6 = param_4;
      if ((*param_4 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar8 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_4 * 4) + 0x20))) {
        return 0;
      }
    }
    *param_3 = (int)piVar10;
    *param_6 = (int)piVar8;
    return 0;
  }
  return -0x7fffbffb;
}

