// FUN_0060440c at 0060440c

int __thiscall
FUN_0060440c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
            uint param_6)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *local_1c [4];
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 0x10) == 0) {
    puVar3 = (undefined4 *)FUN_004eea60(param_6 << 3);
    local_1c[3] = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
LAB_00604550:
      iVar4 = -0x7ff8fff2;
      goto LAB_0060467c;
    }
    iVar4 = FUN_005ffc2e(puVar3,param_6 * 2);
    if (iVar4 < 0) goto LAB_0060467c;
    uVar5 = 0;
    do {
      local_1c[uVar5] = puVar3;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + param_6;
    } while (uVar5 < 2);
    uVar5 = 0;
    local_c = 4;
    if (param_6 == 0) {
LAB_006044a9:
      uVar5 = param_6 & 0xfffff | 0x10000000;
      iVar4 = 0;
    }
    else {
      do {
        local_c = local_c & **(uint **)(*(int *)(*(int *)(local_8 + 8) + 0x14) +
                                       *(int *)(param_5 + uVar5 * 4) * 4) & 4;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_6);
      if (local_c != 0) goto LAB_006044a9;
      uVar5 = param_6 & 0xfffff | 0x20500000;
      iVar4 = param_5;
    }
    iVar4 = FUN_006019f0(param_2,uVar5,local_1c[0],param_5,iVar4,4);
    if ((iVar4 < 0) ||
       (iVar4 = FUN_006019f0(param_2,param_6 & 0xfffff | 0x10100000,local_1c[1],local_1c[0],0,8),
       iVar4 < 0)) goto LAB_0060467c;
    local_1c[2] = local_1c[1];
    if (param_3 != (undefined4 *)0x0) {
      for (uVar5 = param_6 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_3 = *local_1c[0];
        local_1c[0] = local_1c[0] + 1;
        param_3 = param_3 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)param_3 = *(undefined1 *)local_1c[0];
        local_1c[0] = (undefined4 *)((int)local_1c[0] + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
    }
  }
  else {
    local_1c[3] = (undefined4 *)FUN_004eea60(param_6 * 0xc);
    if (local_1c[3] == (undefined4 *)0x0) goto LAB_00604550;
    iVar4 = FUN_005ffc2e(local_1c[3],param_6 * 3);
    if (iVar4 < 0) goto LAB_0060467c;
    uVar5 = 0;
    puVar3 = local_1c[3];
    do {
      local_1c[uVar5] = puVar3;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + param_6;
    } while (uVar5 < 3);
    local_c = param_6 & 0xfffff | 0x10100000;
    iVar4 = FUN_006019f0(param_2,local_c,local_1c[0],param_5,0,0);
    iVar2 = local_8;
    if (((iVar4 < 0) ||
        (iVar4 = FUN_006019f0(param_2,param_6 & 0xfffff | 0x20100000,local_1c[1],param_5,local_1c[0]
                              ,4), iVar4 < 0)) ||
       (iVar4 = FUN_006019f0(param_2,local_c,local_1c[2],local_1c[1],0,8), iVar4 < 0))
    goto LAB_0060467c;
    uVar5 = 0;
    if (param_6 != 0) {
      do {
        if ((**(byte **)(*(int *)(*(int *)(iVar2 + 8) + 0x14) + *(int *)(param_5 + uVar5 * 4) * 4) &
            0x17) == 0) break;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_6);
    }
    if ((uVar5 == param_6) && (uVar5 = 0, param_6 != 0)) {
      do {
        puVar1 = *(uint **)(*(int *)(*(int *)(iVar2 + 8) + 0x14) + local_1c[1][uVar5] * 4);
        *puVar1 = *puVar1 | 0x17;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_6);
    }
    if (param_3 != (undefined4 *)0x0) {
      for (uVar5 = param_6 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_3 = *local_1c[1];
        local_1c[1] = local_1c[1] + 1;
        param_3 = param_3 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)param_3 = *(undefined1 *)local_1c[1];
        local_1c[1] = (undefined4 *)((int)local_1c[1] + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    for (param_6 = param_6 & 0x3fffffff; param_6 != 0; param_6 = param_6 - 1) {
      *param_4 = *local_1c[2];
      local_1c[2] = local_1c[2] + 1;
      param_4 = param_4 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)param_4 = *(undefined1 *)local_1c[2];
      local_1c[2] = (undefined4 *)((int)local_1c[2] + 1);
      param_4 = (undefined4 *)((int)param_4 + 1);
    }
  }
  iVar4 = 0;
LAB_0060467c:
  FUN_004eead0(local_1c[3]);
  return iVar4;
}

