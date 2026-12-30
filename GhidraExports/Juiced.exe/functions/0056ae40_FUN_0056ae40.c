// FUN_0056ae40 at 0056ae40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056ae40(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  u_short uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_118;
  int local_114;
  int local_110;
  undefined1 local_108 [256];
  int local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_8 = 0;
  if (param_3 == 0) {
    return;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (0x800U - *(int *)(param_1 + 0x800) < 2) {
      return;
    }
    local_114 = (**(code **)(unaff_EBX + 0x98))(param_2,*(undefined4 *)(unaff_EBX + 0x114));
    uVar2 = htons((u_short)local_114);
    *(u_short *)(*(int *)(param_1 + 0x800) + param_1) = uVar2;
    *(int *)(param_1 + 0x800) = *(int *)(param_1 + 0x800) + 2;
  }
  else {
    local_114 = 1;
  }
  if (param_3 == 0xff) {
    (**(code **)(unaff_EBX + 0x94))(param_2,local_108,*(undefined4 *)(unaff_EBX + 0x114));
    iVar6 = 0;
    if (0 < local_8) {
      do {
        FUN_0056aa40();
        if ((param_2 == 0) &&
           (iVar1 = *(int *)(param_1 + 0x800),
           (**(code **)(unaff_EBX + 0x88))
                     (local_108[iVar6],param_1,*(undefined4 *)(unaff_EBX + 0x114)),
           iVar1 == *(int *)(param_1 + 0x800))) {
          FUN_0056aa40();
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_8);
    }
    if (0x800 - *(int *)(param_1 + 0x800) < 1) {
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x800) + param_1) = 0;
    *(int *)(param_1 + 0x800) = *(int *)(param_1 + 0x800) + 1;
    param_4 = local_108;
    param_3 = local_8;
    if (param_2 == 0) {
      return;
    }
  }
  local_118 = 0;
  if (0 < local_114) {
    do {
      local_110 = 0;
      if (0 < param_3) {
        do {
          iVar6 = *(int *)(param_1 + 0x800);
          if (param_2 == 0) {
            (**(code **)(unaff_EBX + 0x88))
                      (param_4[local_110],param_1,*(undefined4 *)(unaff_EBX + 0x114));
          }
          else if (param_2 == 1) {
            (**(code **)(unaff_EBX + 0x8c))
                      (param_4[local_110],local_118,param_1,*(undefined4 *)(unaff_EBX + 0x114));
          }
          else if (param_2 == 2) {
            (**(code **)(unaff_EBX + 0x90))
                      (param_4[local_110],local_118,param_1,*(undefined4 *)(unaff_EBX + 0x114));
          }
          if (iVar6 == *(int *)(param_1 + 0x800)) {
            uVar4 = 0x800 - *(int *)(param_1 + 0x800);
            uVar3 = 1;
            if ((0 < (int)uVar4) || (uVar3 = uVar4, uVar4 != 0)) {
              puVar5 = (undefined4 *)&DAT_006ed8e8;
              puVar7 = (undefined4 *)(*(int *)(param_1 + 0x800) + param_1);
              for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar7 = puVar7 + 1;
              }
              for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
                puVar5 = (undefined4 *)((int)puVar5 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              *(int *)(param_1 + 0x800) = *(int *)(param_1 + 0x800) + uVar3;
              *(undefined1 *)(*(int *)(param_1 + 0x800) + -1 + param_1) = 0;
            }
          }
          local_110 = local_110 + 1;
        } while (local_110 < param_3);
      }
      local_118 = local_118 + 1;
    } while (local_118 < local_114);
  }
  return;
}

