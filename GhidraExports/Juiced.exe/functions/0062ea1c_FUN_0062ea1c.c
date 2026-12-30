// FUN_0062ea1c at 0062ea1c

void FUN_0062ea1c(int *param_1,int *param_2,int *param_3,int param_4,uint param_5,ushort *param_6,
                 undefined4 *param_7)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  double *pdVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  double *pdVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  piVar3 = param_3;
  piVar2 = param_2;
  if (param_4 == 0) {
    uVar7 = *(uint *)(*param_1 + 4);
    puVar9 = param_6;
  }
  else {
    uVar7 = (uint)*(ushort *)(param_4 + param_5);
    puVar9 = (ushort *)(param_4 + param_5);
  }
  if (param_7 == (undefined4 *)0xffffffff) {
    param_5 = *(uint *)(*param_1 + 0x10);
    if (param_5 == 0) {
      param_5 = 1;
    }
  }
  else {
    param_5 = (uint)param_7;
  }
  if ((int)uVar7 < 0) {
    return;
  }
  if ((int)uVar7 < 2) {
LAB_0062ec20:
    uVar10 = ((int *)*param_1)[6];
    iVar13 = *(int *)*param_1;
    param_7 = (undefined4 *)0x0;
    if (uVar7 == 3) {
      param_7 = (undefined4 *)((4 - uVar10) * 4);
    }
    if (iVar13 == 1) {
      iVar13 = *(int *)param_6;
      pdVar4 = (double *)*param_3;
      pfVar5 = (float *)*param_2;
      param_3 = (int *)0x0;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          uVar7 = 0;
          if (uVar10 != 0) {
            do {
              if (iVar13 == 0) break;
              fVar1 = *pfVar5;
              pfVar5 = pfVar5 + 4;
              *pdVar4 = (double)(int)fVar1;
              pdVar4 = pdVar4 + 1;
              iVar13 = iVar13 + -1;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar10);
          }
          param_3 = (int *)((int)param_3 + 1);
          pfVar5 = pfVar5 + (int)param_7;
        } while (param_3 < param_5);
      }
