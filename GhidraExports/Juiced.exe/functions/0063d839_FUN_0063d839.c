// FUN_0063d839 at 0063d839

undefined4 FUN_0063d839(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  int local_20;
  int local_1c;
  int local_18;
  uint *local_14;
  uint *local_c;
  
  if (param_4 == (uint *)0x0) {
    return 0;
  }
  if (param_3 == (uint *)0x0) {
    return 0x8876086c;
  }
  puVar6 = (undefined4 *)FUN_0063a839(param_2,1,0);
  if (puVar6 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  piVar2 = (int *)puVar6[1];
  iVar3 = piVar2[1];
  if (-1 < iVar3) {
    if (1 < iVar3) {
      if (iVar3 == 2) {
        local_20 = piVar2[4];
        if ((local_20 == 0) || (puVar6[2] != -1)) {
          local_20 = 1;
        }
        iVar3 = piVar2[5];
        iVar5 = piVar2[6];
        iVar4 = *piVar2;
        param_4 = (uint *)*puVar6;
        local_18 = local_20;
        if (iVar4 == 1) {
          if (local_20 != 0) {
            do {
              if (iVar5 != 0) {
                local_14 = param_3;
                param_1 = param_4;
                iVar4 = iVar3;
                puVar8 = param_4;
                puVar1 = param_3;
                local_1c = iVar5;
                do {
                  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *puVar1 = (uint)(*puVar8 != 0);
                    puVar8 = puVar8 + 1;
                    puVar1 = puVar1 + iVar5;
                  }
                  puVar8 = param_1 + 4;
                  puVar1 = local_14 + 1;
                  local_1c = local_1c + -1;
                  iVar4 = iVar3;
                  local_14 = puVar1;
                  param_1 = puVar8;
                } while (local_1c != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar5 * iVar3;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            return 0;
          }
          return 0;
        }
        if (iVar4 == 2) {
          if (local_20 != 0) {
            do {
              if (iVar5 != 0) {
                local_14 = param_3;
                param_1 = param_4;
                iVar4 = iVar3;
                puVar8 = param_4;
                puVar1 = param_3;
                local_1c = iVar5;
                do {
                  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *puVar1 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar1 = puVar1 + iVar5;
                  }
                  puVar8 = param_1 + 4;
                  puVar1 = local_14 + 1;
                  local_1c = local_1c + -1;
                  iVar4 = iVar3;
                  local_14 = puVar1;
                  param_1 = puVar8;
                } while (local_1c != 0);
              }
              param_4 = param_4 + 0x10;
              param_3 = param_3 + iVar5 * iVar3;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            return 0;
          }
          return 0;
        }
        if (iVar4 == 3) {
          if (local_20 != 0) {
            do {
              if (iVar5 != 0) {
                local_14 = param_3;
                local_1c = iVar5;
                do {
                  if (iVar3 != 0) {
                    local_c = local_14;
                    local_18 = iVar3;
                    do {
                      uVar7 = __ftol();
                      local_18 = local_18 + -1;
                      *local_c = uVar7;
                      local_c = local_c + iVar5;
                    } while (local_18 != 0);
                  }
                  local_14 = local_14 + 1;
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
              param_3 = param_3 + iVar5 * iVar3;
              local_20 = local_20 + -1;
            } while (local_20 != 0);
            return 0;
          }
          return 0;
        }
        return 0x80004005;
      }
      if (iVar3 != 3) {
        return 0x8876086c;
      }
    }
    param_4 = (uint *)piVar2[4];
    if ((param_4 == (uint *)0x0) || (puVar6[2] != -1)) {
      param_4 = (uint *)0x1;
    }
    iVar3 = piVar2[5];
    iVar5 = *piVar2;
    puVar8 = (uint *)*puVar6;
    if (iVar5 == 1) {
      if (param_4 != (uint *)0x0) {
        iVar5 = iVar3;
        do {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            uVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            *param_3 = (uint)(uVar7 != 0);
            param_3 = param_3 + 1;
          }
          puVar8 = puVar8 + (4 - iVar3);
          param_4 = (uint *)((int)param_4 + -1);
          iVar5 = iVar3;
        } while (param_4 != (uint *)0x0);
        return 0;
      }
      return 0;
    }
    if (iVar5 == 2) {
      if (param_4 != (uint *)0x0) {
        iVar5 = iVar3;
        do {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *param_3 = *puVar8;
            param_3 = param_3 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = puVar8 + (4 - iVar3);
          param_4 = (uint *)((int)param_4 + -1);
          iVar5 = iVar3;
        } while (param_4 != (uint *)0x0);
        return 0;
      }
      return 0;
    }
    if (iVar5 == 3) {
      for (; iVar5 = iVar3, param_4 != (uint *)0x0; param_4 = (uint *)((int)param_4 + -1)) {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          uVar7 = __ftol();
          *param_3 = uVar7;
          param_3 = param_3 + 1;
        }
      }
      return 0;
    }
  }
  return 0x8876086c;
}

