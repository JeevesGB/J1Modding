// FUN_006702a8 at 006702a8

/* WARNING: Type propagation algorithm not settling */

int __fastcall FUN_006702a8(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_30 [4];
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_18 = 0;
  if (*(uint *)(param_1[0x40] + 4) < *(uint *)(param_1[0x40] + 0xc)) {
    iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0068a099(0x4e,local_30 + 1,1,*(undefined4 *)(param_1[0x40] + 8),0,0,1,0,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = param_1[0x40];
    uVar3 = 0;
    if (*(int *)(iVar1 + 0xc) != 0) {
      do {
        local_30[uVar3] = local_30[1];
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar1 + 0xc));
    }
    uVar6 = *(undefined4 *)(param_1[0x40] + 0xc);
    iVar1 = FUN_0068a099(1,*(undefined4 *)(param_1[0x40] + 0x10),uVar6,local_30,0,0,uVar6,0,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    local_14 = 0;
    do {
      iVar1 = param_1[0x40];
      local_1c = *(uint *)(iVar1 + 0xc);
      local_8 = 0;
      if (local_1c != 0) {
        local_10 = 1;
        local_c = 2;
        do {
          iVar5 = local_8 * 4;
          piVar2 = (int *)(*(int *)(iVar1 + 0x10) + iVar5);
          local_20 = *(int *)(*(int *)(param_1[5] + *piVar2 * 4) + 0x10);
          if ((local_20 == 1) && (local_c < local_1c)) {
            if (local_14 == 1) {
              iVar1 = *(int *)(param_1[0x40] + 0x10);
              puVar4 = (undefined4 *)(*(int *)(param_1[0x40] + 8) + iVar5);
              uVar6 = 0x4e;
LAB_0067045f:
              iVar1 = FUN_0068a099(uVar6,iVar1 + iVar5,1,puVar4,0,0,1,0,0,0,0);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
LAB_0067046e:
            local_8 = local_8 + 1;
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          else {
            if (local_1c <= local_10) {
              if (local_14 == 0) {
                if (local_18 == 0) {
                  iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
                  if (iVar1 < 0) {
                    return iVar1;
                  }
                  local_18 = 1;
                }
                iVar1 = FUN_0068a099(0x4e,local_30 + 1,1,*(int *)(param_1[0x40] + 8) + iVar5,0,0,1,0
                                     ,0,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                puVar4 = local_30 + 1;
                iVar1 = *(int *)(param_1[0x40] + 0x10);
                uVar6 = 1;
                goto LAB_0067045f;
              }
              goto LAB_0067046e;
            }
            if ((local_20 == 0) && (*(int *)(*(int *)(param_1[5] + piVar2[1] * 4) + 0x10) == 1)) {
              if (local_14 == 1) {
                iVar1 = *(int *)(param_1[0x40] + 0x10);
                puVar4 = (undefined4 *)(*(int *)(param_1[0x40] + 8) + iVar5);
                uVar6 = 0x13;
LAB_0067052e:
                iVar1 = FUN_0068a099(uVar6,iVar1 + iVar5,2,puVar4,0,0,2,0,0,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
              }
            }
            else if (local_14 == 0) {
              if (local_18 == 0) {
                iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                local_18 = 1;
              }
              iVar1 = FUN_0068a099(0x13,local_30,2,*(int *)(param_1[0x40] + 8) + iVar5,0,0,2,0,0,0,0
                                  );
              if (iVar1 < 0) {
                return iVar1;
              }
              puVar4 = local_30;
              iVar1 = *(int *)(param_1[0x40] + 0x10);
              uVar6 = 1;
              goto LAB_0067052e;
            }
            local_c = local_c + 2;
            local_8 = local_8 + 2;
            local_10 = local_10 + 2;
          }
          iVar1 = param_1[0x40];
          local_1c = *(uint *)(iVar1 + 0xc);
        } while (local_8 < local_1c);
      }
      local_14 = local_14 + 1;
    } while (local_14 < 2);
  }
  return 0;
}

