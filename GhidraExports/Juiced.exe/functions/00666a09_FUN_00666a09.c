// FUN_00666a09 at 00666a09

undefined4 __thiscall
FUN_00666a09(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if (param_4 != 0) {
    do {
      puVar1 = *(uint **)(param_3 + local_8 * 4);
      uVar8 = 0;
      if ((puVar1 != (uint *)0x0) && (uVar5 = *puVar1, uVar5 != 0)) {
        uVar6 = uVar5 & 0xfff00000;
        uVar5 = uVar5 & 0xfffff;
        if ((uVar6 == 0x60000000) ||
           ((((uVar6 == 0x60500000 || (uVar6 == 0x60a00000)) || (uVar6 == 0x60f00000)) ||
            ((uVar6 == 0x72e00000 || (uVar6 == 0x60700000)))))) {
          if (uVar6 == 0x72100000) goto LAB_00666b18;
        }
        else {
          if (uVar6 != 0x72100000) {
            if (param_6 != 0) {
              uVar5 = puVar1[1];
              do {
                local_c = 0;
                if (uVar5 != 0) {
                  iVar2 = *(int *)(param_5 + uVar8 * 4);
                  piVar7 = (int *)puVar1[2];
                  do {
                    if (((*piVar7 == iVar2) ||
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4) + 0x38) == iVar2)
                        ) && ((puVar3 = *(uint **)(param_3 + param_2 * 4), puVar3 != (uint *)0x0 &&
                              (((param_2 < local_8 && (uVar5 = *puVar3, uVar5 != 0)) &&
                               ((uVar5 & 0xfff00000) != 0x11000000)))))) {
                      return 1;
                    }
                    local_c = local_c + 1;
                    uVar5 = puVar1[1];
                    piVar7 = piVar7 + 1;
                  } while (local_c < uVar5);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < param_6);
            }
            goto LAB_00666b90;
          }
LAB_00666b18:
          uVar5 = 0;
        }
        local_18 = 0;
        if (param_6 != 0) {
          uVar8 = puVar1[1];
          do {
            if (uVar5 < uVar8) {
              piVar7 = (int *)(puVar1[2] + uVar5 * 4);
              local_10 = uVar5;
              do {
                if (((*piVar7 == *(int *)(param_5 + local_18 * 4)) &&
                    (piVar4 = *(int **)(param_3 + param_2 * 4), piVar4 != (int *)0x0)) &&
                   ((param_2 < local_8 && (*piVar4 != 0)))) {
                  return 1;
                }
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4);
                if (((*(byte *)(iVar2 + 0x3e) & 0x1f) != 0) || (*(int *)(iVar2 + 0x38) != -1)) {
                  FUN_0064fe96(param_1,0,0x12c6,"internal error: texld alias found");
                  return 0x80004005;
                }
                local_10 = local_10 + 1;
                uVar8 = puVar1[1];
                piVar7 = piVar7 + 1;
              } while (local_10 < uVar8);
            }
            local_18 = local_18 + 1;
          } while (local_18 < param_6);
        }
      }
LAB_00666b90:
      local_8 = local_8 + 1;
    } while (local_8 < param_4);
  }
  return 0;
}

