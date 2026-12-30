// FUN_0065f433 at 0065f433

undefined4 __fastcall FUN_0065f433(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 local_24;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar8 = -1;
  local_18 = 0;
  if (param_1[3] != 0) {
    do {
      param_1[0x3f] = local_18;
      puVar1 = *(uint **)(param_1[6] + local_18 * 4);
      param_1[0x40] = (int)puVar1;
      if ((*puVar1 & 0xfff00000) != 0) {
        uVar3 = puVar1[1] / (*puVar1 & 0xfffff);
        local_8 = 0;
        if (uVar3 != 0) {
          do {
            uVar4 = FUN_0064a447(local_8,&local_c);
            local_10 = 0;
            if (uVar4 != 0) {
              do {
                iVar9 = local_10 * 4;
                uVar2 = *(uint *)(*(int *)(param_1[4] +
                                          *(int *)(*(int *)(param_1[5] +
                                                           *(int *)(iVar9 + local_c) * 4) + 4) * 4)
                                 + 4);
                if (((((uVar2 & 0x10) == 0) || ((uVar2 & 0x200) != 0)) ||
                    (iVar5 = (**(code **)(*param_1 + 0x54))(), iVar5 != 0x11)) ||
                   ((local_8 == 0 && ((*(uint *)param_1[0x40] & 0xfff00000) == 0x30000000)))) break;
                if (iVar8 == -1) {
                  local_14 = 0;
                  if (param_1[2] != 0) {
                    piVar7 = (int *)param_1[5];
                    iVar8 = param_1[2];
                    do {
                      if ((param_1[0x22] == *(int *)(*piVar7 + 4)) &&
                         (uVar2 = *(uint *)(*piVar7 + 0xc), local_14 <= uVar2)) {
                        local_14 = uVar2 + 1;
                      }
                      piVar7 = piVar7 + 1;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                  iVar8 = FUN_0064b1ad(param_1[0x22],local_14,0,0);
                  if (iVar8 == -1) {
                    return 0x8007000e;
                  }
                  FUN_0064ad95();
                  *(undefined4 *)(*(int *)(param_1[5] + iVar8 * 4) + 0x6c) = 0xffffffff;
                  local_24 = *(undefined4 *)(iVar9 + local_c);
                }
                local_10 = local_10 + 1;
                *(int *)(iVar9 + local_c) = iVar8;
              } while (local_10 < uVar4);
            }
            local_8 = local_8 + 1;
          } while (local_8 < uVar3);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < (uint)param_1[3]);
    if (iVar8 != -1) {
      iVar9 = FUN_0064b20d(0x30000001,3,1);
      if (iVar9 != -1) {
        iVar9 = *(int *)(param_1[6] + iVar9 * 4);
        FUN_0064a428();
        **(int **)(iVar9 + 0x10) = iVar8;
        **(undefined4 **)(iVar9 + 8) = local_24;
        uVar6 = FUN_0064b1ad(param_1[0x1e],0,0,0x3ff0000000000000);
        *(undefined4 *)(*(int *)(iVar9 + 8) + 4) = uVar6;
        uVar6 = FUN_0064b1ad(param_1[0x1e],0,0,0xbff0000000000000);
        *(undefined4 *)(*(int *)(iVar9 + 8) + 8) = uVar6;
        if ((*(int *)(*(int *)(iVar9 + 8) + 4) != -1) && (*(int *)(*(int *)(iVar9 + 8) + 8) != -1))
        {
          uVar3 = param_1[3];
          while (1 < uVar3) {
            uVar3 = uVar3 - 1;
            piVar7 = (int *)param_1[6] + uVar3;
            *piVar7 = piVar7[-1];
          }
          *(int *)param_1[6] = iVar9;
          return 0;
        }
      }
      return 0x8007000e;
    }
  }
  return 0;
}

