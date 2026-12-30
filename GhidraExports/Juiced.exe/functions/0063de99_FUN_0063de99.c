// FUN_0063de99 at 0063de99

undefined4 FUN_0063de99(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int local_18;
  int local_14;
  int local_10;
  
  if (param_4 == (float *)0x0) {
    return 0;
  }
  if (param_3 == (float *)0x0) {
    return 0x8876086c;
  }
  puVar7 = (undefined4 *)FUN_0063a839(param_2,1,0);
  if (puVar7 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  piVar3 = (int *)puVar7[1];
  iVar4 = piVar3[1];
  if (-1 < iVar4) {
    if (1 < iVar4) {
      if (iVar4 == 2) {
        local_18 = piVar3[4];
        if ((local_18 == 0) || (puVar7[2] != -1)) {
          local_18 = 1;
        }
        iVar4 = piVar3[5];
        iVar6 = piVar3[6];
        iVar5 = *piVar3;
        param_4 = (float *)*puVar7;
        if (iVar5 == 1) {
          if (local_18 != 0) {
            local_10 = local_18;
            do {
              if (iVar6 != 0) {
                param_1 = param_3;
                param_2 = param_4;
                iVar5 = iVar4;
                pfVar1 = param_3;
                pfVar8 = param_4;
                local_14 = iVar6;
                do {
                  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *pfVar1 = (float)(*pfVar8 != 0.0);
                    pfVar1 = pfVar1 + iVar6;
                    pfVar8 = pfVar8 + 1;
                  }
                  pfVar8 = param_2 + 4;
                  pfVar1 = param_1 + 1;
                  local_14 = local_14 + -1;
                  iVar5 = iVar4;
                  param_2 = pfVar8;
                  param_1 = pfVar1;
                } while (local_14 != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar6 * iVar4;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
            return 0;
          }
          return 0;
        }
        if (iVar5 == 2) {
          if (local_18 != 0) {
            local_14 = local_18;
            do {
              if (iVar6 != 0) {
                param_1 = param_3;
                param_2 = param_4;
                iVar5 = iVar4;
                pfVar1 = param_3;
                pfVar8 = param_4;
                local_18 = iVar6;
                do {
                  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *pfVar1 = (float)(int)*pfVar8;
                    pfVar1 = pfVar1 + iVar6;
                    pfVar8 = pfVar8 + 1;
                  }
                  pfVar8 = param_2 + 4;
                  pfVar1 = param_1 + 1;
                  local_18 = local_18 + -1;
                  iVar5 = iVar4;
                  param_2 = pfVar8;
                  param_1 = pfVar1;
                } while (local_18 != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar6 * iVar4;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
            return 0;
          }
          return 0;
        }
        if (iVar5 == 3) {
          if (local_18 != 0) {
            do {
              if (iVar6 != 0) {
                param_1 = param_3;
                param_2 = param_4;
                iVar5 = iVar4;
                pfVar1 = param_3;
                pfVar8 = param_4;
                local_14 = iVar6;
                do {
                  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *pfVar1 = *pfVar8;
                    pfVar1 = pfVar1 + iVar6;
                    pfVar8 = pfVar8 + 1;
                  }
                  pfVar8 = param_2 + 4;
                  pfVar1 = param_1 + 1;
                  local_14 = local_14 + -1;
                  iVar5 = iVar4;
                  param_2 = pfVar8;
                  param_1 = pfVar1;
                } while (local_14 != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar6 * iVar4;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            return 0;
          }
          return 0;
        }
        return 0x80004005;
      }
      if (iVar4 != 3) {
        return 0x8876086c;
      }
    }
    param_4 = (float *)piVar3[4];
    if ((param_4 == (float *)0x0) || (puVar7[2] != -1)) {
      param_4 = (float *)0x1;
    }
    iVar4 = piVar3[5];
    iVar6 = *piVar3;
    pfVar8 = (float *)*puVar7;
    if (iVar6 == 1) {
      if (param_4 != (float *)0x0) {
        iVar6 = iVar4;
        do {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            fVar2 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            *param_3 = (float)(fVar2 != 0.0);
            param_3 = param_3 + 1;
          }
          pfVar8 = pfVar8 + (4 - iVar4);
          param_4 = (float *)((int)param_4 + -1);
          iVar6 = iVar4;
        } while (param_4 != (float *)0x0);
        return 0;
      }
      return 0;
    }
    if (iVar6 == 2) {
      if (param_4 != (float *)0x0) {
        iVar6 = iVar4;
        do {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            fVar2 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            *param_3 = (float)(int)fVar2;
            param_3 = param_3 + 1;
          }
          pfVar8 = pfVar8 + (4 - iVar4);
          param_4 = (float *)((int)param_4 + -1);
          iVar6 = iVar4;
        } while (param_4 != (float *)0x0);
        return 0;
      }
      return 0;
    }
    if (iVar6 == 3) {
      if (param_4 != (float *)0x0) {
        iVar6 = iVar4;
        do {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *param_3 = *pfVar8;
            param_3 = param_3 + 1;
            pfVar8 = pfVar8 + 1;
          }
          pfVar8 = pfVar8 + (4 - iVar4);
          param_4 = (float *)((int)param_4 + -1);
          iVar6 = iVar4;
        } while (param_4 != (float *)0x0);
        return 0;
      }
      return 0;
    }
  }
  return 0x8876086c;
}

