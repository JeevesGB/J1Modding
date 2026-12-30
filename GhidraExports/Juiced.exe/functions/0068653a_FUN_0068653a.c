// FUN_0068653a at 0068653a

int __fastcall FUN_0068653a(int param_1)

{
  int iVar1;
  int *piVar2;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x100);
  local_8 = 0;
  if (*(int *)(iVar1 + 4) != 0) {
    piVar2 = *(int **)(iVar1 + 8);
    do {
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                             *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 4) * 4) + 5
                    ) & 2) != 0) {
        return 1;
      }
      local_8 = local_8 + 1;
      piVar2 = piVar2 + 1;
    } while (local_8 < *(uint *)(*(int *)(param_1 + 0x100) + 4));
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  iVar1 = FUN_00685fa3(0x100000,0,*(undefined4 *)(iVar1 + 8),0x100000,0,0);
  if (-1 < iVar1) {
    iVar1 = FUN_0067e5ce();
  }
  return iVar1;
}

