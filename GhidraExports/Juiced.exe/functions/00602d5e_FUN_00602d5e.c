// FUN_00602d5e at 00602d5e

int __thiscall
FUN_00602d5e(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_84 [21];
  uint *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = 0;
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x6d) & 2) == 0) {
    local_10 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xbf932dc60be86b8f);
    local_c = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fb302c4d65e4606);
    uVar2 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xbfcb26908d815d63);
    uVar3 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3ff921b485ae2a4a);
    uVar4 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xc000000000000000);
    uVar5 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x400921fb60000000);
    uVar6 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3ff921fb60000000);
    local_14 = FUN_004eea60();
    if (local_14 == 0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_00602dd3;
    }
    uVar8 = 0;
    iVar1 = local_14;
    do {
      local_84[uVar8] = iVar1;
      uVar8 = uVar8 + 1;
      iVar1 = iVar1 + param_6 * 4;
    } while (uVar8 < 0x1c);
    uVar8 = 0;
    do {
      uVar9 = FUN_005ffc2e(local_84[uVar8],param_6);
      iVar1 = (int)uVar9;
      if (iVar1 < 0) goto LAB_00602dd3;
      uVar8 = (int)((ulonglong)uVar9 >> 0x20) + 1;
    } while (uVar8 < 0x14);
    if (param_6 != 0) {
      local_8 = param_6;
      puVar7 = local_30;
      do {
        *(undefined4 *)((local_84[0x14] - (int)local_30) + (int)puVar7) =
             *(undefined4 *)(param_1 + 0x20);
        *puVar7 = local_10;
        *(uint *)((local_2c - (int)local_30) + (int)puVar7) = local_c;
        *(undefined4 *)((local_28 - (int)local_30) + (int)puVar7) = uVar2;
        *(undefined4 *)((local_24 - (int)local_30) + (int)puVar7) = uVar3;
        *(undefined4 *)((local_20 - (int)local_30) + (int)puVar7) = uVar4;
        *(undefined4 *)((local_1c - (int)local_30) + (int)puVar7) = uVar5;
        *(undefined4 *)((local_18 - (int)local_30) + (int)puVar7) = uVar6;
        puVar7 = puVar7 + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    param_6 = param_6 & 0xfffff;
    local_8 = param_6 | 0x10100000;
    iVar1 = FUN_006019f0(param_2,local_8,local_84[0],param_3,0,0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,param_6 | 0x20100000,local_84[1],param_3,local_84[0],4);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_8,local_84[2],local_84[1],0,8);
    if (iVar1 < 0) goto LAB_00602dd3;
    local_c = param_6 | 0x20400000;
    iVar1 = FUN_006019f0(param_2,local_c,local_84[3],local_84[2],local_84[0x14],0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,param_6 | 0x10700000,local_84[4],local_84[3],0,4);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,param_6 | 0x10300000,local_84[5],local_84[4],0,4);
    if (iVar1 < 0) goto LAB_00602dd3;
    local_10 = param_6 | 0x20500000;
    iVar1 = FUN_006019f0(param_2,local_10,local_84[6],local_30,local_84[1],0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_c,local_84[7],local_84[6],local_2c,0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_10,local_84[8],local_84[7],local_84[1],0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_c,local_84[9],local_84[8],local_28,0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_10,local_84[10],local_84[9],local_84[1],0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_c,local_84[0xb],local_84[10],local_24,0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_10,local_84[0xc],local_84[0xb],local_84[5],0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_10,local_84[0xd],local_84[0xc],local_20,0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_c,local_84[0xe],local_84[0xd],local_1c,0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,param_6 | 0x20200000,local_84[0xf],param_3,local_84[0],0x17);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_10,local_84[0x10],local_84[0xe],local_84[0xf],0);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_c,local_84[0x11],local_84[0xc],local_84[0x10],4);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_8,local_84[0x12],local_84[0x11],0,8);
    if (iVar1 < 0) goto LAB_00602dd3;
    iVar1 = FUN_006019f0(param_2,local_c,local_84[0x13],local_84[0x12],local_18,0);
    if (iVar1 < 0) goto LAB_00602dd3;
    if (param_4 != 0) {
      iVar1 = FUN_006019f0(param_2,param_6 | 0x10000000,param_4,local_84[0x13],0,0);
      if (iVar1 < 0) goto LAB_00602dd3;
    }
    if (param_5 != 0) {
      param_6 = param_6 | 0x10000000;
      param_3 = local_84[0x11];
      goto LAB_00602dbd;
    }
  }
  else {
    if (param_4 != 0) {
      iVar1 = FUN_006019f0(param_2,param_6 & 0xfffff | 0x10a00000,param_4,param_3,0,0);
      if (iVar1 < 0) goto LAB_00602dd3;
    }
    if (param_5 != 0) {
      param_6 = param_6 & 0xfffff | 0x10b00000;
LAB_00602dbd:
      iVar1 = FUN_006019f0(param_2,param_6,param_5,param_3,0x400000000);
      if (iVar1 < 0) goto LAB_00602dd3;
    }
  }
  iVar1 = 0;
LAB_00602dd3:
  FUN_004eead0();
  return iVar1;
}

