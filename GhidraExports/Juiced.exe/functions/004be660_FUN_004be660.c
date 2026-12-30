// FUN_004be660 at 004be660

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004be660(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined2 *local_44;
  undefined2 *local_40;
  int *local_34;
  int local_30;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  FUN_004094b0();
  if (*(int *)(param_1 + 0x38) != 0) {
    _DAT_0079d818 = _DAT_0079d818 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    if (_DAT_0079d818 < 0.0) {
      _DAT_0079d818 = 0.25;
    }
    thunk_FUN_01068fc0();
    local_30 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      local_34 = (int *)(param_1 + 0x48);
      pfVar4 = (float *)(param_1 + 0x20);
      do {
        iVar2 = *(int *)((int)pfVar4[-1] + 0x480);
        if (local_44 != local_40) {
          *local_44 = 0;
          local_40 = local_44;
        }
        FUN_0040abc0();
        FUN_0040abc0();
        iVar3 = *(int *)(*(int *)((int)pfVar4[-1] + 0x494) + 0x104);
        FUN_0059c000(&DAT_006ee9c4,iVar3);
        FUN_0040abc0();
        FUN_00429880((&DAT_0075f270)[(iVar3 % 10) * 4]);
        FUN_0040abc0();
        FUN_00429880((&DAT_007607a0)[*(int *)(iVar1 + iVar2 * 100 + 0x58) * 4]);
        iVar2 = *local_34;
        if (iVar2 != 0) {
          if ((*pfVar4 <= 0.0) || (0.1 <= _DAT_0079d818)) {
            FUN_005b2390();
            iVar2 = *(int *)(iVar2 + 0x108);
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(iVar2 + 0x18) = 1;
              *(undefined4 *)(iVar2 + 0x1c) = 0;
              *(undefined4 *)(iVar2 + 0x20) = 0;
              *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
            }
          }
          else {
            *pfVar4 = *pfVar4 - *(float *)(*(int *)(*(int *)(param_1 + 0x38) + 0x40) + 0x104);
            if (*(undefined2 **)(iVar2 + 0x10c) != *(undefined2 **)(iVar2 + 0x110)) {
              **(undefined2 **)(iVar2 + 0x10c) = 0;
              *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
            }
          }
          FUN_004bee60();
        }
        local_30 = local_30 + 1;
        local_34 = local_34 + 1;
        pfVar4 = pfVar4 + 2;
      } while (local_30 < *(int *)(param_1 + 0x18));
    }
  }
  if (local_44 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

