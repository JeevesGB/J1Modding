// FUN_006a3fa0 at 006a3fa0

void FUN_006a3fa0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_24 [5];
  int *local_10;
  int local_c;
  int local_8;
  
  iVar1 = (int)param_1;
  local_c = *(int *)((int)param_1 + 0x174);
  FUN_006a3710();
  uVar3 = (uint)(*(int *)((int)param_1 + 0x144) == 0);
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_8 = 0;
  local_24[4] = uVar3;
  if (0 < *(int *)((int)param_1 + 0xfc)) {
    param_1 = (int *)((int)param_1 + 0x100);
    do {
      if (uVar3 == 0) {
        iVar4 = *(int *)(*param_1 + 0x18);
LAB_006a400f:
        local_10 = local_24 + iVar4;
        if (local_24[iVar4] == 0) {
          piVar5 = (int *)(iVar1 + 0x58 + iVar4 * 4);
          if (uVar3 == 0) {
            piVar5 = (int *)(iVar1 + 0x68 + iVar4 * 4);
          }
          if (*piVar5 == 0) {
            iVar2 = FUN_006749f0(iVar1);
            *piVar5 = iVar2;
          }
          FUN_006a30a0(iVar1,*piVar5,*(undefined4 *)(local_c + 0x5c + iVar4 * 4));
          *local_10 = 1;
          uVar3 = local_24[4];
        }
      }
      else if (*(int *)(iVar1 + 0x14c) == 0) {
        iVar4 = *(int *)(*param_1 + 0x14);
        goto LAB_006a400f;
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    } while (local_8 < *(int *)(iVar1 + 0xfc));
  }
  return;
}

