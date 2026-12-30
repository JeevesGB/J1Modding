// FUN_005ffc4a at 005ffc4a

undefined4 __thiscall
FUN_005ffc4a(int param_1,uint *param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
            uint param_7,int *param_8,undefined4 param_9,int *param_10)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_1c;
  int local_c;
  int local_8;
  
  uVar7 = param_3;
  iVar6 = param_3 * param_4;
  if (iVar6 != 0) {
    if ((param_2 == (uint *)0x2) && (((uint)param_5 & 0x400) == 0)) {
      param_3 = param_4;
      bVar3 = true;
      param_4 = uVar7;
    }
    else {
      bVar3 = false;
    }
    uVar7 = param_4 + 3 >> 2;
    iVar8 = uVar7 * param_3;
    if (param_7 < *(uint *)(*(int *)(param_1 + 8) + 4)) {
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + param_7 * 4);
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      return 0x80004005;
    }
    iVar2 = *(int *)(iVar5 + 0x10);
    iVar1 = iVar2 + iVar8;
    *(int *)(iVar5 + 0x10) = iVar1;
    if ((*(byte *)(iVar5 + 4) & 0x40) != 0) {
      *(int *)(iVar5 + 8) = iVar1;
    }
    if (param_3 != 0) {
      local_c = 0;
      local_8 = 0;
      param_5 = param_6;
      local_1c = param_3;
      do {
        uVar9 = 0;
        if (param_4 != 0) {
          param_2 = param_5;
          do {
            if (bVar3) {
              uVar4 = *param_2;
            }
            else {
              uVar4 = param_6[local_8 + uVar9];
            }
            if (uVar4 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
              iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar4 * 4);
            }
            else {
              iVar5 = 0;
            }
            if (iVar5 != 0) {
              *(uint *)(iVar5 + 4) = param_7;
              iVar1 = (uVar9 >> 2) + local_c + iVar2;
              *(undefined4 *)(iVar5 + 0x68) = param_9;
              *(int *)(iVar5 + 0xc) = iVar1;
              *(uint *)(iVar5 + 0x10) = uVar9 & 3;
              *(uint *)(iVar5 + 0x70) = *param_8 + (iVar1 - iVar2) * 4 + (uVar9 & 3);
            }
            param_2 = param_2 + param_3;
            uVar9 = uVar9 + 1;
          } while (uVar9 < param_4);
        }
        param_5 = param_5 + 1;
        local_8 = local_8 + param_4;
        local_c = local_c + uVar7;
        local_1c = local_1c - 1;
      } while (local_1c != 0);
    }
    *param_8 = *param_8 + iVar8 * 4;
  }
  if (param_10 != (int *)0x0) {
    *param_10 = iVar6;
  }
  return 0;
}

