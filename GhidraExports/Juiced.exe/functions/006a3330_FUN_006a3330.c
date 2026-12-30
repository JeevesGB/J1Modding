// FUN_006a3330 at 006a3330

void FUN_006a3330(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_30 [8];
  int *local_10;
  int local_c;
  int local_8;
  
  iVar3 = (int)param_1;
  local_30[4] = 0;
  local_30[0] = 0;
  local_8 = *(int *)((int)param_1 + 0x174);
  local_30[5] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  local_30[3] = 0;
  local_c = 0;
  if (0 < *(int *)((int)param_1 + 0xfc)) {
    param_1 = (int *)((int)param_1 + 0x100);
    do {
      iVar1 = *(int *)(*param_1 + 0x14);
      iVar2 = *(int *)(*param_1 + 0x18);
      local_10 = local_30 + iVar1 + 4;
      if (local_30[iVar1 + 4] == 0) {
        if (*(int *)(iVar3 + 0x58 + iVar1 * 4) == 0) {
          uVar4 = FUN_006749f0(iVar3);
          *(undefined4 *)(iVar3 + 0x58 + iVar1 * 4) = uVar4;
        }
        FUN_006a30a0(iVar3,*(undefined4 *)(iVar3 + 0x58 + iVar1 * 4),
                     *(undefined4 *)(local_8 + 0x4c + iVar1 * 4));
        *local_10 = 1;
      }
      if (local_30[iVar2] == 0) {
        if (*(int *)(iVar3 + 0x68 + iVar2 * 4) == 0) {
          uVar4 = FUN_006749f0(iVar3);
          *(undefined4 *)(iVar3 + 0x68 + iVar2 * 4) = uVar4;
        }
        FUN_006a30a0(iVar3,*(undefined4 *)(iVar3 + 0x68 + iVar2 * 4),
                     *(undefined4 *)(local_8 + 0x5c + iVar2 * 4));
        local_30[iVar2] = 1;
      }
      local_c = local_c + 1;
      param_1 = param_1 + 1;
    } while (local_c < *(int *)(iVar3 + 0xfc));
  }
  return;
}

