// FUN_00679cb2 at 00679cb2

undefined4 __thiscall
FUN_00679cb2(int param_1,uint *param_2,int param_3,uint param_4,uint *param_5,uint *param_6,
            int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_44 [4];
  int local_34 [5];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  uVar4 = *param_2;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = uVar4;
  if (((uVar4 & 0xfff00000) == 0x50000000) || ((uVar4 & 0xfff00000) == 0x70800000)) {
    uVar5 = 0;
    uVar1 = 0;
    do {
      if (uVar1 < (uVar4 & 0xfffff)) {
        param_6[uVar1] = uVar1;
      }
      else {
        param_6[uVar1] = 0xff;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
    if (param_4 != 0) {
      do {
        iVar2 = *(int *)(param_3 + uVar5 * 4);
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
        if ((iVar2 != *(int *)param_2[4]) || (*(int *)(iVar3 + 0x3c) != param_7)) {
          if (*(int *)(iVar3 + 0x38) != *(int *)param_2[4]) {
            return 1;
          }
          if (*(int *)(iVar3 + 0x3c) != param_7) {
            return 1;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
    }
  }
  else {
    local_14 = 0;
    if (param_4 != 0) {
      local_18 = *(int *)(param_1 + 0x14);
      iVar2 = param_3 - (int)param_5;
      local_8 = param_5;
      local_20 = iVar2;
      do {
        local_10 = 0;
        local_c = *(int *)(local_18 + *(int *)(iVar2 + (int)local_8) * 4);
        uVar1 = local_14;
        if ((param_8 == 0) || (uVar1 = *local_8, uVar1 < 4)) {
          uVar4 = 0;
          if (param_2[3] == 0) {
            return 1;
          }
          local_1c = param_2[4] - (int)local_34;
          do {
            if (((*(int *)(uVar1 * 4 + param_3) == *(int *)(local_1c + (int)(local_34 + uVar4))) &&
                (*(int *)(local_c + 0x3c) == param_7)) ||
               ((*(int *)(local_c + 0x38) == *(int *)(param_2[4] + uVar4 * 4) &&
                (*(int *)(local_c + 0x3c) == param_7)))) {
              local_10 = 1;
              auStack_44[uVar1] = uVar4;
              local_34[uVar4] = 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_2[3]);
          iVar2 = local_20;
          uVar4 = local_34[4];
          if (local_10 == 0) {
            return 1;
          }
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
      } while (local_14 < param_4);
    }
    if (param_8 == 0) {
      uVar1 = 0;
      if ((uVar4 & 0xfffff) != 0) {
        do {
          if (local_34[uVar1] == 0) {
            return 1;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uVar4 & 0xfffff));
      }
    }
    iVar3 = (int)param_5 - (int)param_6;
    iVar2 = 4;
    do {
      uVar4 = *(uint *)(iVar3 + (int)param_6);
      if (uVar4 < 4) {
        *param_6 = auStack_44[uVar4];
      }
      else {
        *param_6 = 0xff;
      }
      param_6 = param_6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}

