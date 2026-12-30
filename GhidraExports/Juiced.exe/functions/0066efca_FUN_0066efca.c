// FUN_0066efca at 0066efca

undefined4 __thiscall FUN_0066efca(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint local_8;
  
  local_8 = 0;
  if (*(uint *)(param_2 + 4) != 0) {
    piVar3 = *(int **)(param_2 + 8);
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *piVar3 * 4);
      if (((*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 4)) &&
          (uVar2 = *(uint *)(iVar1 + 0x50), uVar2 < param_3)) &&
         ((*(ushort *)(*(int *)(*(int *)(param_1 + 0x18) + uVar2 * 4) + 2) & 0xfff0) != 0)) {
        return 1;
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 1;
    } while (local_8 < *(uint *)(param_2 + 4));
  }
  return 0;
}

