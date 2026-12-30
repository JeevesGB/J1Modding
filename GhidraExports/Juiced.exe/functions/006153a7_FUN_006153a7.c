// FUN_006153a7 at 006153a7

int FUN_006153a7(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar7 = param_5;
  piVar6 = param_4;
  piVar5 = param_3;
  piVar8 = (int *)*param_2;
  iVar10 = piVar8[1];
  local_c = piVar8[4];
  local_10 = *piVar8;
  local_8 = 0;
  if (local_c == 0) {
    local_c = 1;
  }
  if (*(int *)(piVar8[2] + param_1) == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)(piVar8[2] + param_1) + 1;
  }
  if (*(int *)(piVar8[3] + param_1) == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(piVar8[3] + param_1) + 1;
  }
  pcVar1 = (char *)((int)piVar11 + 1);
  piVar12 = piVar11;
  do {
    iVar9 = *piVar12;
    piVar12 = (int *)((int)piVar12 + 1);
  } while ((char)iVar9 != '\0');
  cVar4 = (char)piVar11;
  do {
    iVar9 = *piVar11;
    piVar11 = (int *)((int)piVar11 + 1);
  } while ((char)iVar9 != '\0');
  iVar9 = 0;
  if (piVar8 != (int *)0x0) {
    pcVar2 = (char *)((int)piVar8 + 1);
    piVar13 = piVar8;
    do {
      iVar9 = *piVar13;
      piVar13 = (int *)((int)piVar13 + 1);
    } while ((char)iVar9 != '\0');
    cVar3 = (char)piVar8;
    do {
      iVar9 = *piVar8;
      piVar8 = (int *)((int)piVar8 + 1);
    } while ((char)iVar9 != '\0');
    iVar9 = (uint)((((char)piVar8 - (cVar3 + '\x01')) + 1U & 3) != 0) +
            ((uint)((int)piVar13 + (1 - (int)pcVar2)) >> 2);
  }
  *param_5 = (((uint)((int)piVar12 + (1 - (int)pcVar1)) >> 2) +
             (uint)((((char)piVar11 - (cVar4 + '\x01')) + 1U & 3) != 0) + iVar9) * 4 + 8;
  *param_4 = 0;
  *param_3 = 0;
  if (iVar10 < 0) {
    return -0x7fffbffb;
  }
  if (iVar10 < 2) {
    local_c = local_c << 2;
  }
  else {
    if (3 < iVar10) {
      if (iVar10 != 4) {
        if (iVar10 != 5) {
          return -0x7fffbffb;
        }
        local_14 = *(uint *)(*param_2 + 0x14);
        param_5 = (int *)0x0;
        *param_2 = *param_2 + 0x18;
        *param_3 = 0x18;
        if (local_14 != 0) {
          local_18 = 5;
          do {
            local_8 = FUN_006153a7(param_1,param_2,&param_3,&param_4,&local_18);
            if (local_8 < 0) {
              return local_8;
            }
            *piVar6 = *piVar6 + (int)param_4;
            *piVar5 = *piVar5 + (int)param_3;
            *piVar7 = *piVar7 + local_18;
            param_5 = (int *)((int)param_5 + 1);
          } while (param_5 < local_14);
        }
        *piVar6 = *piVar6 * local_c;
        return local_8;
      }
      iVar10 = 0x14;
      *param_3 = 0x14;
      if (local_10 < 4) {
        return -0x7fffbffb;
      }
      if (9 < local_10) {
        if (local_10 < 0xf) {
          return -0x7fffbffb;
        }
        if (0x10 < local_10) {
          return -0x7fffbffb;
        }
      }
      *param_4 = local_c << 2;
      goto LAB_00615540;
    }
    local_c = local_c << 4;
  }
  iVar10 = 0x1c;
  *param_4 = local_c;
  *param_3 = 0x1c;
  if (((local_10 != 1) && (local_10 != 2)) && (local_10 != 3)) {
    return -0x7fffbffb;
  }
  *param_4 = *param_4 << 2;
LAB_00615540:
  *param_2 = *param_2 + iVar10;
  return 0;
}

