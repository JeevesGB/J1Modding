// FUN_006032dc at 006032dc

int __thiscall
FUN_006032dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  undefined8 uVar9;
  int local_e0 [40];
  uint *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_20 = 0;
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x6d) & 2) == 0) {
    local_10 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3f9555cbe46f80c1);
    local_c = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xbfb5cb46bacf7447);
    local_8 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fc70edc3bd59924);
    uVar2 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xbfd523a08398a655);
    uVar3 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3feffee6fb4c3c19);
    uVar4 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xc000000000000000);
    uVar5 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3ff921fb60000000);
    uVar6 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xc00921fb60000000);
    local_20 = FUN_004eea60();
    if (local_20 == 0) {
      iVar8 = -0x7ff8fff2;
      goto LAB_00603af0;
    }
    uVar1 = 0;
    iVar8 = local_20;
    do {
      local_e0[uVar1] = iVar8;
      uVar1 = uVar1 + 1;
      iVar8 = iVar8 + param_6 * 4;
    } while (uVar1 < 0x30);
    uVar1 = 0;
    do {
      uVar9 = FUN_005ffc2e(local_e0[uVar1],param_6);
      iVar8 = (int)uVar9;
      if (iVar8 < 0) goto LAB_00603af0;
      uVar1 = (int)((ulonglong)uVar9 >> 0x20) + 1;
    } while (uVar1 < 0x27);
    if (param_6 != 0) {
      local_18 = local_3c - (int)local_40;
      local_1c = local_24 - (int)local_40;
      local_14 = param_6;
      puVar7 = local_40;
      do {
        *(uint *)((local_e0[0x27] - (int)local_40) + (int)puVar7) = local_10;
        *puVar7 = local_c;
        *(uint *)(local_18 + (int)puVar7) = local_8;
        *(undefined4 *)((local_38 - (int)local_40) + (int)puVar7) = uVar2;
        *(undefined4 *)((local_34 - (int)local_40) + (int)puVar7) = uVar3;
        *(undefined4 *)((local_30 - (int)local_40) + (int)puVar7) = uVar4;
        *(undefined4 *)((local_2c - (int)local_40) + (int)puVar7) = uVar5;
        *(undefined4 *)((local_28 - (int)local_40) + (int)puVar7) = uVar6;
        *(undefined4 *)(local_1c + (int)puVar7) = *(undefined4 *)(param_1 + 0x20);
        puVar7 = puVar7 + 1;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
    if (param_4 == 0) {
      param_4 = local_24;
    }
    local_c = param_6 & 0xfffff;
    local_10 = local_c | 0x10100000;
    iVar8 = FUN_006019f0(param_2,local_10,local_e0[0],param_3,0,0);
    if (iVar8 < 0) goto LAB_00603af0;
    local_14 = local_c | 0x20100000;
    iVar8 = FUN_006019f0(param_2,local_14,local_e0[1],param_3,local_e0[0],4);
    if (((iVar8 < 0) || (iVar8 = FUN_006019f0(param_2,local_10,local_e0[2],param_4,0,0), iVar8 < 0))
       || (iVar8 = FUN_006019f0(param_2,local_14,local_e0[3],param_4,local_e0[2],4), iVar8 < 0))
    goto LAB_00603af0;
    local_1c = local_c | 0x20000000;
    iVar8 = FUN_006019f0(param_2,local_1c,local_e0[4],local_e0[1],local_e0[3],4);
    if (((iVar8 < 0) ||
        (iVar8 = FUN_006019f0(param_2,local_14,local_e0[5],local_e0[1],local_e0[3],4), iVar8 < 0))
       || (iVar8 = FUN_006019f0(param_2,local_c | 0x10300000,local_e0[6],local_e0[5],0,4), iVar8 < 0
          )) goto LAB_00603af0;
    uVar1 = local_c | 0x20500000;
    iVar8 = FUN_006019f0(param_2,uVar1,local_e0[7],local_e0[4],local_e0[6],0x14);
    if (((iVar8 < 0) ||
        (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[8],local_e0[7],local_e0[7],0x14), iVar8 < 0))
       || (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[9],local_e0[8],local_e0[0x27],0), iVar8 < 0))
    goto LAB_00603af0;
    local_8 = local_c | 0x20400000;
    iVar8 = FUN_006019f0(param_2,local_8,local_e0[10],local_e0[9],local_40,0);
    if ((((((iVar8 < 0) ||
           (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0xb],local_e0[8],local_e0[10],0), iVar8 < 0)
           ) || (iVar8 = FUN_006019f0(param_2,local_8,local_e0[0xc],local_e0[0xb],local_3c,0),
                iVar8 < 0)) ||
         ((iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0xd],local_e0[8],local_e0[0xc],0), iVar8 < 0
          || (iVar8 = FUN_006019f0(param_2,local_8,local_e0[0xe],local_e0[0xd],local_38,0),
             iVar8 < 0)))) ||
        (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0xf],local_e0[8],local_e0[0xe],0), iVar8 < 0))
       || ((iVar8 = FUN_006019f0(param_2,local_8,local_e0[0x10],local_e0[0xf],local_34,0), iVar8 < 0
           || (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0x11],local_e0[7],local_e0[0x10],0),
              iVar8 < 0)))) goto LAB_00603af0;
    local_18 = local_c | 0x20200000;
    iVar8 = FUN_006019f0(param_2,local_18,local_e0[0x12],local_e0[3],local_e0[1],0x17);
    if (((((iVar8 < 0) ||
          (((iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0x13],local_e0[0x11],local_30,0), iVar8 < 0
            || (iVar8 = FUN_006019f0(param_2,local_8,local_e0[0x14],local_e0[0x13],local_2c,0),
               iVar8 < 0)) ||
           (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0x15],local_e0[0x14],local_e0[0x12],0),
           iVar8 < 0)))) ||
         ((((iVar8 = FUN_006019f0(param_2,local_8,local_e0[0x16],local_e0[0x15],local_e0[0x11],0),
            iVar8 < 0 ||
            (iVar8 = FUN_006019f0(param_2,local_18,local_e0[0x1a],param_4,local_e0[2],0x17),
            iVar8 < 0)) ||
           (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0x1b],local_e0[0x1a],local_28,0), iVar8 < 0)
           ) || ((iVar8 = FUN_006019f0(param_2,local_8,local_e0[0x1c],local_e0[0x16],local_e0[0x1b],
                                       0), iVar8 < 0 ||
                 (iVar8 = FUN_006019f0(param_2,local_1c,local_e0[0x1d],param_3,param_4,0), iVar8 < 0
                 )))))) ||
        ((iVar8 = FUN_006019f0(param_2,local_14,local_e0[0x1e],param_3,param_4,0), iVar8 < 0 ||
         (((iVar8 = FUN_006019f0(param_2,local_10,local_e0[0x1f],local_e0[0x1d],0,0), iVar8 < 0 ||
           (iVar8 = FUN_006019f0(param_2,local_18,local_e0[0x20],local_e0[0x1d],local_e0[0x1f],0x17)
           , iVar8 < 0)) ||
          (iVar8 = FUN_006019f0(param_2,local_10,local_e0[0x21],local_e0[0x1e],0,0), iVar8 < 0))))))
       || (((iVar8 = FUN_006019f0(param_2,local_c | 0x20300000,local_e0[0x22],local_e0[0x1e],
                                  local_e0[0x21],0x17), iVar8 < 0 ||
            (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0x23],local_e0[0x20],local_e0[0x22],0x17),
            iVar8 < 0)) ||
           ((iVar8 = FUN_006019f0(param_2,local_8,local_e0[0x24],local_e0[0x1c],local_e0[0x1c],0),
            iVar8 < 0 ||
            ((iVar8 = FUN_006019f0(param_2,local_10,local_e0[0x25],local_e0[0x24],0,0), iVar8 < 0 ||
             (iVar8 = FUN_006019f0(param_2,uVar1,local_e0[0x26],local_e0[0x23],local_e0[0x25],0),
             uVar1 = local_8, iVar8 < 0)))))))) goto LAB_00603af0;
  }
  else {
    local_e0[0x1c] = param_3;
    if (param_4 == 0) {
      local_e0[0x26] = 0;
      uVar1 = param_6 & 0xfffff | 0x10c00000;
    }
    else {
      uVar1 = param_6 & 0xfffff | 0x20600000;
      local_e0[0x26] = param_4;
    }
  }
  iVar8 = FUN_006019f0(param_2,uVar1,param_5,local_e0[0x1c],local_e0[0x26]);
  if (-1 < iVar8) {
    iVar8 = 0;
  }
LAB_00603af0:
  FUN_004eead0();
  return iVar8;
}

