// FUN_0066cdf1 at 0066cdf1

void __fastcall FUN_0066cdf1(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_54 [4];
  int local_44 [4];
  undefined4 local_34 [4];
  undefined4 local_24 [4];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (uint *)param_1[0x40];
  local_c = puVar1[3];
  local_14 = puVar1[4];
  local_10 = puVar1[2];
  uVar3 = *puVar1 & 0xfffff;
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_34,4,0,0);
  if (-1 < iVar2) {
    local_8 = 0;
    do {
      local_54[local_8] = param_1[0x88];
      local_44[local_8] = param_1[0x89];
      if (local_8 < local_c) {
        local_24[local_8] =
             local_24[*(int *)(*(int *)(param_1[5] + *(int *)(local_8 * 4 + local_14) * 4) + 0x10) +
                      -4];
      }
      local_8 = local_8 + 1;
    } while (local_8 < 4);
    FUN_0068a099(2,local_24,local_c,local_10,local_10 + uVar3 * 4,0,uVar3,0,0x1000000,0,0);
    FUN_0068a099(0x58,local_14,local_c,local_24,local_54,local_44,uVar3,0,0,0,0);
  }
  return;
}

