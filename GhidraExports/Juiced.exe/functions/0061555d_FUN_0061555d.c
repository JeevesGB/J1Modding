// FUN_0061555d at 0061555d

int FUN_0061555d(int param_1,int *param_2,int *param_3,int param_4,int *param_5,int *param_6,
                int *param_7,int *param_8)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *local_10;
  int *local_c;
  int local_8;
  
  piVar4 = param_5;
  *(undefined4 *)(*param_6 + 4) = *(undefined4 *)(*param_2 + 4);
  *(undefined4 *)*param_6 = *(undefined4 *)*param_2;
  *(undefined4 *)(*param_6 + 0x10) = *(undefined4 *)(*param_2 + 0x10);
  *(int *)(*param_6 + 8) = *param_5;
  piVar9 = (int *)*param_2;
  iVar7 = piVar9[1];
  iVar5 = *piVar9;
  local_8 = 0;
  bVar2 = false;
  param_5 = (int *)0x1;
  if (piVar9[4] != 0) {
    param_5 = (int *)piVar9[4];
  }
  if (*(int *)(piVar9[2] + param_1) == 0) {
    local_c = (int *)0x0;
  }
  else {
    local_c = (int *)(piVar9[2] + param_1) + 1;
  }
  if (*(int *)(piVar9[3] + param_1) == 0) {
    local_10 = (int *)0x0;
  }
  else {
    local_10 = (int *)(piVar9[3] + param_1) + 1;
  }
  piVar9 = local_c;
  do {
    iVar3 = *piVar9;
    piVar9 = (int *)((int)piVar9 + 1);
  } while ((char)iVar3 != '\0');
  pcVar1 = (char *)((int)piVar9 + (1 - (int)((int)local_c + 1)));
  *(char **)(param_4 + *piVar4) = pcVar1;
  *piVar4 = *piVar4 + 4;
  piVar9 = (int *)(*piVar4 + param_4);
  for (uVar6 = (uint)pcVar1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar9 = *local_c;
    local_c = local_c + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar6 = (uint)pcVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)piVar9 = (char)*local_c;
    local_c = (int *)((int)local_c + 1);
    piVar9 = (int *)((int)piVar9 + 1);
  }
  *piVar4 = *piVar4 + ((uint)(((uint)pcVar1 & 3) != 0) + ((uint)pcVar1 >> 2)) * 4;
  *(int *)(*param_6 + 0xc) = *piVar4;
  if (local_10 == (int *)0x0) {
    *(undefined4 *)(param_4 + *piVar4) = 0;
    *piVar4 = *piVar4 + 4;
  }
  else {
    piVar9 = local_10;
    do {
      iVar3 = *piVar9;
      piVar9 = (int *)((int)piVar9 + 1);
    } while ((char)iVar3 != '\0');
    pcVar1 = (char *)((int)piVar9 + (1 - (int)((int)local_10 + 1)));
    *(char **)(param_4 + *piVar4) = pcVar1;
    *piVar4 = *piVar4 + 4;
    piVar9 = (int *)(*piVar4 + param_4);
    for (uVar6 = (uint)pcVar1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar9 = *local_10;
      local_10 = local_10 + 1;
      piVar9 = piVar9 + 1;
    }
    for (uVar6 = (uint)pcVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)piVar9 = (char)*local_10;
      local_10 = (int *)((int)local_10 + 1);
      piVar9 = (int *)((int)piVar9 + 1);
    }
    *piVar4 = *piVar4 + ((uint)(((uint)pcVar1 & 3) != 0) + ((uint)pcVar1 >> 2)) * 4;
  }
  if (-1 < iVar7) {
    if (1 < iVar7) {
      if (3 < iVar7) {
        if (iVar7 != 4) {
          if (iVar7 != 5) {
            return -0x7fffbffb;
          }
          *(undefined4 *)(*param_6 + 0x14) = *(undefined4 *)(*param_2 + 0x14);
          uVar6 = *(uint *)(*param_2 + 0x14);
          *param_2 = *param_2 + 0x18;
          *param_6 = *param_6 + 0x18;
          iVar7 = *piVar4;
          iVar5 = *param_2;
          iVar3 = *param_6;
          do {
            if (param_5 == (int *)0x0) {
              return local_8;
            }
            local_10 = (int *)0x0;
            *param_2 = iVar5;
            *param_6 = iVar3;
            *piVar4 = iVar7;
            if (uVar6 != 0) {
              do {
                local_8 = FUN_0061555d(param_1,param_2,param_3,param_4,piVar4,param_6,param_7,
                                       param_8);
                if (local_8 < 0) {
                  return local_8;
                }
                local_10 = (int *)((int)local_10 + 1);
              } while (local_10 < uVar6);
            }
            param_5 = (int *)((int)param_5 + -1);
          } while( true );
        }
        if (iVar5 < 4) {
          return -0x7fffbffb;
        }
        if (9 < iVar5) {
          if (iVar5 < 0xf) {
            return -0x7fffbffb;
          }
          if (0x10 < iVar5) {
            return -0x7fffbffb;
          }
        }
        if (param_5 != (int *)0x0) {
          param_4 = (int)param_5;
          do {
            *(int *)*param_7 = *param_8;
            *param_8 = *param_8 + 1;
            *param_3 = *param_3 + 4;
            *param_7 = *param_7 + 4;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        *param_2 = *param_2 + 0x14;
        *param_6 = *param_6 + 0x14;
        return 0;
      }
      bVar2 = true;
    }
    *(undefined4 *)(*param_6 + 0x14) = *(undefined4 *)(*param_2 + 0x14);
    *(undefined4 *)(*param_6 + 0x18) = *(undefined4 *)(*param_2 + 0x18);
    if (bVar2) {
      iVar7 = 4;
    }
    else {
      iVar7 = 2;
    }
    if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
      iVar5 = ((int)param_5 << iVar7) * 4;
      puVar8 = (undefined4 *)*param_3;
      puVar10 = (undefined4 *)*param_7;
      for (uVar6 = (int)param_5 << iVar7 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      *param_3 = *param_3 + iVar5;
      *param_7 = *param_7 + iVar5;
      *param_2 = *param_2 + 0x1c;
      *param_6 = *param_6 + 0x1c;
      return 0;
    }
  }
  return -0x7fffbffb;
}

