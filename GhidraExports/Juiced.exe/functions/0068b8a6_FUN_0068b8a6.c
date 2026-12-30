// FUN_0068b8a6 at 0068b8a6

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0068b8a6(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_24 [4];
  uint local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  local_14 = puVar1[3];
  local_24[3] = puVar1[4];
  uVar3 = *puVar1 & 0xfffff;
  FUN_0064a447(0,local_24);
  FUN_0064a447(1,local_24 + 1);
  FUN_0064a447(2,local_24 + 2);
  local_10 = 0;
  if (param_3 != 0) {
    param_3 = 0;
    do {
      if (local_10 != 0) break;
      if (((int *)local_24[param_3] != (int *)0x0) && (local_c = 0, uVar3 != 0)) {
        iVar2 = 0;
        local_8 = (int *)local_24[param_3];
        do {
          if ((*(byte *)(iVar2 + 3 + *(int *)(*(int *)(param_1 + 0x14) + *local_8 * 4)) & 1) != 0) {
            local_10 = 1;
            break;
          }
          local_c = local_c + 1;
          local_8 = local_8 + 1;
          iVar2 = iVar2 + 0x80;
        } while (local_c < uVar3);
      }
      param_3 = param_3 + 1;
    } while (param_3 < 3);
  }
  FUN_0068a099(param_2,local_24[3],local_14,local_24[0],local_24[1],local_24[2],uVar3,0,0,0,local_10
              );
  return;
}

