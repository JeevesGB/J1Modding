// FUN_004d81c0 at 004d81c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004d81c0(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int local_28;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  piVar1 = (int *)(param_2 + 0x38);
  iVar5 = 1;
  local_28 = 3;
  do {
    if (*piVar1 == param_3) {
      *piVar1 = -1;
      *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + -1;
      FUN_0059c000("Car%dicon",iVar5);
      iVar2 = FUN_005a9910(local_24);
      *(undefined4 *)(iVar2 + 0x58) = 1;
      FUN_0059c000("Car%d",iVar5);
      iVar2 = FUN_005a9910(local_24);
      *(undefined4 *)(iVar2 + 0x58) = 1;
      FUN_0049a580();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
    }
    piVar1 = piVar1 + 1;
    iVar5 = iVar5 + 1;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  uVar4 = 0;
  if (*(int *)(*(int *)(param_2 + 0x24) + 0x120) - *(int *)(*(int *)(param_2 + 0x24) + 0x11c) >> 2
      != 0) {
    do {
      iVar5 = *(int *)(param_2 + 0x24);
      if (((int)uVar4 < 0) || (*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2 <= (int)uVar4)
         ) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar5 + 0x11c) + uVar4 * 4);
      }
      if (*(float *)(iVar2 + 0x24) == (float)param_3) {
        if (((int)uVar4 < 0) ||
           (*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2 <= (int)uVar4)) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = *(undefined4 **)(*(int *)(iVar5 + 0x11c) + uVar4 * 4);
        }
        *puVar3 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(*(int *)(param_2 + 0x24) + 0x120) -
                            *(int *)(*(int *)(param_2 + 0x24) + 0x11c) >> 2));
  }
  thunk_FUN_0105a2e0(param_2,param_1);
  return;
}

