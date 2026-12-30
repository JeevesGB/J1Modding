// FUN_0069e390 at 0069e390

undefined4 FUN_0069e390(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  ushort *local_8;
  
  iVar4 = param_1;
  local_c = 1 << ((byte)*(undefined4 *)(param_1 + 0x1a0) & 0x1f);
  iVar2 = *(int *)(param_1 + 0x1c0);
  if (((*(int *)(param_1 + 0x118) != 0) && (*(int *)(iVar2 + 0x28) == 0)) &&
     (iVar5 = thunk_FUN_0041d1da(), iVar5 == 0)) {
    return 0;
  }
  local_10 = param_1;
  local_20 = **(undefined4 **)(param_1 + 0x18);
  local_1c = (*(undefined4 **)(param_1 + 0x18))[1];
  piVar1 = (int *)(param_1 + 0x168);
  iVar5 = *(int *)(iVar2 + 0x10);
  iVar7 = *(int *)(iVar2 + 0xc);
  param_1 = 0;
  if (0 < *piVar1) {
    do {
      local_8 = *(ushort **)(param_2 + param_1 * 4);
      if ((iVar5 < 1) &&
         (iVar6 = FUN_0069d6c0(&local_20,iVar7,iVar5,1), iVar5 = local_14, iVar7 = local_18,
         iVar6 == 0)) {
        return 0;
      }
      iVar5 = iVar5 + -1;
      if ((iVar7 >> ((byte)iVar5 & 0x1f) & 1U) != 0) {
        *local_8 = *local_8 | (ushort)local_c;
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar4 + 0x168));
  }
  puVar3 = *(undefined4 **)(iVar4 + 0x18);
  *puVar3 = local_20;
  puVar3[1] = local_1c;
  *(int *)(iVar2 + 0xc) = iVar7;
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + -1;
  *(int *)(iVar2 + 0x10) = iVar5;
  return 1;
}

