// FUN_00603b02 at 00603b02

int __thiscall
FUN_00603b02(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,int *param_6
            ,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_1c [3];
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = *(uint *)(*(int *)(param_1 + 8) + 0x6c);
  if ((char)local_8 < '\0') {
    uVar2 = 0;
    if (param_7 != 0) {
      while ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + param_6[uVar2] * 4) & 1) != 0) {
        if ((((local_8 & 4) != 0) && (param_6[uVar2] != *param_6)) ||
           (uVar2 = uVar2 + 1, param_7 <= uVar2)) break;
      }
    }
    if (uVar2 != param_7) goto LAB_00603c2c;
    local_8 = FUN_004eea60(param_7 * 0xc);
    if (local_8 == 0) goto LAB_00603d6f;
    uVar2 = 0;
    iVar1 = local_8;
    do {
      local_1c[uVar2 + 2] = iVar1;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + param_7 * 4;
    } while (uVar2 < 3);
    if (param_7 != 0) {
      param_5 = param_5 - (int)local_10;
      iVar1 = param_4 - (int)local_10;
      iVar3 = (int)local_c - (int)local_10;
      param_4 = param_7;
      do {
        *local_10 = *(undefined4 *)(iVar1 + (int)local_10);
        *(undefined4 *)(iVar3 + (int)local_10) = *(undefined4 *)(param_5 + (int)local_10);
        local_10 = local_10 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    iVar1 = FUN_005ffc2e(local_1c[2],param_7);
    if ((iVar1 < 0) || (iVar1 = FUN_005ffc2e(param_3,param_7), iVar1 < 0)) goto LAB_00603d49;
    iVar1 = FUN_006019f0(param_2,param_7 & 0xfffff | 0x10100000,local_1c[2],param_6,0,0x1a);
    if (iVar1 < 0) goto LAB_00603d49;
    local_10 = (undefined4 *)(param_7 * 4 + local_8);
    param_7 = param_7 & 0xfffff | 0x30000000;
LAB_00603d37:
    iVar1 = FUN_006019f0(param_2,param_7,param_3,local_1c[2],local_10,0);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
LAB_00603c2c:
    if ((local_8 & 0x2000000) == 0) {
      local_8 = FUN_004eea60(param_7 * 0xc);
      if (local_8 != 0) {
        uVar2 = 0;
        iVar1 = local_8;
        do {
          local_1c[uVar2 + 2] = iVar1;
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + param_7 * 4;
        } while (uVar2 < 3);
        iVar1 = FUN_005ffc2e(local_1c[2],param_7);
        if ((((iVar1 < 0) || (iVar1 = FUN_005ffc2e(local_10,param_7), iVar1 < 0)) ||
            (iVar1 = FUN_005ffc2e(local_c,param_7), iVar1 < 0)) ||
           (iVar1 = FUN_005ffc2e(param_3,param_7), iVar1 < 0)) goto LAB_00603d49;
        uVar2 = param_7 & 0xfffff;
        iVar1 = FUN_006019f0(param_2,uVar2 | 0x10100000,local_1c[2],param_4,0,0);
        if (iVar1 < 0) goto LAB_00603d49;
        param_7 = uVar2 | 0x20400000;
        iVar1 = FUN_006019f0(param_2,param_7,local_10,param_5,local_1c[2],0);
        if (iVar1 < 0) goto LAB_00603d49;
        iVar1 = FUN_006019f0(param_2,uVar2 | 0x20500000,local_c,param_6,local_10,0);
        local_1c[2] = param_4;
        local_10 = local_c;
joined_r0x00603e98:
        if (iVar1 < 0) goto LAB_00603d49;
        goto LAB_00603d37;
      }
    }
    else {
      local_8 = FUN_004eea60(param_7 * 0x14);
      if (local_8 != 0) {
        uVar2 = 0;
        iVar1 = local_8;
        do {
          local_1c[uVar2] = iVar1;
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + param_7 * 4;
        } while (uVar2 < 5);
        uVar2 = 0;
        if (param_7 != 0) {
          do {
            local_c[uVar2] = *(undefined4 *)(param_1 + 0x20);
            uVar2 = uVar2 + 1;
          } while (uVar2 < param_7);
        }
        iVar1 = FUN_005ffc2e(local_1c[0],param_7);
        if (((iVar1 < 0) || (iVar1 = FUN_005ffc2e(local_1c[1],param_7), iVar1 < 0)) ||
           ((iVar1 = FUN_005ffc2e(local_1c[2],param_7), iVar1 < 0 ||
            ((iVar1 = FUN_005ffc2e(local_10,param_7), iVar1 < 0 ||
             (iVar1 = FUN_005ffc2e(param_3,param_7), iVar1 < 0)))))) goto LAB_00603d49;
        uVar2 = param_7 & 0xfffff;
        iVar1 = FUN_006019f0(param_2,uVar2 | 0x10100000,local_1c[0],param_6,0,0);
        if (iVar1 < 0) goto LAB_00603d49;
        param_7 = uVar2 | 0x20400000;
        iVar1 = FUN_006019f0(param_2,param_7,local_1c[1],local_1c[0],local_c,0);
        if (iVar1 < 0) goto LAB_00603d49;
        iVar1 = FUN_006019f0(param_2,uVar2 | 0x20500000,local_1c[2],local_1c[1],param_4,0);
        if (iVar1 < 0) goto LAB_00603d49;
        iVar1 = FUN_006019f0(param_2,uVar2 | 0x20500000,local_10,param_6,param_5,0);
        goto joined_r0x00603e98;
      }
    }
LAB_00603d6f:
    iVar1 = -0x7ff8fff2;
  }
LAB_00603d49:
  FUN_004eead0(local_8);
  return iVar1;
}

