// FUN_0065f195 at 0065f195

undefined4 __thiscall FUN_0065f195(int param_1,int *param_2,uint param_3,uint *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint local_8;
  
  uVar4 = 0;
  local_8 = 0;
  if (param_5 == 0) {
    if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) + *param_2 * 4) + 0x3d) & 2) != 0) {
      local_8 = 0x100000;
    }
    if (param_3 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2[uVar4] * 4) + 0x10);
        uVar3 = 0;
        if (iVar2 == 0) {
          uVar3 = 0x10000;
        }
        else if (iVar2 == 1) {
          uVar3 = 0x20000;
        }
        else if (iVar2 == 2) {
          uVar3 = 0x40000;
        }
        else if (iVar2 == 3) {
          uVar3 = 0x80000;
        }
        if ((local_8 & uVar3) != 0) {
          FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12d5,
                       "internal error: overlapping output writes");
        }
        local_8 = local_8 | uVar3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_3);
    }
  }
  else {
    local_8 = 0xf0000;
  }
  if ((*(byte *)(param_1 + 0x70) & 0x40) == 0) {
    if ((*(byte *)(param_1 + 0xcc) & 0x20) == 0) {
      uVar4 = 0;
      bVar5 = param_3 == 0;
      if (param_3 != 0) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2[uVar4] * 4);
          if (((*(byte *)(iVar2 + 3) & 2) == 0) &&
             ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) & 1) ==
                0 || (*(int *)(iVar2 + 0x48) == -1)) || (*(int *)(iVar2 + 0x54) != -1)))) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_3);
        bVar5 = uVar4 == param_3;
      }
      if (!bVar5) goto LAB_0065f289;
    }
    local_8 = local_8 | 0x200000;
  }
LAB_0065f289:
  if ((((*(byte *)(param_1 + 0xcc) & 1) != 0) && (uVar4 = 0, *(int *)(param_1 + 0x124) != 0)) &&
     (param_3 != 0)) {
    do {
      piVar1 = param_2 + uVar4;
      iVar2 = uVar4 + *(int *)(param_1 + 0x128) * 6;
      uVar4 = uVar4 + 1;
      *(int *)(*(int *)(param_1 + 0x124) + -0x10 + iVar2 * 4) = *piVar1;
    } while (uVar4 < param_3);
  }
  *param_4 = local_8;
  return 0;
}

