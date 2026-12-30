// FUN_0063d205 at 0063d205

undefined4 FUN_0063d205(undefined4 param_1,float *param_2,uint *param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint *puVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  
  if (param_4 == (float *)0x0) {
    return 0;
  }
  if (param_3 == (uint *)0x0) {
    return 0x8876086c;
  }
  puVar5 = (undefined4 *)FUN_0063a839(param_2,1,0);
  if (puVar5 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  piVar1 = (int *)puVar5[1];
  iVar8 = piVar1[1];
  if (-1 < iVar8) {
    if (1 < iVar8) {
      if (iVar8 == 2) {
        local_18 = piVar1[4];
        if ((local_18 == 0) || (puVar5[2] != -1)) {
          local_18 = 1;
        }
        iVar8 = piVar1[5];
        iVar2 = piVar1[6];
        iVar3 = *piVar1;
        param_4 = (float *)*puVar5;
        local_10 = local_18;
        if (iVar3 == 1) {
          if (local_18 != 0) {
            do {
              if (iVar2 != 0) {
                param_1 = (float *)param_3;
                param_2 = param_4;
                iVar3 = iVar8;
                puVar7 = param_3;
                pfVar6 = param_4;
                local_14 = iVar2;
                do {
                  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *puVar7 = (uint)(*pfVar6 != 0.0);
                    puVar7 = puVar7 + iVar2;
                    pfVar6 = pfVar6 + 1;
                  }
                  pfVar6 = param_2 + 4;
                  puVar7 = (uint *)param_1 + 1;
                  local_14 = local_14 + -1;
                  iVar3 = iVar8;
                  param_2 = pfVar6;
                  param_1 = (float *)puVar7;
                } while (local_14 != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar2 * iVar8;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
            return 0;
          }
          return 0;
        }
        if (iVar3 == 2) {
          if (local_18 != 0) {
            do {
              if (iVar2 != 0) {
                param_1 = (float *)param_3;
                param_2 = param_4;
                iVar3 = iVar8;
                puVar7 = param_3;
                pfVar6 = param_4;
                local_14 = iVar2;
                do {
                  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *puVar7 = (uint)(*pfVar6 != 0.0);
                    puVar7 = puVar7 + iVar2;
                    pfVar6 = pfVar6 + 1;
                  }
                  pfVar6 = param_2 + 4;
                  puVar7 = (uint *)param_1 + 1;
                  local_14 = local_14 + -1;
                  iVar3 = iVar8;
                  param_2 = pfVar6;
                  param_1 = (float *)puVar7;
                } while (local_14 != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar2 * iVar8;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
            return 0;
          }
          return 0;
        }
        if (iVar3 == 3) {
          if (local_18 != 0) {
            do {
              if (iVar2 != 0) {
                local_c = param_3;
                param_1 = param_4;
                local_14 = iVar2;
                do {
                  if (iVar8 != 0) {
                    param_2 = param_1;
                    puVar7 = local_c;
                    local_10 = iVar8;
                    do {
                      fVar4 = *param_2;
                      param_2 = param_2 + 1;
                      *puVar7 = (uint)(fVar4 != 0.0);
                      puVar7 = puVar7 + iVar2;
                      local_10 = local_10 + -1;
                    } while (local_10 != 0);
                  }
                  param_1 = param_1 + 4;
                  local_c = local_c + 1;
                  local_14 = local_14 + -1;
                } while (local_14 != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar2 * iVar8;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            return 0;
          }
          return 0;
        }
        return 0x80004005;
      }
      if (iVar8 != 3) {
        return 0x8876086c;
      }
    }
    iVar8 = piVar1[4];
    if ((iVar8 == 0) || (puVar5[2] != -1)) {
      iVar8 = 1;
    }
    iVar2 = piVar1[5];
    iVar3 = *piVar1;
    pfVar6 = (float *)*puVar5;
    if (iVar3 == 1) {
      if (iVar8 != 0) {
        iVar3 = iVar2;
        puVar7 = param_3;
        param_3 = (uint *)iVar8;
        do {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            fVar4 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            *puVar7 = (uint)(fVar4 != 0.0);
            puVar7 = puVar7 + 1;
          }
          pfVar6 = pfVar6 + (4 - iVar2);
          param_3 = (uint *)((int)param_3 + -1);
          iVar3 = iVar2;
        } while (param_3 != (uint *)0x0);
        return 0;
      }
      return 0;
    }
    if (iVar3 == 2) {
      if (iVar8 != 0) {
        iVar3 = iVar2;
        puVar7 = param_3;
        param_3 = (uint *)iVar8;
        do {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            fVar4 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            *puVar7 = (uint)(fVar4 != 0.0);
            puVar7 = puVar7 + 1;
          }
          pfVar6 = pfVar6 + (4 - iVar2);
          param_3 = (uint *)((int)param_3 + -1);
          iVar3 = iVar2;
        } while (param_3 != (uint *)0x0);
        return 0;
      }
      return 0;
    }
    if (iVar3 == 3) {
      if (iVar8 != 0) {
        iVar3 = iVar2;
        puVar7 = param_3;
        param_3 = (uint *)iVar8;
        do {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = (uint)(*pfVar6 != 0.0);
            pfVar6 = pfVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          pfVar6 = pfVar6 + (4 - iVar2);
          param_3 = (uint *)((int)param_3 + -1);
          iVar3 = iVar2;
        } while (param_3 != (uint *)0x0);
        return 0;
      }
      return 0;
    }
  }
  return 0x8876086c;
}

