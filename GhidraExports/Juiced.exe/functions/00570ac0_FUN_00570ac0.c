// FUN_00570ac0 at 00570ac0

undefined4 FUN_00570ac0(int param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int local_4;
  
  if (*(int *)(param_1 + 0xe0) == 0) {
    uVar4 = FUN_00570970();
    return uVar4;
  }
  while( true ) {
    while( true ) {
      if ((int)param_2 < 1) {
        return 1;
      }
      iVar2 = *(int *)(param_1 + 0xf8);
      if (iVar2 == 0) break;
      if (iVar2 == 1) {
        puVar9 = param_2;
        if ((int)*(undefined1 **)(param_1 + 0xf4) < (int)param_2) {
          puVar9 = *(undefined1 **)(param_1 + 0xf4);
        }
        iVar2 = FUN_00570970(in_EAX);
        if (iVar2 == 0) {
          return 0;
        }
        param_2 = param_2 + -(int)puVar9;
        in_EAX = (undefined4 *)((int)in_EAX + (int)puVar9);
        piVar1 = (int *)(param_1 + 0xf4);
        *piVar1 = *piVar1 - (int)puVar9;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0xf8) = 2;
        }
      }
      else {
        if (iVar2 != 2) {
          if (*(int *)(param_1 + 0xf8) != 3) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0xc0) = 1;
          return 1;
        }
        iVar2 = FUN_005cade0(in_EAX,10);
        if (iVar2 == 0) {
          return 1;
        }
        param_2 = (undefined1 *)((int)in_EAX + ((int)param_2 - (iVar2 + 1)));
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xf0) = 0;
        *(undefined4 *)(param_1 + 0xf4) = 0;
        *(undefined4 *)(param_1 + 0xf8) = 0;
        in_EAX = (undefined4 *)(iVar2 + 1);
      }
    }
    iVar2 = FUN_005cade0(in_EAX,10);
    if (iVar2 == 0) {
      FUN_00570a60(in_EAX);
      return 1;
    }
    uVar6 = iVar2 - (int)in_EAX;
    if ((uVar6 != 0) && (*(int *)(param_1 + 0xf0) < 10)) {
      uVar5 = 10 - *(int *)(param_1 + 0xf0);
      if ((int)uVar6 <= (int)uVar5) {
        uVar5 = uVar6;
      }
      puVar7 = in_EAX;
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0xf0) + 0xe4 + param_1);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + uVar5;
      *(undefined1 *)(*(int *)(param_1 + 0xf0) + 0xe4 + param_1) = 0;
    }
    param_2 = (undefined1 *)((int)in_EAX + ((int)param_2 - (iVar2 + 1)));
    iVar3 = _sscanf((char *)(param_1 + 0xe4),"%x",&local_4);
    if (iVar3 != 1) {
      local_4 = -1;
    }
    *(int *)(param_1 + 0xf4) = local_4;
    if (local_4 == -1) break;
    *(uint *)(param_1 + 0xf8) = (uint)(local_4 == 0) * 2 + 1;
    in_EAX = (undefined4 *)(iVar2 + 1);
  }
  *(undefined4 *)(param_1 + 0xc0) = 1;
  *(undefined4 *)(param_1 + 0x34) = 7;
  return 0;
}

