// FUN_0068b97f at 0068b97f

int __thiscall
FUN_0068b97f(int *param_1,undefined4 param_2,int *param_3,int *param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_34 [4];
  int local_24 [4];
  int *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  if (((param_6 < param_5) && (param_6 == 1)) && (**(int **)(param_1[0x40] + 8) == *param_4)) {
    iVar2 = FUN_0068b8a6(param_2,0);
  }
  else {
    iVar3 = *param_4 * 4;
    iVar2 = *param_3 * 4;
    if (((*(int *)(*(int *)(param_1[5] + iVar2) + 4) == *(int *)(*(int *)(iVar3 + param_1[5]) + 4))
        && (*(int *)(*(int *)(param_1[5] + iVar2) + 8) == *(int *)(*(int *)(param_1[5] + iVar3) + 8)
           )) && (*(int *)(*(int *)(param_1[5] + iVar2) + 0xc) ==
                  *(int *)(*(int *)(param_1[5] + iVar3) + 0xc))) {
      uVar6 = 0;
      bVar7 = false;
      if (param_5 != 0) {
        do {
          param_6 = 0;
          if (uVar6 != 0) {
            do {
              if (*(int *)(*(int *)(param_1[5] + param_4[uVar6] * 4) + 0x10) ==
                  *(int *)(*(int *)(param_1[5] + param_3[param_6] * 4) + 0x10)) break;
              param_6 = param_6 + 1;
            } while (param_6 < uVar6);
            if (param_6 < uVar6) break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_5);
        bVar7 = uVar6 < param_5;
      }
      local_c = (uint)bVar7;
      if (local_c != 0) {
        uVar4 = 0;
        uVar6 = 0;
        if (param_5 != 0) {
          do {
            uVar1 = *(uint *)(*(int *)(param_1[5] + param_3[uVar4] * 4) + 0x10);
            if (uVar6 <= uVar1) {
              uVar6 = uVar1 + 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_5);
        }
        iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_34,uVar6,0,0);
        uVar6 = 0;
        if (iVar2 < 0) {
          return iVar2;
        }
        if (param_5 != 0) {
          iVar2 = param_1[5];
          do {
            local_24[uVar6] = local_24[*(int *)(*(int *)(iVar2 + param_3[uVar6] * 4) + 0x10) + -4];
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_5);
        }
        local_14 = param_3;
        param_3 = local_24;
      }
    }
    else {
      local_c = 0;
    }
    uVar6 = 0;
    if (param_5 != 0) {
      do {
        param_6 = 1;
        if (uVar6 + 1 < param_5) {
          piVar5 = param_4 + uVar6;
          local_10 = *(int *)(*(int *)(param_1[5] + *piVar5 * 4) + 0x10);
          local_8 = uVar6 + 1;
          do {
            piVar5 = piVar5 + 1;
            if (*(int *)(*(int *)(param_1[5] + *piVar5 * 4) + 0x10) != local_10) break;
            param_6 = param_6 + 1;
            local_8 = local_8 + 1;
          } while (local_8 < param_5);
        }
        iVar2 = FUN_0068a099(param_2,param_3 + uVar6,param_6,param_4 + uVar6,0,0,param_6,param_7,
                             param_7,param_7,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar6 = uVar6 + param_6;
      } while (uVar6 < param_5);
    }
    if ((local_c == 0) ||
       (iVar2 = FUN_0068a099(1,local_14,param_5,param_3,0,0,param_5,0,0,0,0), -1 < iVar2)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

