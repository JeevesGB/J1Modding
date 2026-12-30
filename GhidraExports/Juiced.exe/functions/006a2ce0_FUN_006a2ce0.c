// FUN_006a2ce0 at 006a2ce0

undefined4 FUN_006a2ce0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [4];
  int local_10;
  int *local_c;
  int local_8;
  
  iVar3 = (int)param_1;
  local_30 = **(undefined4 **)((int)param_1 + 0x18);
  local_2c = (*(undefined4 **)((int)param_1 + 0x18))[1];
  iVar1 = *(int *)((int)param_1 + 0x174);
  local_28 = *(undefined4 *)(iVar1 + 0xc);
  local_24 = *(undefined4 *)(iVar1 + 0x10);
  local_20[0] = *(int *)(iVar1 + 0x14);
  local_20[1] = *(undefined4 *)(iVar1 + 0x18);
  local_20[2] = *(undefined4 *)(iVar1 + 0x1c);
  local_20[3] = *(undefined4 *)(iVar1 + 0x20);
  local_10 = (int)param_1;
  local_8 = iVar1;
  if (((*(int *)((int)param_1 + 200) != 0) && (*(int *)(iVar1 + 0x24) == 0)) &&
     (iVar4 = FUN_006a2c10(*(undefined4 *)(iVar1 + 0x28)), iVar4 == 0)) {
    return 0;
  }
  iVar4 = 0;
  if (0 < *(int *)((int)param_1 + 0x118)) {
    param_1 = (int *)((int)param_1 + 0x11c);
    do {
      iVar5 = *(int *)(iVar3 + 0x100 + *param_1 * 4);
      local_c = local_20 + *param_1;
      iVar5 = FUN_006a2a80(&local_30,*(undefined4 *)(param_2 + iVar4 * 4),*local_c,
                           *(undefined4 *)(local_8 + 0x2c + *(int *)(iVar5 + 0x14) * 4),
                           *(undefined4 *)(local_8 + 0x3c + *(int *)(iVar5 + 0x18) * 4));
      if (iVar5 == 0) {
        return 0;
      }
      *local_c = (int)**(short **)(param_2 + iVar4 * 4);
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x118));
  }
  puVar2 = *(undefined4 **)(iVar3 + 0x18);
  iVar3 = *(int *)(iVar3 + 200);
  *puVar2 = local_30;
  puVar2[1] = local_2c;
  *(undefined4 *)(iVar1 + 0xc) = local_28;
  *(undefined4 *)(iVar1 + 0x10) = local_24;
  *(int *)(iVar1 + 0x14) = local_20[0];
  *(int *)(iVar1 + 0x18) = local_20[1];
  *(int *)(iVar1 + 0x1c) = local_20[2];
  *(int *)(iVar1 + 0x20) = local_20[3];
  if (iVar3 != 0) {
    if (*(int *)(local_8 + 0x24) == 0) {
      *(int *)(local_8 + 0x24) = iVar3;
      *(uint *)(local_8 + 0x28) = *(int *)(local_8 + 0x28) + 1U & 7;
    }
    *(int *)(local_8 + 0x24) = *(int *)(local_8 + 0x24) + -1;
  }
  return 1;
}

