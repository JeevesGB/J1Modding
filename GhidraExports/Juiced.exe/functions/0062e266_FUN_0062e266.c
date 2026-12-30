// FUN_0062e266 at 0062e266

void FUN_0062e266(int *param_1,int *param_2,int *param_3,int param_4,uint param_5,ushort *param_6,
                 uint param_7)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar2 = param_3;
  piVar1 = param_2;
  if (param_4 == 0) {
    uVar4 = *(uint *)(*param_1 + 4);
    puVar6 = param_6;
  }
  else {
    uVar4 = (uint)*(ushort *)(param_4 + param_5);
    puVar6 = (ushort *)(param_4 + param_5);
  }
  if (param_7 == 0xffffffff) {
    param_5 = *(uint *)(*param_1 + 0x10);
    if (param_5 == 0) {
      param_5 = 1;
    }
  }
  else {
    param_5 = param_7;
  }
  if ((int)uVar4 < 0) {
    return;
  }
  if (1 < (int)uVar4) {
    if (uVar4 == 2) {
      uVar4 = ((int *)*param_1)[5];
      iVar9 = *(int *)*param_1;
      if (iVar9 == 1) {
        iVar9 = *(int *)param_6;
        param_2 = (int *)0x0;
        puVar7 = (undefined4 *)*param_3;
        iVar8 = *piVar1;
        if (param_5 != 0) {
          do {
            if (iVar9 == 0) break;
            uVar10 = 0;
            if (uVar4 != 0) {
              do {
                if (iVar9 == 0) break;
                *puVar7 = *(undefined4 *)(*piVar1 + uVar10 * 4);
                puVar7 = puVar7 + 1;
                iVar9 = iVar9 + -1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar4);
            }
            iVar8 = iVar8 + 0x40;
            param_2 = (int *)((int)param_2 + 1);
          } while (param_2 < param_5);
        }
      }
      else {
        if (iVar9 != 2) {
          if (iVar9 != 3) {
            return;
          }
          puVar7 = (undefined4 *)*param_3;
          iVar9 = *(int *)param_6;
          local_8 = 0;
          iVar8 = *param_2;
          if (param_5 != 0) {
            do {
              if (iVar9 == 0) break;
              param_7 = 0;
              if (uVar4 != 0) {
                do {
                  if (iVar9 == 0) break;
                  uVar3 = __ftol();
                  *puVar7 = uVar3;
                  puVar7 = puVar7 + 1;
                  iVar9 = iVar9 + -1;
                  param_7 = param_7 + 1;
                } while (param_7 < uVar4);
              }
              iVar8 = iVar8 + 0x40;
              local_8 = local_8 + 1;
            } while (local_8 < param_5);
          }
          *param_3 = (int)puVar7;
          *(int *)param_6 = iVar9;
          *param_2 = iVar8;
          goto LAB_0062e48b;
        }
        iVar9 = *(int *)param_6;
        param_2 = (int *)0x0;
        puVar7 = (undefined4 *)*param_3;
        iVar8 = *piVar1;
        if (param_5 != 0) {
          do {
            if (iVar9 == 0) break;
            uVar10 = 0;
            if (uVar4 != 0) {
              do {
                if (iVar9 == 0) break;
                *puVar7 = *(undefined4 *)(*piVar1 + uVar10 * 4);
                puVar7 = puVar7 + 1;
                iVar9 = iVar9 + -1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar4);
            }
            iVar8 = iVar8 + 0x40;
            param_2 = (int *)((int)param_2 + 1);
          } while (param_2 < param_5);
        }
      }
      *param_3 = (int)puVar7;
      *(int *)param_6 = iVar9;
      *piVar1 = iVar8;
LAB_0062e48b:
      *param_1 = *param_1 + 0x1c;
      return;
    }
    if (uVar4 != 3) {
      if (uVar4 != 5) {
        return;
      }
      local_10 = 0;
      if (param_4 != 0) {
        local_c = *(int *)(puVar6 + 6) + param_4;
      }
      local_8 = 0;
      uVar4 = *(uint *)(*param_1 + 0x14);
      iVar9 = *param_1 + 0x18;
      *param_1 = iVar9;
      if (param_5 == 0) {
        return;
      }
      do {
        if (*(int *)param_6 == 0) {
          return;
        }
        param_7 = 0;
        *param_1 = iVar9;
        if (uVar4 != 0) {
          puVar7 = (undefined4 *)(local_c + 4);
          do {
            if (*(int *)param_6 == 0) break;
            if (param_4 != 0) {
              local_10 = *puVar7;
            }
            FUN_0062e266(param_1,param_2,param_3,param_4,local_10,param_6,0xffffffff);
            param_7 = param_7 + 1;
            puVar7 = puVar7 + 2;
          } while (param_7 < uVar4);
        }
        local_8 = local_8 + 1;
        if (param_5 <= local_8) {
          return;
        }
      } while( true );
    }
  }
  uVar10 = ((int *)*param_1)[6];
  iVar9 = *(int *)*param_1;
  local_8 = 0;
  if (uVar4 == 3) {
    local_8 = (4 - uVar10) * 4;
  }
  if (iVar9 == 1) {
    iVar9 = *(int *)param_6;
    puVar5 = (undefined4 *)*param_3;
    puVar7 = (undefined4 *)*param_2;
    param_3 = (int *)0x0;
    if (param_5 != 0) {
      do {
        if (iVar9 == 0) break;
        uVar4 = 0;
        if (uVar10 != 0) {
          do {
            if (iVar9 == 0) break;
            uVar3 = *puVar7;
            puVar7 = puVar7 + 4;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            iVar9 = iVar9 + -1;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar10);
        }
        param_3 = (int *)((int)param_3 + 1);
        puVar7 = puVar7 + local_8;
      } while (param_3 < param_5);
    }
  }
  else {
    if (iVar9 != 2) {
      if (iVar9 != 3) {
        return;
      }
      puVar7 = (undefined4 *)*param_3;
      param_7 = *(uint *)param_6;
      iVar9 = *param_2;
      local_10 = 0;
      if (param_5 != 0) {
        do {
          if (param_7 == 0) break;
          local_c = 0;
          puVar5 = puVar7;
          if (uVar10 != 0) {
            do {
              puVar7 = puVar5;
              if (param_7 == 0) break;
              uVar3 = __ftol();
              *puVar5 = uVar3;
              puVar7 = puVar5 + 1;
              uVar3 = __ftol();
              *puVar7 = uVar3;
              uVar3 = __ftol();
              puVar5[2] = uVar3;
              uVar3 = __ftol();
              iVar9 = iVar9 + 0x10;
              param_7 = param_7 + -1;
              local_c = local_c + 1;
              puVar5[3] = uVar3;
              puVar5 = puVar7;
            } while (local_c < uVar10);
          }
          local_10 = local_10 + 1;
          iVar9 = iVar9 + local_8 * 4;
        } while (local_10 < param_5);
      }
      *param_3 = (int)puVar7;
      *(uint *)param_6 = param_7;
      *param_2 = iVar9;
      goto LAB_0062e608;
    }
    iVar9 = *(int *)param_6;
    puVar5 = (undefined4 *)*param_3;
    puVar7 = (undefined4 *)*param_2;
    param_3 = (int *)0x0;
    if (param_5 != 0) {
      do {
        if (iVar9 == 0) break;
        uVar4 = 0;
        if (uVar10 != 0) {
          do {
            if (iVar9 == 0) break;
            uVar3 = *puVar7;
            puVar7 = puVar7 + 4;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            iVar9 = iVar9 + -1;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar10);
        }
        param_3 = (int *)((int)param_3 + 1);
        puVar7 = puVar7 + local_8;
      } while (param_3 < param_5);
    }
  }
  *piVar2 = (int)puVar5;
  *(int *)param_6 = iVar9;
  *param_2 = (int)puVar7;
LAB_0062e608:
  *param_1 = *param_1 + 0x1c;
  return;
}