LAB_0062ed49:
      *piVar3 = (int)pdVar4;
      goto LAB_0062ed4b;
    }
    if (iVar13 == 2) {
      iVar13 = *(int *)param_6;
      pdVar4 = (double *)*param_3;
      pfVar5 = (float *)*param_2;
      param_3 = (int *)0x0;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          uVar7 = 0;
          if (uVar10 != 0) {
            do {
              if (iVar13 == 0) break;
              fVar1 = *pfVar5;
              pfVar5 = pfVar5 + 4;
              *pdVar4 = (double)(int)fVar1;
              pdVar4 = pdVar4 + 1;
              iVar13 = iVar13 + -1;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar10);
          }
          param_3 = (int *)((int)param_3 + 1);
          pfVar5 = pfVar5 + (int)param_7;
        } while (param_3 < param_5);
      }
      goto LAB_0062ed49;
    }
    if (iVar13 != 3) {
      return;
    }
    iVar13 = *(int *)param_6;
    pdVar4 = (double *)*param_3;
    pfVar5 = (float *)*param_2;
    param_3 = (int *)0x0;
    if (param_5 != 0) {
      do {
        if (iVar13 == 0) break;
        uVar7 = 0;
        pfVar6 = pfVar5;
        pdVar8 = pdVar4;
        if (uVar10 != 0) {
          do {
            pfVar6 = pfVar5;
            pdVar4 = pdVar8;
            if (iVar13 == 0) break;
            pdVar4 = pdVar8 + 1;
            *pdVar8 = (double)*pfVar5;
            pfVar6 = pfVar5 + 4;
            iVar13 = iVar13 + -1;
            *pdVar4 = (double)pfVar5[1];
            uVar7 = uVar7 + 1;
            pdVar8[2] = (double)pfVar5[2];
            pdVar8[3] = (double)pfVar5[3];
            pfVar5 = pfVar6;
            pdVar8 = pdVar4;
          } while (uVar7 < uVar10);
        }
        param_3 = (int *)((int)param_3 + 1);
        pfVar5 = pfVar6 + (int)param_7;
      } while (param_3 < param_5);
    }
    *piVar3 = (int)pdVar4;
    *(int *)param_6 = iVar13;
  }
  else {
    if (uVar7 != 2) {
      if (uVar7 != 3) {
        if (uVar7 != 5) {
          return;
        }
        local_c = 0;
        if (param_4 != 0) {
          local_10 = *(int *)(puVar9 + 6) + param_4;
        }
        local_8 = 0;
        uVar7 = *(uint *)(*param_1 + 0x14);
        iVar13 = *param_1 + 0x18;
        *param_1 = iVar13;
        if (param_5 == 0) {
          return;
        }
        do {
          uVar10 = 0;
          if (*(int *)param_6 == 0) {
            return;
          }
          *param_1 = iVar13;
          if (uVar7 != 0) {
            param_7 = (undefined4 *)(local_10 + 4);
            do {
              if (*(int *)param_6 == 0) break;
              if (param_4 != 0) {
                local_c = *param_7;
              }
              FUN_0062ea1c(param_1,param_2,param_3,param_4,local_c,param_6,0xffffffff);
              param_7 = param_7 + 2;
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar7);
          }
          local_8 = local_8 + 1;
          if (param_5 <= local_8) {
            return;
          }
        } while( true );
      }
      goto LAB_0062ec20;
    }
    uVar7 = ((int *)*param_1)[5];
    iVar13 = *(int *)*param_1;
    if (iVar13 == 1) {
      iVar13 = *(int *)param_6;
      param_2 = (int *)0x0;
      pdVar4 = (double *)*param_3;
      iVar12 = *piVar2;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          uVar10 = 0;
          if (uVar7 != 0) {
            do {
              if (iVar13 == 0) break;
              *pdVar4 = (double)*(int *)(*piVar2 + uVar10 * 4);
              pdVar4 = pdVar4 + 1;
              iVar13 = iVar13 + -1;
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar7);
          }
          iVar12 = iVar12 + 0x40;
          param_2 = (int *)((int)param_2 + 1);
        } while (param_2 < param_5);
      }
LAB_0062ec0f:
      *param_3 = (int)pdVar4;
      *(int *)param_6 = iVar13;
      *piVar2 = iVar12;
      goto LAB_0062ed55;
    }
    if (iVar13 == 2) {
      iVar13 = *(int *)param_6;
      param_2 = (int *)0x0;
      pdVar4 = (double *)*param_3;
      iVar12 = *piVar2;
      if (param_5 != 0) {
        do {
          if (iVar13 == 0) break;
          uVar10 = 0;
          if (uVar7 != 0) {
            do {
              if (iVar13 == 0) break;
              *pdVar4 = (double)*(int *)(*piVar2 + uVar10 * 4);
              pdVar4 = pdVar4 + 1;
              iVar13 = iVar13 + -1;
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar7);
          }
          iVar12 = iVar12 + 0x40;
          param_2 = (int *)((int)param_2 + 1);
        } while (param_2 < param_5);
      }
      goto LAB_0062ec0f;
    }
    if (iVar13 != 3) {
      return;
    }
    iVar13 = *(int *)param_6;
    pdVar4 = (double *)*param_3;
    pfVar5 = (float *)*param_2;
    uVar10 = 0;
    if (param_5 != 0) {
      do {
        if (iVar13 == 0) break;
        uVar11 = 0;
        if (uVar7 != 0) {
          do {
            if (iVar13 == 0) break;
            *pdVar4 = (double)pfVar5[uVar11];
            pdVar4 = pdVar4 + 1;
            iVar13 = iVar13 + -1;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar7);
        }
        pfVar5 = pfVar5 + 0x10;
        uVar10 = uVar10 + 1;
      } while (uVar10 < param_5);
    }
    *param_3 = (int)pdVar4;
LAB_0062ed4b:
    *(int *)param_6 = iVar13;
  }
  *param_2 = (int)pfVar5;
LAB_0062ed55:
  *param_1 = *param_1 + 0x1c;
  return;
}

