// FUN_00619d6c at 00619d6c

int __thiscall FUN_00619d6c(int param_1,int *param_2,int *param_3,int *param_4,uint param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int local_c;
  int local_8;
  
  piVar2 = (int *)*param_2;
  iVar3 = *piVar2;
  local_8 = piVar2[4];
  uVar8 = 0;
  iVar4 = piVar2[1];
  local_c = 0;
  if ((param_5 != 0) || (local_8 == 0)) {
    local_8 = 1;
  }
  if (-1 < iVar4) {
    if (iVar4 < 4) {
      uVar5 = piVar2[6] * piVar2[5] * local_8;
      if (iVar3 == 1) {
        if (uVar5 != 0) {
          do {
            if (*param_3 == 0) break;
            iVar3 = uVar8 * 4;
            uVar8 = uVar8 + 1;
            *(uint *)(*(int *)(*param_3 + 8) + 0x18) = (uint)(*(int *)(*param_4 + iVar3) != 0);
            *param_3 = *(int *)(*param_3 + 0xc);
          } while (uVar8 < uVar5);
        }
        *param_4 = *param_4 + uVar5 * 4;
      }
      else if (iVar3 == 2) {
        uVar8 = 0;
        if (uVar5 != 0) {
          do {
            if (*param_3 == 0) break;
            *(undefined4 *)(*(int *)(*param_3 + 8) + 0x18) = *(undefined4 *)(*param_4 + uVar8 * 4);
            uVar8 = uVar8 + 1;
            *param_3 = *(int *)(*param_3 + 0xc);
          } while (uVar8 < uVar5);
        }
        *param_4 = *param_4 + uVar5 * 4;
      }
      else {
        if (iVar3 != 3) {
          return -0x7fffbffb;
        }
        uVar8 = 0;
        if (uVar5 != 0) {
          do {
            if (*param_3 == 0) break;
            *(double *)(*(int *)(*param_3 + 8) + 0x18) = (double)*(float *)(*param_4 + uVar8 * 4);
            uVar8 = uVar8 + 1;
            *param_3 = *(int *)(*param_3 + 0xc);
          } while (uVar8 < uVar5);
        }
        *param_4 = *param_4 + uVar5 * 4;
      }
      *param_2 = *param_2 + 0x1c;
      return 0;
    }
    if (iVar4 == 4) {
      if (iVar3 == 4) {
        while ((local_8 != 0 && (pcVar7 = (char *)0x0, *param_3 != 0))) {
          pcVar9 = *(char **)*param_4;
          pcVar6 = (char *)0x0;
          if (pcVar9 != (char *)0x0) {
            FUN_006161e7(param_1 + 0x10);
            pcVar7 = pcVar9;
            do {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            pcVar7 = pcVar7 + (1 - (int)(pcVar9 + 1));
            pcVar6 = (char *)FUN_00648284(pcVar7,1);
            if (pcVar6 == (char *)0x0) {
              FUN_005f8a29();
              return -0x7ff8fff2;
            }
            pcVar10 = pcVar6;
            for (uVar8 = (uint)pcVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar10 = pcVar10 + 4;
            }
            for (uVar8 = (uint)pcVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar10 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar10 = pcVar10 + 1;
            }
            FUN_005f8a29();
          }
          *(char **)(*(int *)(*param_3 + 8) + 0x18) = pcVar6;
          *(char **)(*(int *)(*param_3 + 8) + 0x1c) = pcVar7;
          *param_4 = *param_4 + 4;
          local_8 = local_8 + -1;
          *param_3 = *(int *)(*param_3 + 0xc);
        }
      }
      else {
        while ((local_8 != 0 && (*param_3 != 0))) {
          *param_4 = *param_4 + 4;
          local_8 = local_8 + -1;
          *param_3 = *(int *)(*param_3 + 0xc);
        }
      }
      *param_2 = *param_2 + 0x14;
      return 0;
    }
    if (iVar4 == 5) {
      uVar8 = piVar2[5];
      *param_2 = (int)(piVar2 + 6);
      do {
        if (local_8 == 0) {
          return local_c;
        }
        param_5 = 0;
        *param_2 = (int)(piVar2 + 6);
        if (uVar8 != 0) {
          do {
            local_c = FUN_00619d6c(param_2,param_3,param_4,0);
            if (local_c < 0) {
              return local_c;
            }
            param_5 = param_5 + 1;
          } while (param_5 < uVar8);
        }
        local_8 = local_8 + -1;
      } while( true );
    }
  }
  return -0x7fffbffb;
}

