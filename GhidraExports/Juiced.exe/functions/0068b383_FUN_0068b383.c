// FUN_0068b383 at 0068b383

int __fastcall FUN_0068b383(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_c;
  uint local_8;
  
  uVar2 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_8 = 0;
  if (uVar2 != 0) {
    local_c = uVar2 << 2;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
      iVar1 = FUN_0068a099(0x20,*(int *)(*(int *)(param_1 + 0x100) + 0x10) + local_8 * 4,1,
                           iVar1 + local_8 * 4,local_c + iVar1,0,uVar2,0,0,0,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 4;
    } while (local_8 < uVar2);
  }
  return 0;
}

