// FUN_0058a310 at 0058a310

void FUN_0058a310(float *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int local_10;
  
  iVar9 = param_2[4];
  local_10 = param_2[1];
  iVar3 = (int)param_5 + (-(int)param_5 & 3U) + local_10 * 4;
  piVar7 = (int *)(iVar3 + local_10 * -4);
  iVar1 = *param_2;
  puVar8 = (undefined4 *)((-iVar3 & 3U) + iVar3);
  iVar3 = param_2[2];
  if (0 < local_10) {
    param_2 = puVar8;
    param_5 = (float *)local_10;
    do {
      if (iVar9 == 0) {
        *param_2 = 0;
      }
      else {
        uVar4 = FUN_00580ba0();
        *param_2 = uVar4;
      }
      uVar4 = FUN_00580ba0();
      *(undefined4 *)(((int)piVar7 - (int)puVar8) + (int)param_2) = uVar4;
      param_2 = param_2 + 1;
      param_5 = (float *)((int)param_5 + -1);
    } while (param_5 != (float *)0x0);
    if (0 < local_10) {
      iVar9 = (int)puVar8 - (int)piVar7;
      param_2 = (int *)0x0;
      param_5 = param_1;
      do {
        fVar2 = 1.0;
        if (*(int *)(iVar9 + (int)piVar7) != 0) {
          fVar2 = -1.0;
        }
        iVar6 = 0;
        if (3 < iVar1) {
          pfVar5 = param_5;
          do {
            *pfVar5 = (float)(int)*(char *)(iVar3 + *piVar7 * iVar1 + iVar6) * fVar2 * 0.03125 +
                      *pfVar5;
            pfVar5[1] = (float)(int)*(char *)(iVar3 + 1 + *piVar7 * iVar1 + iVar6) * fVar2 * 0.03125
                        + pfVar5[1];
            pfVar5[2] = (float)(int)*(char *)(iVar3 + 2 + *piVar7 * iVar1 + iVar6) * fVar2 * 0.03125
                        + pfVar5[2];
            iVar10 = *piVar7 * iVar1 + iVar6;
            iVar6 = iVar6 + 4;
            pfVar5[3] = (float)(int)*(char *)(iVar3 + 3 + iVar10) * fVar2 * 0.03125 + pfVar5[3];
            pfVar5 = pfVar5 + 4;
          } while (iVar6 < iVar1 + -3);
        }
        if (iVar6 < iVar1) {
          pfVar5 = param_1 + (int)param_2 + iVar6;
          do {
            iVar10 = *piVar7 * iVar1 + iVar6;
            iVar6 = iVar6 + 1;
            *pfVar5 = (float)(int)*(char *)(iVar3 + iVar10) * fVar2 * 0.03125 + *pfVar5;
            pfVar5 = pfVar5 + 1;
          } while (iVar6 < iVar1);
        }
        param_2 = (int *)((int)param_2 + iVar1);
        param_5 = param_5 + iVar1;
        piVar7 = piVar7 + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
  }
  return;
}

