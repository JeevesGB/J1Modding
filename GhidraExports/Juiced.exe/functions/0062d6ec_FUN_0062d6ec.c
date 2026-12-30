// FUN_0062d6ec at 0062d6ec

int FUN_0062d6ec(int *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  int *local_10;
  int local_c;
  int local_8;
  
  piVar5 = param_1;
  piVar2 = (int *)*param_1;
  local_10 = (int *)0x0;
  local_8 = piVar2[4];
  iVar3 = piVar2[1];
  iVar4 = *piVar2;
  local_c = 0;
  if ((param_5 != 0) || (local_8 == 0)) {
    local_8 = 1;
  }
  if (-1 < iVar3) {
    if (iVar3 < 4) {
      if (((iVar4 != 1) && (iVar4 != 2)) && (iVar4 != 3)) {
        return -0x7fffbffb;
      }
      *param_2 = *param_2 + piVar2[6] * piVar2[5] * local_8 * 4;
      *param_1 = *param_1 + 0x1c;
      goto LAB_0062d959;
    }
    if (iVar3 == 4) {
      if (iVar4 == 4) {
        for (; local_10 = (int *)0x0, local_8 != 0; local_8 = local_8 + -1) {
          local_10 = (int *)0x0;
          if (*param_3 != 0) {
            pcVar9 = *(char **)*param_2;
            if (pcVar9 != (char *)0x0) {
              pcVar6 = pcVar9;
              do {
                cVar1 = *pcVar6;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              pcVar6 = pcVar6 + (1 - (int)(pcVar9 + 1));
              local_c = FUN_00614d06(pcVar6,&local_10);
              if (local_c < 0) {
                return local_c;
              }
              pcVar7 = (char *)(**(code **)(*local_10 + 0xc))(local_10);
              for (uVar8 = (uint)pcVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(undefined4 *)pcVar7 = *(undefined4 *)pcVar9;
                pcVar9 = pcVar9 + 4;
                pcVar7 = pcVar7 + 4;
              }
              for (uVar8 = (uint)pcVar6 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pcVar7 = *pcVar9;
                pcVar9 = pcVar9 + 1;
                pcVar7 = pcVar7 + 1;
              }
            }
            *(undefined4 *)*param_3 = 4;
            *(int **)(*param_3 + 4) = local_10;
            *param_3 = *param_3 + 8;
          }
          if (param_4 != (int *)0x0) {
            *param_4 = *param_4 + 1;
          }
          *param_2 = *param_2 + 4;
        }
      }
      else {
        if (iVar4 < 5) {
          return -0x7fffbffb;
        }
        iVar3 = local_8;
        if (iVar4 < 10) {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            if (*param_3 != 0) {
              piVar2 = *(int **)*param_2;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 4))(piVar2);
              }
              *(undefined4 *)*param_3 = 5;
              *(int **)(*param_3 + 4) = piVar2;
              *param_3 = *param_3 + 8;
            }
            if (param_4 != (int *)0x0) {
              *param_4 = *param_4 + 1;
            }
            *param_2 = *param_2 + 4;
          }
        }
        else if (iVar4 == 0xf) {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            if (*param_3 != 0) {
              piVar2 = *(int **)*param_2;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 4))(piVar2);
              }
              *(undefined4 *)*param_3 = 0xf;
              *(int **)(*param_3 + 4) = piVar2;
              *param_3 = *param_3 + 8;
            }
            if (param_4 != (int *)0x0) {
              *param_4 = *param_4 + 1;
            }
            *param_2 = *param_2 + 4;
          }
        }
        else {
          if (iVar4 != 0x10) {
            return -0x7fffbffb;
          }
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            if (*param_3 != 0) {
              piVar2 = *(int **)*param_2;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 4))(piVar2);
              }
              *(undefined4 *)*param_3 = 0x10;
              *(int **)(*param_3 + 4) = piVar2;
              *param_3 = *param_3 + 8;
            }
            if (param_4 != (int *)0x0) {
              *param_4 = *param_4 + 1;
            }
            *param_2 = *param_2 + 4;
          }
        }
      }
      *param_1 = *param_1 + 0x14;
      goto LAB_0062d959;
    }
    if (iVar3 == 5) {
      uVar8 = piVar2[5];
      *param_1 = (int)(piVar2 + 6);
      if (local_8 == 0) {
        return 0;
      }
      do {
        param_1 = (int *)0x0;
        *piVar5 = (int)(piVar2 + 6);
        if (uVar8 != 0) {
          do {
            local_c = FUN_0062d6ec(piVar5,param_2,param_3,param_4,0);
            if (local_c < 0) goto LAB_0062d959;
            param_1 = (int *)((int)param_1 + 1);
          } while (param_1 < uVar8);
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      goto LAB_0062d959;
    }
  }
  local_c = -0x7fffbffb;
LAB_0062d959:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return local_c;
}

