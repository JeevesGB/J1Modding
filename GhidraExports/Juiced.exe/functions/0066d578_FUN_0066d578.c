// FUN_0066d578 at 0066d578

int __thiscall FUN_0066d578(int *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int local_30 [4];
  int local_20 [5];
  int local_c;
  int local_8;
  
  uVar4 = 0;
  bVar6 = param_4 == 0;
  if (param_4 != 0) {
    local_c = *(int *)(param_1[0x40] + 8);
    local_20[4] = *(int *)(*(int *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4) + 4);
    local_8 = 0;
    do {
      if ((local_20[4] == *(int *)(*(int *)(param_1[5] + *(int *)(local_8 + local_c) * 4) + 4)) &&
         (*(int *)(*(int *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4) + 0xc) ==
          *(int *)(*(int *)(param_1[5] + *(int *)(local_8 + *(int *)(param_1[0x40] + 8)) * 4) + 0xc)
         )) break;
      local_8 = local_8 + param_3 * 4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_4);
    bVar6 = uVar4 == param_4;
  }
  if (!bVar6) {
    iVar1 = *(int *)(param_1[0x40] + 8) + uVar4 * param_3 * 4;
    local_20[0] = -1;
    local_20[1] = 0xffffffff;
    local_20[2] = 0xffffffff;
    uVar4 = 0;
    uVar5 = 0;
    local_20[3] = 0xffffffff;
    if (param_3 != 0) {
      do {
        iVar3 = *(int *)(iVar1 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        local_20[*(int *)(*(int *)(param_1[5] + iVar3 * 4) + 0x10)] = iVar3;
      } while (uVar4 < param_3);
    }
    uVar4 = 0;
    do {
      uVar5 = uVar5 + (local_20[uVar4] != -1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_0064a88c(0x74);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0064a3f2();
    }
    *param_2 = iVar3;
    if (iVar3 == 0) {
      return -0x7ff8fff2;
    }
    iVar3 = FUN_0064a8d7(uVar5 & 0xfffff | 0x10000000,uVar5,uVar5,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_0064a428(param_1[0x40]);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = 0;
    uVar4 = 0;
    do {
      if (*(int *)((int)local_20 + uVar4) != -1) {
        *(undefined4 *)(iVar3 + *(int *)(*param_2 + 0x10)) = *(undefined4 *)((int)local_30 + uVar4);
        *(undefined4 *)(iVar3 + *(int *)(*param_2 + 8)) = *(undefined4 *)((int)local_20 + uVar4);
        iVar3 = iVar3 + 4;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x10);
    uVar4 = 0;
    if (param_3 != 0) {
      do {
        piVar2 = (int *)(iVar1 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        *piVar2 = local_30[*(int *)(*(int *)(param_1[5] + *piVar2 * 4) + 0x10)];
      } while (uVar4 < param_3);
    }
  }
  return 0;
}

