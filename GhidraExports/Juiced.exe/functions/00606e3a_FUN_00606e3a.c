// FUN_00606e3a at 00606e3a

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_00606e3a(int param_1,uint *******param_2,uint *******param_3)

{
  int *piVar1;
  uint *******pppppppuVar2;
  int iVar3;
  uint ******ppppppuVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *****pppppuVar8;
  uint ******ppppppuVar9;
  uint uVar10;
  uint *******pppppppuVar11;
  uint *******pppppppuVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auStack_1f8 [12];
  undefined1 auStack_1ec [12];
  undefined1 auStack_1e0 [12];
  undefined1 auStack_1d4 [12];
  undefined1 auStack_1c8 [12];
  undefined1 auStack_1bc [12];
  undefined1 auStack_1b0 [12];
  undefined1 auStack_1a4 [12];
  undefined1 auStack_198 [12];
  undefined1 auStack_18c [12];
  undefined1 auStack_180 [12];
  undefined1 auStack_174 [12];
  int local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined1 auStack_15c [12];
  uint ******ppppppuStack_150;
  uint ******ppppppuStack_14c;
  uint ******ppppppuStack_148;
  uint ******ppppppuStack_144;
  uint ******ppppppuStack_140;
  uint ******ppppppuStack_13c;
  uint ******ppppppuStack_138;
  uint ******ppppppuStack_134;
  uint ******ppppppuStack_130;
  uint ******ppppppuStack_12c;
  uint ******ppppppuStack_128;
  uint ******ppppppuStack_124;
  uint ******ppppppuStack_120;
  uint ******ppppppuStack_11c;
  uint ******ppppppuStack_118;
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  int aiStack_108 [2];
  uint ******appppppuStack_100 [3];
  uint *****apppppuStack_f4 [3];
  uint *******pppppppuStack_e8;
  uint uStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  uint ******ppppppuStack_cc;
  uint *******pppppppuStack_c8;
  uint ******ppppppuStack_c4;
  uint ******local_c0;
  uint *puStack_bc;
  uint ******ppppppuStack_b8;
  uint ******ppppppuStack_b4;
  uint ******ppppppuStack_b0;
  uint ******ppppppuStack_ac;
  uint ******appppppuStack_a8 [10];
  int iStack_80;
  int iStack_7c;
  uint ******ppppppuStack_78;
  uint *******pppppppuStack_74;
  uint ******ppppppuStack_70;
  uint *******pppppppuStack_6c;
  uint *******local_68;
  uint *******pppppppuStack_64;
  uint *******local_60;
  uint *******pppppppuStack_5c;
  uint ******ppppppuStack_58;
  uint *******pppppppuStack_54;
  uint *******pppppppuStack_50;
  uint *******local_4c [4];
  int iStack_3c;
  uint *******pppppppuStack_38;
  uint ******ppppppuStack_34;
  uint ******ppppppuStack_30;
  uint *******pppppppuStack_2c;
  uint *******local_28;
  uint ******ppppppuStack_24;
  uint *******pppppppuStack_20;
  uint **ppuStack_1c;
  uint *******local_18;
  uint *******local_14;
  uint *******local_10;
  uint *******local_c;
  uint *******local_8;
  
  if (param_2 == (uint *******)0x0) {
    if (param_3 != (uint *******)0x0) {
      return -0x7fffbffb;
    }
    return 0;
  }
  if (*(int *)((int)param_2 + 4) != 0xd) {
    return -0x7fffbffb;
  }
  local_8 = (uint *******)(*(int *)((int)param_2 + 0x14) * *(int *)((int)param_2 + 0x18));
  local_168 = *(int *)((int)param_2 + 0x24);
  if (*(int *)((int)param_2 + 0x1c) != 0x1a) {
    return -0x7fffbffb;
  }
  local_160 = *(undefined4 *)(param_1 + 0x1c);
  local_28 = (uint *******)0x0;
  ppppppuStack_24 = (uint ******)0x0;
  pppppppuStack_20 = (uint *******)0x0;
  ppuStack_1c = (uint **)0x0;
  local_c0 = (uint ******)0x0;
  puStack_bc = (uint *)0x0;
  ppppppuStack_b8 = (uint ******)0x0;
  ppppppuStack_b4 = (uint ******)0x0;
  local_4c[0] = (uint *******)0x0;
  local_4c[1] = (uint *******)0x0;
  local_4c[2] = (uint *******)0x0;
  local_4c[3] = (uint *******)0x0;
  local_164 = *(undefined4 *)(param_1 + 100);
  local_60 = (uint *******)0xe000000;
  local_68 = *(uint ********)(local_168 + 8);
  if (*(uint ********)(local_168 + 8) == (uint *******)0x0) {
LAB_00606f6a:
    local_60 = (uint *******)0x0;
  }
  else {
    local_10 = (uint *******)0x0;
    do {
      pppppppuVar11 = local_10;
      ppppppuVar9 = local_68[2];
      if (ppppppuVar9 != (uint ******)0x0) {
        *(int *)((int)&local_c0 + (int)local_10) = (int)ppppppuVar9[6] * (int)ppppppuVar9[5];
        piVar1 = (int *)((int)&local_28 + (int)pppppppuVar11);
        *piVar1 = (int)ppppppuVar9;
        pppppppuVar2 = (uint *******)FUN_004eea60();
        *(uint ********)((int)local_4c + (int)pppppppuVar11) = pppppppuVar2;
        local_18 = pppppppuVar2;
        if (pppppppuVar2 == (uint *******)0x0) goto LAB_0060bd9e;
        iVar3 = FUN_0060ecd3(*piVar1,pppppppuVar2,0);
        if (iVar3 < 0) goto LAB_0060ca24;
        if (*(int *)((int)&local_c0 + (int)local_10) != 0) {
          iVar3 = *(int *)((int)&local_c0 + (int)local_10);
          pppppppuVar11 = local_18;
          do {
            local_60 = (uint *******)
                       ((uint)local_60 &
                       **(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)*pppppppuVar11 * 4)
                       );
            pppppppuVar11 = pppppppuVar11 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      pppppppuVar11 = local_68 + 3;
      local_10 = local_10 + 1;
      local_68 = (uint *******)*pppppppuVar11;
    } while ((uint *******)*pppppppuVar11 != (uint *******)0x0);
    if (local_60 == (uint *******)0xe000000) goto LAB_00606f6a;
  }
  pppppppuVar11 = local_8;
  ppppppuVar9 = local_c0;
  *(uint ********)(param_1 + 100) = local_60;
  switch(*(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x20) + 8) + 0x18)) {
  case 0:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      local_14 = (uint *******)FUN_005ffb11();
      if (local_14 == (uint *******)0x0) goto LAB_0060bd9e;
      iVar3 = FUN_005ffc2e(local_14,local_8);
      if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,local_14,local_4c[0],0,0);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = CONCAT44(4,local_14);
      pppppppuVar2 = (uint *******)((uint)local_c | 0x20100000);
      pppppppuVar11 = local_4c[0];
LAB_00607026:
      iVar3 = FUN_006019f0(param_2,pppppppuVar2,param_3,pppppppuVar11,uVar17);
LAB_00607030:
      if (-1 < iVar3) {
code_r0x0060703b:
        iVar3 = FUN_0041d04b();
        return iVar3;
      }
      goto LAB_0060ca24;
    }
    break;
  case 1:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      lVar18 = CONCAT44(local_8,param_3);
      param_3 = (uint *******)0x0;
LAB_00607557:
      iVar3 = FUN_00602d5e(param_2,local_4c[0],param_3,lVar18);
      goto LAB_00607030;
    }
    break;
  case 2:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      if (local_c0 == (uint ******)0x1) {
        iVar3 = FUN_005ffc2e(&local_18,1);
        if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0)) ||
           (iVar3 = FUN_005ffc2e(param_3,1), pppppppuVar11 = local_4c[0], iVar3 < 0))
        goto LAB_0060ca24;
      }
      else {
        if (local_c0 == (uint ******)0x2) {
          iVar3 = FUN_005ffc2e(&local_18,1);
          if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0)) ||
             ((iVar3 = FUN_005ffc2e(&pppppppuStack_6c,1), iVar3 < 0 ||
              (((iVar3 = FUN_005ffc2e(param_3,1), iVar3 < 0 ||
                (iVar3 = FUN_006019f0(param_2,0x20500001,&local_18,local_4c[0],local_4c[0] + 1,0),
                iVar3 < 0)) ||
               (iVar3 = FUN_0060440c(param_2,&pppppppuStack_50,&pppppppuStack_6c,&local_18,1),
               iVar3 < 0)))))) goto LAB_0060ca24;
          uVar17 = CONCAT44(0x17,&pppppppuStack_50);
          pppppppuVar11 = (uint *******)&pppppppuStack_6c;
          goto LAB_0060714d;
        }
        if (local_c0 != (uint ******)0x3) {
          ppppppuVar4 = (uint ******)FUN_005ffb11();
          if (ppppppuVar4 == (uint ******)0x0) goto LAB_0060bd9e;
          uVar13 = 0;
          do {
            (&pppppppuStack_5c)[uVar13] = (uint *******)ppppppuVar4;
            uVar13 = uVar13 + 1;
            ppppppuVar4 = ppppppuVar4 + (int)ppppppuVar9;
          } while (uVar13 < 3);
          iVar3 = FUN_005ffc2e(pppppppuStack_5c,local_c0);
          if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_58,local_c0), iVar3 < 0)) ||
              ((iVar3 = FUN_005ffc2e(pppppppuStack_54,local_c0), iVar3 < 0 ||
               ((iVar3 = FUN_005ffc2e(&local_10,1), iVar3 < 0 ||
                (iVar3 = FUN_005ffc2e(&local_18,1), iVar3 < 0)))))) ||
             (iVar3 = FUN_005ffc2e(param_3,1), iVar3 < 0)) goto LAB_0060ca24;
          local_60 = (uint *******)((uint)local_c0 & 0xfffff);
          iVar3 = FUN_006019f0(param_2,(uint)local_60 | 0x20500000,pppppppuStack_5c,local_4c[0],
                               local_4c[0],4);
          if ((((iVar3 < 0) ||
               (iVar3 = FUN_006019f0(param_2,(uint)local_60 | 0x10100000,ppppppuStack_58,
                                     pppppppuStack_5c,0,8), iVar3 < 0)) ||
              (iVar3 = FUN_006019f0(param_2,(uint)local_60 | 0x20300000,pppppppuStack_54,
                                    ppppppuStack_58,pppppppuStack_5c,0x17), iVar3 < 0)) ||
             ((iVar3 = FUN_006019f0(param_2,(uint)local_60 | 0x50000000,&local_10,pppppppuStack_54,
                                    pppppppuStack_54,6), iVar3 < 0 ||
              (iVar3 = FUN_006019f0(param_2,0x10100001,&local_18,&local_10,0,10), iVar3 < 0))))
          goto LAB_0060ca24;
          uVar17 = CONCAT44(0x17,&local_10);
          pppppppuVar2 = (uint *******)0x20300001;
          pppppppuVar11 = (uint *******)&local_18;
          goto LAB_00607026;
        }
        iVar3 = FUN_005ffc2e(&ppppppuStack_58,2);
        if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&local_18,1), iVar3 < 0)) ||
           ((iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0 ||
            (((iVar3 = FUN_005ffc2e(param_3,1), iVar3 < 0 ||
              (iVar3 = FUN_006019f0(param_2,0x20500001,&ppppppuStack_58,local_4c[0],local_4c[0] + 1,
                                    0), iVar3 < 0)) ||
             (iVar3 = FUN_006019f0(param_2,0x20500001,&pppppppuStack_54,&ppppppuStack_58,
                                   local_4c[0] + 2,0), iVar3 < 0)))))) goto LAB_0060ca24;
        pppppppuVar11 = (uint *******)&pppppppuStack_54;
      }
      iVar3 = FUN_0060440c(param_2,&local_18,&pppppppuStack_50,CONCAT44(1,pppppppuVar11));
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = CONCAT44(0x17,&local_18);
      pppppppuVar11 = (uint *******)&pppppppuStack_50;
LAB_0060714d:
      pppppppuVar2 = (uint *******)0x20200001;
      goto LAB_00607026;
    }
    break;
  case 3:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(&local_10,1);
      if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&local_18,1), iVar3 < 0)) ||
          (iVar3 = FUN_005ffc2e(param_3,1), iVar3 < 0)) ||
         ((iVar3 = FUN_006019f0(param_2,(uint)local_c0 & 0xfffff | 0x50000000,&local_10,local_4c[0],
                                local_4c[0],4), iVar3 < 0 ||
          (iVar3 = FUN_006019f0(param_2,0x10100001,&local_18,&local_10,0,8), iVar3 < 0))))
      goto LAB_0060ca24;
      uVar17 = CONCAT44(0x17,&local_10);
      pppppppuVar11 = (uint *******)&local_18;
      goto LAB_0060714d;
    }
    break;
  case 4:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      lVar18 = ZEXT48(local_8) << 0x20;
      goto LAB_00607557;
    }
    break;
  case 5:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      pppppppuVar11 = (uint *******)0x0;
LAB_006075da:
      iVar3 = FUN_006032dc(param_2,local_4c[0],pppppppuVar11,CONCAT44(local_8,param_3));
      goto LAB_00607030;
    }
    break;
  case 6:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,local_8);
      pppppppuVar11 = local_4c[1];
      if (iVar3 < 0) goto LAB_0060ca24;
      goto LAB_006075da;
    }
    break;
  case 7:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      local_14 = (uint *******)FUN_005ffb11();
      if (local_14 != (uint *******)0x0) {
        local_10 = local_14 + (int)local_8;
        uVar16 = FUN_005ffc2e(local_14,local_8);
        iVar3 = (int)uVar16;
        if (((iVar3 < 0) ||
            (iVar3 = FUN_005ffc2e((int)((ulonglong)uVar16 >> 0x20),local_8), iVar3 < 0)) ||
           (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,local_14,local_4c[0],0,0);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar6 = 0x14;
        uVar13 = (uint)local_c | 0x10400000;
LAB_00607697:
        iVar3 = FUN_006019f0(param_2,uVar13,local_10,local_14,0,uVar6);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar17 = CONCAT44(2,local_10);
        pppppppuVar11 = local_4c[0];
        goto LAB_006076bb;
      }
LAB_0060bd9e:
      iVar3 = -0x7ff8fff2;
      goto LAB_0060ca24;
    }
    break;
  case 8:
    if (((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) &&
       (pppppppuStack_20 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      local_14 = (uint *******)FUN_005ffb11();
      if (local_14 == (uint *******)0x0) goto LAB_0060bd9e;
      iVar3 = FUN_005ffc2e(local_14,local_8);
      if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20100000,local_14,local_4c[0],local_4c[1],0);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[2]);
      pppppppuVar11 = local_14;
LAB_0060b434:
      pppppppuVar2 = (uint *******)((uint)local_c | 0x20000000);
      goto LAB_00607026;
    }
    break;
  case 9:
    if (local_28 != (uint *******)0x0) {
      iVar3 = FUN_006042d7(param_2,local_4c[0],local_c0);
      goto LAB_00607030;
    }
    break;
  case 10:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      lVar18 = CONCAT44(local_8,param_3);
      param_3 = (uint *******)0x0;
LAB_0060b640:
      iVar3 = FUN_006024bc(param_2,local_4c[0],param_3,lVar18);
      goto LAB_00607030;
    }
    break;
  case 0xb:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_54 =
           (uint *******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fe71547652b82fe);
      ppppppuStack_70 =
           (uint ******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fe0000000000000);
      pppppppuVar11 = local_8;
      pppppuVar8 = (uint *****)FUN_005ffb11();
      if (pppppuVar8 == (uint *****)0x0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        (&ppppppuStack_34)[uVar13] = (uint ******)pppppuVar8;
        uVar13 = uVar13 + 1;
        pppppuVar8 = pppppuVar8 + (int)pppppppuVar11;
      } while (uVar13 < 7);
      if (pppppppuVar11 != (uint *******)0x0) {
        pppppppuVar2 = (uint *******)ppuStack_1c;
        do {
          *(uint ********)(((int)pppppppuStack_20 - (int)ppuStack_1c) + (int)pppppppuVar2) =
               pppppppuStack_54;
          *pppppppuVar2 = ppppppuStack_70;
          pppppppuVar2 = pppppppuVar2 + 1;
          pppppppuVar11 = (uint *******)((int)pppppppuVar11 + -1);
        } while (pppppppuVar11 != (uint *******)0x0);
      }
      iVar3 = FUN_005ffc2e(ppppppuStack_34,local_8);
      if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_30,local_8), iVar3 < 0)) ||
          (iVar3 = FUN_005ffc2e(pppppppuStack_2c,local_8), iVar3 < 0)) ||
         (((iVar3 = FUN_005ffc2e(local_28,local_8), iVar3 < 0 ||
           (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), iVar3 < 0)) ||
          (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)))) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      pppppppuStack_64 = (uint *******)((uint)local_c | 0x20500000);
      iVar3 = FUN_006019f0(param_2,pppppppuStack_64,ppppppuStack_34,local_4c[0],pppppppuStack_20,0);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_10 = (uint *******)((uint)local_c | 0x10500000);
      iVar3 = FUN_006019f0(param_2,local_10,ppppppuStack_30,ppppppuStack_34,0,4);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,pppppppuStack_2c,ppppppuStack_34,
                                0,0), iVar3 < 0)) ||
         ((iVar3 = FUN_006019f0(param_2,local_10,local_28,pppppppuStack_2c,0,4), iVar3 < 0 ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20400000,ppppppuStack_24,ppppppuStack_30,
                                local_28,4), iVar3 < 0)))) goto LAB_0060ca24;
      uVar6 = 4;
LAB_006079b6:
      uVar17 = CONCAT44(uVar6,ppuStack_1c);
      pppppppuVar2 = pppppppuStack_64;
      pppppppuVar11 = (uint *******)ppppppuStack_24;
      goto LAB_00607026;
    }
    break;
  case 0xc:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_5c = (uint *******)local_4c[0][1];
      ppppppuStack_58 = local_4c[0][2];
      pppppppuStack_54 = (uint *******)*local_4c[0];
      ppppppuStack_cc = local_4c[1][2];
      pppppppuStack_c8 = (uint *******)*local_4c[1];
      ppppppuStack_c4 = local_4c[1][1];
      ppppppuStack_150 = local_4c[0][2];
      ppppppuStack_14c = *local_4c[0];
      ppppppuStack_148 = local_4c[0][1];
      ppppppuStack_78 = local_4c[1][1];
      pppppppuStack_74 = (uint *******)local_4c[1][2];
      ppppppuStack_70 = *local_4c[1];
      uVar16 = FUN_005ffc2e(&ppppppuStack_24,3);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(auStack_15c,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(&puStack_bc,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,(int)((ulonglong)uVar16 >> 0x20)), iVar3 < 0)
         ) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      pppppppuStack_64 = (uint *******)((uint)local_c | 0x20500000);
      iVar3 = FUN_006019f0(param_2,pppppppuStack_64,&ppppppuStack_24,&pppppppuStack_5c,
                           &ppppppuStack_cc,0);
      if ((iVar3 < 0) ||
         ((iVar3 = FUN_006019f0(param_2,pppppppuStack_64,auStack_15c,&ppppppuStack_150,
                                &ppppppuStack_78,0), iVar3 < 0 ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,&puStack_bc,auStack_15c,0,0),
          iVar3 < 0)))) goto LAB_0060ca24;
      uVar17 = ZEXT48(&puStack_bc);
      pppppppuVar11 = &ppppppuStack_24;
LAB_006076bb:
      pppppppuVar2 = (uint *******)((uint)local_c | 0x20400000);
      goto LAB_00607026;
    }
    break;
  case 0xd:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0;
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x10d00000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0xe:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0;
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x10e00000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0xf:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = 0x404ca5dc0d03cf26;
LAB_0060ab14:
      uVar6 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,uVar16);
      puVar7 = (undefined4 *)FUN_005ffb11();
      if (puVar7 != (undefined4 *)0x0) {
        pppppppuVar11 = local_8;
        if (local_8 != (uint *******)0x0) {
          for (; pppppppuVar11 != (uint *******)0x0;
              pppppppuVar11 = (uint *******)((int)pppppppuVar11 + -1)) {
            *puVar7 = uVar6;
            puVar7 = puVar7 + 1;
          }
        }
        goto LAB_0060ab4c;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x10:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      if (local_c0 == (uint ******)0x1) {
        *param_3 = *local_4c[0];
        goto code_r0x0060703b;
      }
      ppppppuVar9 = local_28[5];
      if (ppppppuVar9 == (uint ******)0x2) {
        iVar3 = FUN_005ffc2e(&ppppppuStack_cc,3);
        if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        pppppppuStack_74 = (uint *******)*local_4c[0];
        ppppppuStack_58 = local_4c[0][3];
        ppppppuStack_70 = local_4c[0][1];
        pppppppuStack_54 = (uint *******)local_4c[0][2];
        iVar3 = FUN_006019f0(param_2,0x20500002,&ppppppuStack_cc,&pppppppuStack_74,&ppppppuStack_58,
                             0);
        if ((iVar3 < 0) ||
           (iVar3 = FUN_006019f0(param_2,0x10100001,&ppppppuStack_c4,&pppppppuStack_c8,0,0),
           iVar3 < 0)) goto LAB_0060ca24;
        uVar17 = ZEXT48(&ppppppuStack_c4);
        pppppppuVar11 = &ppppppuStack_cc;
LAB_00607cc2:
        pppppppuVar2 = (uint *******)0x20400001;
      }
      else if (ppppppuVar9 == (uint ******)0x3) {
        uVar16 = FUN_005ffc2e(auStack_15c,3);
        iVar3 = (int)uVar16;
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar16 = FUN_005ffc2e(&ppppppuStack_24,(int)((ulonglong)uVar16 >> 0x20));
        iVar3 = (int)uVar16;
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar16 = FUN_005ffc2e(&puStack_bc,(int)((ulonglong)uVar16 >> 0x20));
        iVar3 = (int)uVar16;
        if (((iVar3 < 0) ||
            (iVar3 = FUN_005ffc2e(&ppppppuStack_150,(int)((ulonglong)uVar16 >> 0x20)), iVar3 < 0))
           || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        pppppppuStack_5c = (uint *******)local_4c[0][4];
        ppppppuStack_58 = local_4c[0][7];
        pppppppuStack_54 = (uint *******)local_4c[0][1];
        ppppppuStack_78 = local_4c[0][8];
        pppppppuStack_74 = (uint *******)local_4c[0][2];
        ppppppuStack_70 = local_4c[0][5];
        iVar3 = FUN_006019f0(param_2,0x20500003,auStack_15c,&pppppppuStack_5c,&ppppppuStack_78,0);
        if (iVar3 < 0) goto LAB_0060ca24;
        pppppppuStack_5c = (uint *******)local_4c[0][7];
        ppppppuStack_58 = local_4c[0][1];
        pppppppuStack_54 = (uint *******)local_4c[0][4];
        ppppppuStack_78 = local_4c[0][5];
        pppppppuStack_74 = (uint *******)local_4c[0][8];
        ppppppuStack_70 = local_4c[0][2];
        iVar3 = FUN_006019f0(param_2,0x20500003,&ppppppuStack_24,&pppppppuStack_5c,&ppppppuStack_78,
                             0);
        if (((iVar3 < 0) ||
            (iVar3 = FUN_006019f0(param_2,0x10100003,&puStack_bc,&ppppppuStack_24,0,0), iVar3 < 0))
           || (iVar3 = FUN_006019f0(param_2,0x20400003,&ppppppuStack_150,auStack_15c,&puStack_bc,0),
              iVar3 < 0)) goto LAB_0060ca24;
        pppppppuStack_5c = (uint *******)*local_4c[0];
        ppppppuStack_58 = local_4c[0][3];
        pppppppuStack_54 = (uint *******)local_4c[0][6];
        uVar17 = ZEXT48(&pppppppuStack_5c);
        pppppppuVar2 = (uint *******)0x50000003;
        pppppppuVar11 = &ppppppuStack_150;
      }
      else {
        if (ppppppuVar9 != (uint ******)0x4) goto code_r0x0060703b;
        uVar16 = FUN_005ffc2e(auStack_1c8,0xc);
        iVar3 = (int)uVar16;
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar16 = FUN_005ffc2e(auStack_198,(int)((ulonglong)uVar16 >> 0x20));
        iVar3 = (int)uVar16;
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar16 = FUN_005ffc2e(auStack_1f8,(int)((ulonglong)uVar16 >> 0x20));
        iVar3 = (int)uVar16;
        if ((((iVar3 < 0) ||
             (iVar3 = FUN_005ffc2e(aiStack_108 + 2,(int)((ulonglong)uVar16 >> 0x20)), iVar3 < 0)) ||
            (iVar3 = FUN_005ffc2e(&local_28,4), iVar3 < 0)) ||
           (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        ppppppuStack_b0 = local_4c[0][10];
        ppppppuStack_ac = local_4c[0][0xe];
        appppppuStack_a8[0] = local_4c[0][6];
        appppppuStack_a8[1] = local_4c[0][0xe];
        appppppuStack_a8[2] = local_4c[0][2];
        appppppuStack_a8[3] = local_4c[0][10];
        appppppuStack_a8[4] = local_4c[0][6];
        appppppuStack_a8[5] = local_4c[0][0xe];
        appppppuStack_a8[6] = local_4c[0][2];
        appppppuStack_a8[7] = local_4c[0][10];
        appppppuStack_a8[8] = local_4c[0][2];
        appppppuStack_a8[9] = local_4c[0][6];
        ppppppuStack_144 = local_4c[0][0xf];
        ppppppuStack_140 = local_4c[0][7];
        ppppppuStack_13c = local_4c[0][0xb];
        ppppppuStack_138 = local_4c[0][0xb];
        ppppppuStack_134 = local_4c[0][0xf];
        ppppppuStack_130 = local_4c[0][3];
        ppppppuStack_12c = local_4c[0][0xf];
        ppppppuStack_128 = local_4c[0][3];
        ppppppuStack_124 = local_4c[0][7];
        ppppppuStack_120 = local_4c[0][7];
        ppppppuStack_11c = local_4c[0][0xb];
        ppppppuStack_118 = local_4c[0][3];
        iVar3 = FUN_006019f0(param_2,0x20500003,auStack_1c8,&ppppppuStack_b0,&ppppppuStack_144,0);
        if (((iVar3 < 0) ||
            (iVar3 = FUN_006019f0(param_2,0x20500003,auStack_1bc,appppppuStack_a8 + 1,
                                  &ppppppuStack_138,0), iVar3 < 0)) ||
           ((iVar3 = FUN_006019f0(param_2,0x20500003,auStack_1b0,appppppuStack_a8 + 4,
                                  &ppppppuStack_12c,0), iVar3 < 0 ||
            (iVar3 = FUN_006019f0(param_2,0x20500003,auStack_1a4,appppppuStack_a8 + 7,
                                  &ppppppuStack_120,0), iVar3 < 0)))) goto LAB_0060ca24;
        ppppppuStack_b0 = local_4c[0][0xe];
        ppppppuStack_ac = local_4c[0][6];
        appppppuStack_a8[0] = local_4c[0][10];
        appppppuStack_a8[1] = local_4c[0][10];
        appppppuStack_a8[2] = local_4c[0][0xe];
        appppppuStack_a8[3] = local_4c[0][2];
        appppppuStack_a8[4] = local_4c[0][0xe];
        appppppuStack_a8[5] = local_4c[0][2];
        appppppuStack_a8[6] = local_4c[0][6];
        appppppuStack_a8[7] = local_4c[0][6];
        appppppuStack_a8[8] = local_4c[0][10];
        appppppuStack_a8[9] = local_4c[0][2];
        ppppppuStack_144 = local_4c[0][0xb];
        ppppppuStack_140 = local_4c[0][0xf];
        ppppppuStack_13c = local_4c[0][7];
        ppppppuStack_138 = local_4c[0][0xf];
        ppppppuStack_134 = local_4c[0][3];
        ppppppuStack_130 = local_4c[0][0xb];
        ppppppuStack_12c = local_4c[0][7];
        ppppppuStack_128 = local_4c[0][0xf];
        ppppppuStack_124 = local_4c[0][3];
        ppppppuStack_120 = local_4c[0][0xb];
        ppppppuStack_11c = local_4c[0][3];
        ppppppuStack_118 = local_4c[0][7];
        iVar3 = FUN_006019f0(param_2,0x20500003,auStack_198,&ppppppuStack_b0,&ppppppuStack_144,0);
        if ((((iVar3 < 0) ||
             (iVar3 = FUN_006019f0(param_2,0x20500003,auStack_18c,appppppuStack_a8 + 1,
                                   &ppppppuStack_138,0), iVar3 < 0)) ||
            ((iVar3 = FUN_006019f0(param_2,0x20500003,auStack_180,appppppuStack_a8 + 4,
                                   &ppppppuStack_12c,0), iVar3 < 0 ||
             (((iVar3 = FUN_006019f0(param_2,0x20500003,auStack_174,appppppuStack_a8 + 7,
                                     &ppppppuStack_120,0), iVar3 < 0 ||
               (iVar3 = FUN_006019f0(param_2,0x10100003,auStack_1f8,auStack_198,0,0), iVar3 < 0)) ||
              (iVar3 = FUN_006019f0(param_2,0x10100003,auStack_1ec,auStack_18c,0,0), iVar3 < 0))))))
           || ((((iVar3 = FUN_006019f0(param_2,0x10100003,auStack_1e0,auStack_180,0,0), iVar3 < 0 ||
                 (iVar3 = FUN_006019f0(param_2,0x10100003,auStack_1d4,auStack_174,0,0), iVar3 < 0))
                || ((iVar3 = FUN_006019f0(param_2,0x20400003,aiStack_108 + 2,auStack_1c8,auStack_1f8
                                          ,0), iVar3 < 0 ||
                    ((iVar3 = FUN_006019f0(param_2,0x20400003,apppppuStack_f4,auStack_1bc,
                                           auStack_1ec,0), iVar3 < 0 ||
                     (iVar3 = FUN_006019f0(param_2,0x20400003,&pppppppuStack_e8,auStack_1b0,
                                           auStack_1e0,0), iVar3 < 0)))))) ||
               (iVar3 = FUN_006019f0(param_2,0x20400003,&puStack_dc,auStack_1a4,auStack_1d4,0),
               iVar3 < 0)))) goto LAB_0060ca24;
        ppppppuStack_b0 = local_4c[0][5];
        ppppppuStack_ac = local_4c[0][9];
        appppppuStack_a8[0] = local_4c[0][0xd];
        appppppuStack_a8[1] = local_4c[0][1];
        appppppuStack_a8[2] = local_4c[0][9];
        appppppuStack_a8[3] = local_4c[0][0xd];
        appppppuStack_a8[4] = local_4c[0][1];
        appppppuStack_a8[5] = local_4c[0][5];
        appppppuStack_a8[6] = local_4c[0][0xd];
        appppppuStack_a8[7] = local_4c[0][1];
        appppppuStack_a8[8] = local_4c[0][5];
        appppppuStack_a8[9] = local_4c[0][9];
        iVar3 = FUN_006019f0(param_2,0x50000003,&local_28,aiStack_108 + 2,&ppppppuStack_b0,0);
        if ((((iVar3 < 0) ||
             (iVar3 = FUN_006019f0(param_2,0x50000003,&ppppppuStack_24,apppppuStack_f4,
                                   appppppuStack_a8 + 1,0), iVar3 < 0)) ||
            (iVar3 = FUN_006019f0(param_2,0x50000003,&pppppppuStack_20,&pppppppuStack_e8,
                                  appppppuStack_a8 + 4,0), iVar3 < 0)) ||
           (iVar3 = FUN_006019f0(param_2,0x50000003,&ppuStack_1c,&puStack_dc,appppppuStack_a8 + 7,0)
           , iVar3 < 0)) goto LAB_0060ca24;
        ppppppuStack_b0 = *local_4c[0];
        ppppppuStack_ac = local_4c[0][4];
        appppppuStack_a8[0] = local_4c[0][8];
        appppppuStack_a8[1] = local_4c[0][0xc];
        uVar17 = ZEXT48(&ppppppuStack_b0);
        pppppppuVar2 = (uint *******)0x50000004;
        pppppppuVar11 = (uint *******)&local_28;
      }
      goto LAB_00607026;
    }
    break;
  case 0x11:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppuVar8 = (uint *****)FUN_005ffb11();
      if (pppppuVar8 == (uint *****)0x0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        (&ppppppuStack_58)[uVar13] = (uint ******)pppppuVar8;
        uVar13 = uVar13 + 1;
        pppppuVar8 = pppppuVar8 + (int)ppppppuVar9;
      } while (uVar13 < 2);
      iVar3 = FUN_005ffc2e(ppppppuStack_58,local_c0);
      if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(pppppppuStack_54,local_c0), iVar3 < 0)) ||
          (iVar3 = FUN_005ffc2e(&local_18,1), iVar3 < 0)) ||
         ((iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0 ||
          (iVar3 = FUN_005ffc2e(param_3,1), iVar3 < 0)))) goto LAB_0060ca24;
      local_60 = (uint *******)((uint)local_c0 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_60 | 0x10100000,ppppppuStack_58,local_4c[1],0,0);
      if ((iVar3 < 0) ||
         (iVar3 = FUN_006019f0(param_2,(uint)local_60 | 0x20400000,pppppppuStack_54,local_4c[0],
                               ppppppuStack_58,0), pppppppuVar2 = pppppppuStack_54,
         pppppppuVar11 = local_60, iVar3 < 0)) goto LAB_0060ca24;
LAB_0060861d:
      iVar3 = FUN_006019f0(param_2,(uint)pppppppuVar11 | 0x50000000,&local_18,pppppppuVar2,
                           CONCAT44(4,pppppppuVar2));
      if ((iVar3 < 0) ||
         (iVar3 = FUN_006019f0(param_2,0x10700001,&pppppppuStack_50,&local_18,0,4), iVar3 < 0))
      goto LAB_0060ca24;
      uVar17 = 0x400000000;
      pppppppuVar2 = (uint *******)0x10300001;
      pppppppuVar11 = (uint *******)&pppppppuStack_50;
      goto LAB_00607026;
    }
    break;
  case 0x12:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)((uint)local_c0 & 0xfffff | 0x50000000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x13:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_38 = *(uint ********)(param_1 + 0x20);
      ppppppuStack_34 = local_4c[0][1];
      ppppppuStack_30 = local_4c[0][2];
      ppppppuStack_24 = local_4c[1][1];
      ppuStack_1c = (uint **)local_4c[1][3];
      pppppppuStack_2c = pppppppuStack_38;
      local_28 = pppppppuStack_38;
      pppppppuStack_20 = pppppppuStack_38;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(&local_28);
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x20500000);
      pppppppuVar11 = (uint *******)&pppppppuStack_38;
      goto LAB_00607026;
    }
    break;
  case 0x14:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_54 =
           (uint *******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fe71547652b82fe);
      pppppppuVar11 = local_8;
      pppppuVar8 = (uint *****)FUN_005ffb11();
      if (pppppuVar8 == (uint *****)0x0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        (&ppppppuStack_cc)[uVar13] = (uint ******)pppppuVar8;
        uVar13 = uVar13 + 1;
        pppppuVar8 = pppppuVar8 + (int)pppppppuVar11;
      } while (uVar13 < 3);
      pppppppuVar2 = local_8;
      ppppppuVar9 = ppppppuStack_cc;
      if (pppppppuVar11 != (uint *******)0x0) {
        for (; pppppppuVar2 != (uint *******)0x0;
            pppppppuVar2 = (uint *******)((int)pppppppuVar2 + -1)) {
          *ppppppuVar9 = (uint *****)pppppppuStack_54;
          ppppppuVar9 = ppppppuVar9 + 1;
        }
      }
      iVar3 = FUN_005ffc2e(pppppppuStack_c8,local_8);
      if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20500000,pppppppuStack_c8,local_4c[0],
                           ppppppuStack_cc,0);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0x400000000;
      pppppppuVar2 = (uint *******)((uint)local_c | 0x10500000);
      pppppppuVar11 = pppppppuStack_c8;
      goto LAB_00607026;
    }
    break;
  case 0x15:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0x400000000;
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x10500000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x16:
    if (((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) &&
       (pppppppuStack_20 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(&local_18,1);
      if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x50000000,&local_18,local_4c[1],local_4c[2],0);
      if ((iVar3 < 0) ||
         (iVar3 = FUN_006019f0(param_2,0x20300001,&pppppppuStack_50,&local_18,param_1 + 0x24,0x17),
         pppppppuVar11 = local_8, iVar3 < 0)) goto LAB_0060ca24;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 == (uint ******)0x0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)ppppppuVar9;
        uVar13 = uVar13 + 1;
        ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
      } while (uVar13 < 4);
      pppppppuVar11 = (uint *******)0x0;
      if (local_8 != (uint *******)0x0) {
        do {
          ppuStack_1c[(int)pppppppuVar11] = (uint *)pppppppuStack_50;
          pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
        } while (pppppppuVar11 < local_8);
      }
      iVar3 = FUN_005ffc2e(local_28,local_8);
      if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), iVar3 < 0)) ||
         ((iVar3 = FUN_005ffc2e(pppppppuStack_20,local_8), iVar3 < 0 ||
          ((iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0 ||
           (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,local_28,local_4c[0],0,0),
           iVar3 < 0)))))) goto LAB_0060ca24;
      local_68 = (uint *******)((uint)local_c | 0x20400000);
      iVar3 = FUN_006019f0(param_2,local_68,ppppppuStack_24,local_28,local_28,0);
      if ((iVar3 < 0) ||
         (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20500000,pppppppuStack_20,ppppppuStack_24,
                               ppuStack_1c,0), iVar3 < 0)) goto LAB_0060ca24;
      uVar17 = ZEXT48(pppppppuStack_20);
      pppppppuVar2 = local_68;
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x17:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      local_14 = (uint *******)FUN_005ffb11();
      if (local_14 != (uint *******)0x0) {
        local_10 = local_14 + (int)local_8;
        uVar16 = FUN_005ffc2e(local_14,local_8);
        iVar3 = (int)uVar16;
        if (((iVar3 < 0) ||
            (iVar3 = FUN_005ffc2e((int)((ulonglong)uVar16 >> 0x20),local_8), iVar3 < 0)) ||
           (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10400000,local_14,local_4c[0],0,0x14);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar6 = 0x18;
        uVar13 = (uint)local_c | 0x10100000;
        goto LAB_00607697;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x18:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 == (uint ******)0x0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        (&pppppppuStack_38)[uVar13] = (uint *******)ppppppuVar9;
        uVar13 = uVar13 + 1;
        ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
      } while (uVar13 < 8);
      uVar13 = 0;
      do {
        uVar16 = FUN_005ffc2e((&pppppppuStack_38)[uVar13],local_8);
        iVar3 = (int)uVar16;
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar13 = (int)((ulonglong)uVar16 >> 0x20) + 1;
      } while (uVar13 < 8);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10300000,pppppppuStack_38,local_4c[1],0,0);
      if (iVar3 < 0) goto LAB_0060ca24;
      pppppppuStack_64 = (uint *******)((uint)local_c | 0x20500000);
      iVar3 = FUN_006019f0(param_2,pppppppuStack_64,ppppppuStack_34,local_4c[0],pppppppuStack_38,0);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_14 = (uint *******)((uint)local_c | 0x10100000);
      iVar3 = FUN_006019f0(param_2,local_14,ppppppuStack_30,ppppppuStack_34,0,0);
      if ((((iVar3 < 0) ||
           (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20100000,pppppppuStack_2c,ppppppuStack_34
                                 ,ppppppuStack_30,4), iVar3 < 0)) ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10400000,local_28,pppppppuStack_2c,0,0x14)
          , iVar3 < 0)) ||
         (((iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20300000,ppppppuStack_24,ppppppuStack_34,
                                 ppppppuStack_30,0x17), iVar3 < 0 ||
           (iVar3 = FUN_006019f0(param_2,local_14,pppppppuStack_20,local_28,0,0), iVar3 < 0)) ||
          (iVar3 = FUN_00603b02(param_2,ppuStack_1c,pppppppuStack_20,local_28,ppppppuStack_24,
                                local_8), iVar3 < 0)))) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = pppppppuStack_64;
      pppppppuVar11 = (uint *******)ppuStack_1c;
      goto LAB_00607026;
    }
    break;
  case 0x19:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0;
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x10400000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x1a:
    if (local_28 != (uint *******)0x0) {
      local_10 = (uint *******)((int)local_8 << 2);
      local_4c[1] = (uint *******)FUN_004eea60();
      if ((local_4c[1] == (uint *******)0x0) ||
         (pppppuVar8 = (uint *****)FUN_005ffb11(), pppppuVar8 == (uint *****)0x0))
      goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        appppppuStack_a8[uVar13] = (uint ******)pppppuVar8;
        pppppuVar8 = (uint *****)((int)pppppuVar8 + (int)local_10);
        uVar13 = uVar13 + 1;
      } while (uVar13 < 10);
      iVar3 = FUN_005ffc2e(appppppuStack_a8[0],local_8);
      if (((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(appppppuStack_a8[1],local_8), iVar3 < 0)) ||
           (iVar3 = FUN_005ffc2e(appppppuStack_a8[2],local_8), iVar3 < 0)) ||
          (((iVar3 = FUN_005ffc2e(appppppuStack_a8[3],local_8), iVar3 < 0 ||
            (iVar3 = FUN_005ffc2e(appppppuStack_a8[4],local_8), iVar3 < 0)) ||
           ((iVar3 = FUN_005ffc2e(appppppuStack_a8[5],local_8), iVar3 < 0 ||
            ((iVar3 = FUN_005ffc2e(appppppuStack_a8[6],local_8), iVar3 < 0 ||
             (iVar3 = FUN_005ffc2e(appppppuStack_a8[7],local_8), iVar3 < 0)))))))) ||
         (iVar3 = FUN_005ffc2e(local_4c[1],local_8), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      local_14 = (uint *******)((uint)local_c | 0x10100000);
      iVar3 = FUN_006019f0(param_2,local_14,appppppuStack_a8[0],local_4c[0],0,0);
      if ((((iVar3 < 0) ||
           (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20100000,appppppuStack_a8[1],
                                 appppppuStack_a8[0],local_4c[0],4), iVar3 < 0)) ||
          (iVar3 = FUN_006019f0(param_2,local_14,appppppuStack_a8[2],appppppuStack_a8[1],0,8),
          iVar3 < 0)) ||
         (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20300000,appppppuStack_a8[3],
                               appppppuStack_a8[2],appppppuStack_a8[1],0x17), iVar3 < 0))
      goto LAB_0060ca24;
      local_68 = (uint *******)((uint)local_c | 0x20400000);
      iVar3 = FUN_006019f0(param_2,local_68,appppppuStack_a8[4],appppppuStack_a8[3],
                           appppppuStack_a8[1],4);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10600000,appppppuStack_a8[5],
                                appppppuStack_a8[4],0,0), iVar3 < 0)) ||
         ((iVar3 = FUN_006019f0(param_2,local_14,appppppuStack_a8[6],appppppuStack_a8[5],0,0),
          iVar3 < 0 ||
          ((iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10400000,appppppuStack_a8[7],
                                 appppppuStack_a8[6],0,0x14), iVar3 < 0 ||
           (iVar3 = FUN_006019f0(param_2,local_68,local_4c[1],appppppuStack_a8[5],
                                 appppppuStack_a8[7],2), iVar3 < 0)))))) goto LAB_0060ca24;
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(appppppuStack_a8[8],local_8);
      if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(appppppuStack_a8[9],local_8), iVar3 < 0)) ||
          (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) ||
         ((iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10500000,appppppuStack_a8[8],local_4c[1],0
                                ,4), iVar3 < 0 ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10300000,appppppuStack_a8[9],
                                appppppuStack_a8[8],0,4), iVar3 < 0)))) goto LAB_0060ca24;
      uVar17 = ZEXT48(appppppuStack_a8[9]);
      pppppppuVar2 = local_c;
      pppppppuVar11 = local_4c[0];
LAB_0060bd47:
      pppppppuVar2 = (uint *******)((uint)pppppppuVar2 | 0x20500000);
      goto LAB_00607026;
    }
    break;
  case 0x1b:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffb11();
      if (iVar3 != 0) {
        uVar13 = 0;
        do {
          (&ppppppuStack_30)[uVar13] = (uint ******)iVar3;
          uVar13 = uVar13 + 1;
          iVar3 = iVar3 + (int)pppppppuVar11 * 4;
        } while (uVar13 < 6);
        iVar3 = FUN_005ffc2e(ppppppuStack_30,local_8);
        if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(pppppppuStack_2c,local_8), iVar3 < 0)) ||
            ((iVar3 = FUN_005ffc2e(local_28,local_8), iVar3 < 0 ||
             (((iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), iVar3 < 0 ||
               (iVar3 = FUN_005ffc2e(pppppppuStack_20,local_8), iVar3 < 0)) ||
              (iVar3 = FUN_005ffc2e(ppuStack_1c,local_8), iVar3 < 0)))))) ||
           (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10d00000,ppppppuStack_30,local_4c[0],0,0);
        if (iVar3 < 0) goto LAB_0060ca24;
        local_14 = (uint *******)((uint)local_c | 0x10100000);
        iVar3 = FUN_006019f0(param_2,local_14,pppppppuStack_2c,ppppppuStack_30,0,0);
        if (iVar3 < 0) goto LAB_0060ca24;
        pppppppuStack_54 = (uint *******)((uint)local_c | 0x20100000);
        iVar3 = FUN_006019f0(param_2,pppppppuStack_54,local_28,pppppppuStack_2c,ppppppuStack_30,4);
        if (((iVar3 < 0) ||
            (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10e00000,ppppppuStack_24,local_4c[0],0,0
                                 ), iVar3 < 0)) ||
           ((iVar3 = FUN_006019f0(param_2,local_14,pppppppuStack_20,ppppppuStack_24,0,0), iVar3 < 0
            || (iVar3 = FUN_006019f0(param_2,pppppppuStack_54,ppuStack_1c,pppppppuStack_20,
                                     ppppppuStack_24,4), iVar3 < 0)))) goto LAB_0060ca24;
        uVar17 = CONCAT44(4,ppuStack_1c);
        pppppppuVar11 = local_28;
        goto LAB_006076bb;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x1c:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      if ((*(byte *)(*(int *)(param_1 + 8) + 0x6e) & 0x10) != 0) {
        pppppppuVar11 = (uint *******)0x0;
        if (local_8 != (uint *******)0x0) {
          do {
            param_3[(int)pppppppuVar11] = *(uint *******)(param_1 + 0x20);
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
          } while (pppppppuVar11 < local_8);
        }
        goto code_r0x0060703b;
      }
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&local_28)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 4);
        iVar3 = FUN_005ffc2e(local_28,local_8);
        if (((-1 < iVar3) && (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), -1 < iVar3)) &&
           ((iVar3 = FUN_005ffc2e(pppppppuStack_20,local_8), -1 < iVar3 &&
            ((iVar3 = FUN_005ffc2e(ppuStack_1c,local_8), -1 < iVar3 &&
             (iVar3 = FUN_005ffc2e(param_3,local_8), -1 < iVar3)))))) {
          local_c = (uint *******)((uint)local_8 & 0xfffff);
          local_14 = (uint *******)((uint)local_c | 0x10100000);
          iVar3 = FUN_006019f0(param_2,local_14,local_28,local_4c[0],0,0x40);
          if ((-1 < iVar3) &&
             ((((iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20400000,ppppppuStack_24,local_4c[0]
                                      ,local_28,0x40), -1 < iVar3 &&
                (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20500000,pppppppuStack_20,
                                      ppppppuStack_24,ppppppuStack_24,0x40), -1 < iVar3)) &&
               (iVar3 = FUN_006019f0(param_2,local_14,ppuStack_1c,pppppppuStack_20,0,0x40),
               -1 < iVar3)) &&
              (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20300000,param_3,ppuStack_1c,
                                    pppppppuStack_20,0x57), -1 < iVar3)))) {
            local_10 = (uint *******)0x0;
            if (local_8 != (uint *******)0x0) {
              iVar5 = (int)local_4c[0] - (int)param_3;
              param_2 = param_3;
              do {
                iVar3 = FUN_005fff92(*(undefined4 *)(iVar5 + (int)param_2),&local_28);
                if (iVar3 < 0) goto LAB_0060ca24;
                if (((double)CONCAT44(ppppppuStack_24,local_28) <= *(double *)(param_1 + 0xa8)) ||
                   (*(double *)(param_1 + 0xa0) <= (double)CONCAT44(ppuStack_1c,pppppppuStack_20)))
                {
                  if (((double)CONCAT44(ppppppuStack_24,local_28) == *(double *)(param_1 + 0xa0)) ||
                     ((double)CONCAT44(ppuStack_1c,pppppppuStack_20) == *(double *)(param_1 + 0xa8))
                     ) {
                    ppppppuVar9 = *(uint *******)(param_1 + 0x24);
                    goto LAB_00609439;
                  }
                }
                else {
                  ppppppuVar9 = *(uint *******)(param_1 + 0x20);
LAB_00609439:
                  *param_2 = ppppppuVar9;
                }
                local_10 = (uint *******)((int)local_10 + 1);
                param_2 = param_2 + 1;
              } while (local_10 < local_8);
            }
            goto code_r0x0060703b;
          }
        }
        goto LAB_0060ca24;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x1d:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      if ((*(byte *)(*(int *)(param_1 + 8) + 0x6e) & 0x10) != 0) {
        pppppppuVar11 = (uint *******)0x0;
        if (local_8 != (uint *******)0x0) {
          do {
            param_3[(int)pppppppuVar11] = *(uint *******)(param_1 + 0x24);
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
          } while (pppppppuVar11 < local_8);
        }
        goto code_r0x0060703b;
      }
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&local_28)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 4);
        iVar3 = FUN_005ffc2e(local_28,local_8);
        if (((-1 < iVar3) && (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), -1 < iVar3)) &&
           ((iVar3 = FUN_005ffc2e(pppppppuStack_20,local_8), -1 < iVar3 &&
            ((iVar3 = FUN_005ffc2e(ppuStack_1c,local_8), -1 < iVar3 &&
             (iVar3 = FUN_005ffc2e(param_3,local_8), -1 < iVar3)))))) {
          local_c = (uint *******)((uint)local_8 & 0xfffff);
          iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10300000,local_28,local_4c[0],0,0x40);
          if ((-1 < iVar3) &&
             (((iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20500000,ppppppuStack_24,local_28,
                                     local_28,0x40), -1 < iVar3 &&
               (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,pppppppuStack_20,
                                     ppppppuStack_24,0,0x40), -1 < iVar3)) &&
              (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20300000,param_3,pppppppuStack_20,
                                    ppppppuStack_24,0x57), -1 < iVar3)))) {
            local_10 = (uint *******)0x0;
            if (local_8 != (uint *******)0x0) {
              iVar5 = (int)local_4c[0] - (int)param_3;
              param_2 = param_3;
              do {
                iVar3 = FUN_005fff92(*(undefined4 *)((int)param_2 + iVar5),&local_28);
                if (iVar3 < 0) goto LAB_0060ca24;
                if (((double)CONCAT44(ppppppuStack_24,local_28) <= *(double *)(param_1 + 0xa8)) ||
                   (*(double *)(param_1 + 0xa0) <= (double)CONCAT44(ppuStack_1c,pppppppuStack_20)))
                {
                  if (((double)CONCAT44(ppppppuStack_24,local_28) == *(double *)(param_1 + 0xa0)) ||
                     ((double)CONCAT44(ppuStack_1c,pppppppuStack_20) == *(double *)(param_1 + 0xa8))
                     ) {
                    ppppppuVar9 = *(uint *******)(param_1 + 0x20);
                    goto LAB_00609650;
                  }
                }
                else {
                  ppppppuVar9 = *(uint *******)(param_1 + 0x24);
LAB_00609650:
                  *param_2 = ppppppuVar9;
                }
                local_10 = (uint *******)((int)local_10 + 1);
                param_2 = param_2 + 1;
              } while (local_10 < local_8);
            }
            goto code_r0x0060703b;
          }
        }
        goto LAB_0060ca24;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x1e:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      if ((*(byte *)(*(int *)(param_1 + 8) + 0x6e) & 0x10) != 0) {
        pppppppuVar11 = (uint *******)0x0;
        if (local_8 != (uint *******)0x0) {
          do {
            param_3[(int)pppppppuVar11] = *(uint *******)(param_1 + 0x24);
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
          } while (pppppppuVar11 < local_8);
        }
        goto code_r0x0060703b;
      }
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&local_28)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 4);
        iVar3 = FUN_005ffc2e(local_28,local_8);
        if (((-1 < iVar3) && (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), -1 < iVar3)) &&
           ((iVar3 = FUN_005ffc2e(pppppppuStack_20,local_8), -1 < iVar3 &&
            ((iVar3 = FUN_005ffc2e(ppuStack_1c,local_8), -1 < iVar3 &&
             (iVar3 = FUN_005ffc2e(param_3,local_8), -1 < iVar3)))))) {
          local_c = (uint *******)((uint)local_8 & 0xfffff);
          iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20500000,local_28,local_4c[0],local_4c[0],
                               0x40);
          if (-1 < iVar3) {
            local_14 = (uint *******)((uint)local_c | 0x10100000);
            iVar3 = FUN_006019f0(param_2,local_14,ppppppuStack_24,local_28,0,0x40);
            if (-1 < iVar3) {
              pppppppuStack_54 = (uint *******)((uint)local_c | 0x20300000);
              iVar3 = FUN_006019f0(param_2,pppppppuStack_54,pppppppuStack_20,local_28,
                                   ppppppuStack_24,0x57);
              if (((-1 < iVar3) &&
                  (iVar3 = FUN_006019f0(param_2,local_14,ppuStack_1c,pppppppuStack_20,0,0x5a),
                  -1 < iVar3)) &&
                 (iVar3 = FUN_006019f0(param_2,pppppppuStack_54,param_3,ppuStack_1c,pppppppuStack_20
                                       ,0x57), -1 < iVar3)) {
                local_10 = (uint *******)0x0;
                if (local_8 != (uint *******)0x0) {
                  iVar5 = (int)local_4c[0] - (int)param_3;
                  param_2 = param_3;
                  do {
                    iVar3 = FUN_005fff92(*(undefined4 *)((int)param_2 + iVar5),&local_28);
                    if (iVar3 < 0) goto LAB_0060ca24;
                    if (((*(double *)(param_1 + 0xa8) < (double)CONCAT44(ppppppuStack_24,local_28))
                        || ((double)CONCAT44(ppuStack_1c,pppppppuStack_20) <
                            *(double *)(param_1 + 0xa0))) ||
                       (((double)CONCAT44(ppppppuStack_24,local_28) == *(double *)(param_1 + 0xa0)
                        || ((double)CONCAT44(ppuStack_1c,pppppppuStack_20) ==
                            *(double *)(param_1 + 0xa8))))) {
                      *param_2 = *(uint *******)(param_1 + 0x24);
                    }
                    local_10 = (uint *******)((int)local_10 + 1);
                    param_2 = param_2 + 1;
                  } while (local_10 < local_8);
                }
                goto code_r0x0060703b;
              }
            }
          }
        }
        goto LAB_0060ca24;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x1f:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      local_14 = (uint *******)FUN_005ffb11();
      if (local_14 != (uint *******)0x0) {
        iVar3 = FUN_005ffc2e(local_14,local_8);
        if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10500000,local_14,local_4c[1],0,4);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar17 = ZEXT48(local_14);
        pppppppuVar2 = local_c;
        pppppppuVar11 = local_4c[0];
        goto LAB_0060bd47;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x20:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(&local_18,1);
      iVar3 = (int)uVar16;
      if ((int)((ulonglong)uVar16 >> 0x20) != 1) {
        if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0))
        goto LAB_0060ca24;
        uVar16 = FUN_005ffc2e(param_3,local_8);
        iVar3 = (int)uVar16;
        if (iVar3 < 0) goto LAB_0060ca24;
        pppppppuVar2 = local_4c[0];
        pppppppuVar11 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff);
        goto LAB_0060861d;
      }
      if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,1), iVar3 < 0)) ||
         (iVar3 = FUN_006019f0(param_2,0x10100001,&local_18,local_4c[0],0,0), iVar3 < 0))
      goto LAB_0060ca24;
      uVar17 = CONCAT44(4,&local_18);
      pppppppuVar2 = (uint *******)0x20100001;
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x21:
    if (((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) &&
       (pppppppuStack_20 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_00603b02(param_2,param_3,local_4c[0],local_4c[1],local_4c[2],local_8);
      goto LAB_00607030;
    }
    break;
  case 0x22:
    if ((((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0))
        && (pppppppuStack_20 != (uint *******)0x0)) && (local_8 == (uint *******)&DAT_00000004)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      if ((*(byte *)(*(int *)(param_1 + 8) + 0x6c) & 0x40) == 0) {
        iVar3 = FUN_005ffb11();
        if (iVar3 == 0) goto LAB_0060bd9e;
        uVar13 = 0;
        do {
          (&ppppppuStack_30)[uVar13] = (uint ******)(iVar3 + uVar13 * 4);
          uVar13 = uVar13 + 1;
        } while (uVar13 < 6);
        iVar3 = FUN_005ffc2e(iVar3,6);
        if (((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,4), iVar3 < 0)) ||
             ((iVar3 = FUN_006019f0(param_2,0x10100001,ppppppuStack_30,local_4c[0],0,0), iVar3 < 0
              || ((iVar3 = FUN_006019f0(param_2,0x20200001,pppppppuStack_2c,ppppppuStack_30,
                                        local_4c[0],0x17), iVar3 < 0 ||
                  (iVar3 = FUN_006019f0(param_2,0x20500001,param_3 + 1,pppppppuStack_2c,local_4c[0],
                                        0), iVar3 < 0)))))) ||
            (iVar3 = FUN_006019f0(param_2,0x10100001,local_28,local_4c[1],0,0), iVar3 < 0)) ||
           ((((iVar3 = FUN_006019f0(param_2,0x20200001,ppppppuStack_24,local_28,local_4c[1],0x17),
              iVar3 < 0 ||
              (iVar3 = FUN_006019f0(param_2,0x20500001,pppppppuStack_20,pppppppuStack_2c,
                                    ppppppuStack_24,0x17), iVar3 < 0)) ||
             (iVar3 = FUN_00603eab(param_2,ppuStack_1c,local_4c[1],local_4c[2],1), iVar3 < 0)) ||
            ((iVar3 = FUN_006019f0(param_2,0x20500001,param_3 + 2,pppppppuStack_20,ppuStack_1c,4),
             iVar3 < 0 ||
             (iVar3 = FUN_006019f0(param_2,0x10000001,param_3,param_1 + 0x20,0,0x17), iVar3 < 0)))))
           ) goto LAB_0060ca24;
        uVar17 = 0x1700000000;
        param_3 = param_3 + 3;
        pppppppuVar2 = (uint *******)0x10000001;
        pppppppuVar11 = (uint *******)(param_1 + 0x20);
      }
      else {
        local_28 = (uint *******)*local_4c[0];
        ppppppuStack_24 = *local_4c[1];
        pppppppuStack_20 = (uint *******)*local_4c[2];
        ppuStack_1c = (uint **)*local_4c[2];
        iVar3 = FUN_005ffc2e(param_3,4);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar17 = 0;
        pppppppuVar2 = (uint *******)0x50100004;
        pppppppuVar11 = (uint *******)&local_28;
      }
      goto LAB_00607026;
    }
    break;
  case 0x23:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_54 =
           (uint *******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3ff62e42fefa39ef);
      pppppppuVar11 = local_8;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&pppppppuStack_74)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 2);
LAB_00609ce7:
        pppppppuVar2 = local_8;
        pppppppuVar12 = pppppppuStack_74;
        if (pppppppuVar11 != (uint *******)0x0) {
          for (; pppppppuVar2 != (uint *******)0x0;
              pppppppuVar2 = (uint *******)((int)pppppppuVar2 + -1)) {
            *pppppppuVar12 = (uint ******)pppppppuStack_54;
            pppppppuVar12 = pppppppuVar12 + 1;
          }
        }
        iVar3 = FUN_005ffc2e(ppppppuStack_70,local_8);
        if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10600000,ppppppuStack_70,local_4c[0],0,0);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar17 = ZEXT48(ppppppuStack_70);
        pppppppuVar2 = local_c;
        pppppppuVar11 = pppppppuStack_74;
        goto LAB_0060bd47;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x24:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_54 =
           (uint *******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fc9999999999999);
      pppppppuVar11 = local_8;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&pppppppuStack_74)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 2);
        goto LAB_00609ce7;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x25:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0;
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x10600000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x26:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x20100000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x27:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x20000000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x28:
    if (local_28 != (uint *******)0x0) {
      local_10 = (uint *******)((int)local_8 << 2);
      local_4c[1] = (uint *******)FUN_004eea60();
      if ((local_4c[1] == (uint *******)0x0) ||
         (pppppuVar8 = (uint *****)FUN_005ffb11(), pppppuVar8 == (uint *****)0x0))
      goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        appppppuStack_a8[uVar13] = (uint ******)pppppuVar8;
        pppppuVar8 = (uint *****)((int)pppppuVar8 + (int)local_10);
        uVar13 = uVar13 + 1;
      } while (uVar13 < 10);
      iVar3 = FUN_005ffc2e(appppppuStack_a8[0],local_8);
      if (((((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(appppppuStack_a8[1],local_8), iVar3 < 0)) ||
             (iVar3 = FUN_005ffc2e(appppppuStack_a8[2],local_8), iVar3 < 0)) ||
            ((iVar3 = FUN_005ffc2e(appppppuStack_a8[3],local_8), iVar3 < 0 ||
             (iVar3 = FUN_005ffc2e(appppppuStack_a8[4],local_8), iVar3 < 0)))) ||
           ((iVar3 = FUN_005ffc2e(appppppuStack_a8[5],local_8), iVar3 < 0 ||
            ((iVar3 = FUN_005ffc2e(appppppuStack_a8[6],local_8), iVar3 < 0 ||
             (iVar3 = FUN_005ffc2e(appppppuStack_a8[7],local_8), iVar3 < 0)))))) ||
          (iVar3 = FUN_005ffc2e(appppppuStack_a8[8],local_8), iVar3 < 0)) ||
         (iVar3 = FUN_005ffc2e(local_4c[1],local_8), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10200000,appppppuStack_a8[0],local_4c[0],0,0);
      if ((iVar3 < 0) ||
         (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10400000,appppppuStack_a8[1],
                               appppppuStack_a8[0],0,0x14), iVar3 < 0)) goto LAB_0060ca24;
      local_14 = (uint *******)((uint)local_c | 0x10100000);
      iVar3 = FUN_006019f0(param_2,local_14,appppppuStack_a8[2],appppppuStack_a8[1],0,0x18);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_68 = (uint *******)((uint)local_c | 0x20400000);
      iVar3 = FUN_006019f0(param_2,local_68,appppppuStack_a8[3],appppppuStack_a8[2],
                           appppppuStack_a8[0],2);
      if ((iVar3 < 0) ||
         (iVar3 = FUN_006019f0(param_2,local_14,appppppuStack_a8[4],local_4c[0],0,0), iVar3 < 0))
      goto LAB_0060ca24;
      local_18 = (uint *******)((uint)local_c | 0x20200000);
      iVar3 = FUN_006019f0(param_2,local_18,appppppuStack_a8[5],local_4c[0],appppppuStack_a8[4],0x17
                          );
      if (((iVar3 < 0) ||
          (((iVar3 = FUN_006019f0(param_2,local_14,appppppuStack_a8[6],appppppuStack_a8[1],0,0),
            iVar3 < 0 ||
            (iVar3 = FUN_006019f0(param_2,local_18,appppppuStack_a8[7],appppppuStack_a8[6],
                                  appppppuStack_a8[1],0x17), iVar3 < 0)) ||
           (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20500000,appppppuStack_a8[8],
                                 appppppuStack_a8[5],appppppuStack_a8[7],0x17), iVar3 < 0)))) ||
         (iVar3 = FUN_006019f0(param_2,local_68,local_4c[1],appppppuStack_a8[3],appppppuStack_a8[8],
                               2), iVar3 < 0)) goto LAB_0060ca24;
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(appppppuStack_a8[9],local_8);
      if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) ||
         (iVar3 = FUN_006019f0(param_2,local_14,appppppuStack_a8[9],local_4c[1],0,2), iVar3 < 0))
      goto LAB_0060ca24;
      uVar17 = CONCAT44(0x10,appppppuStack_a8[9]);
      pppppppuVar2 = local_68;
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffb11();
      if (iVar3 == 0) goto LAB_0060bd9e;
      pppppppuVar11 = (uint *******)0x0;
      if (local_8 != (uint *******)0x0) {
        do {
          *(uint *******)(iVar3 + (int)pppppppuVar11 * 4) = *local_4c[0];
          pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
        } while (pppppppuVar11 < local_8);
      }
      uVar16 = FUN_005ffc2e(param_3,local_8);
      uVar15 = CONCAT44(local_4c[1],(int)uVar16);
joined_r0x0060a26f:
      uVar17 = (ulonglong)uVar15 >> 0x20;
      iVar3 = (int)uVar16;
      if ((int)uVar15 < 0) goto LAB_0060ca24;
      pppppppuVar2 = (uint *******)((uint)local_8 & 0xfffff);
      pppppppuVar11 = (uint *******)(int)((ulonglong)uVar16 >> 0x20);
      goto LAB_0060bd47;
    }
    break;
  case 0x2c:
  case 0x2f:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffb11();
      if (iVar3 == 0) goto LAB_0060bd9e;
      pppppppuVar11 = (uint *******)0x0;
      if (local_8 != (uint *******)0x0) {
        do {
          *(uint *******)(iVar3 + (int)pppppppuVar11 * 4) = *local_4c[1];
          pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
        } while (pppppppuVar11 < local_8);
      }
LAB_0060ab4c:
      uVar15 = FUN_005ffc2e(param_3,local_8);
      uVar16 = CONCAT44(local_4c[0],(int)uVar15);
      goto joined_r0x0060a26f;
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuVar11 = (uint *******)local_28[4];
      local_10 = pppppppuVar11;
      if ((pppppppuVar11 != (uint *******)0x0) && (pppppppuVar11[1] == (uint ******)0x9)) {
        if (pppppppuVar11[4] == (uint ******)0x1) {
          uVar16 = CONCAT44(local_c0,local_4c[0]);
        }
        else {
          FUN_006489da(2,pppppppuVar11[5],pppppppuVar11[6],pppppppuVar11[7],0x400);
          pppppppuVar11 = &ppppppuStack_138;
          uVar16 = CONCAT44(local_c0,local_4c[0]);
        }
        iVar3 = FUN_00604762(pppppppuVar11,uVar16);
        if (iVar3 < 0) goto LAB_0060ca24;
        local_68 = (uint *******)local_10[7];
        local_14 = (uint *******)ppppppuStack_24[4];
        pppppppuStack_64 = (uint *******)local_10[6];
        if ((local_14 != (uint *******)0x0) && (local_14[1] == (uint ******)0x9)) {
          if (local_14[4] == (uint ******)0x1) {
            iVar3 = FUN_00604762(local_14,local_4c[1],puStack_bc);
            if (iVar3 < 0) goto LAB_0060ca24;
            local_60 = (uint *******)local_14[7];
            local_c = (uint *******)local_14[6];
          }
          else {
            FUN_006489da(2,local_14[5],local_14[6],local_14[7],0x800);
            iVar3 = FUN_00604762(appppppuStack_a8 + 1,local_4c[1],puStack_bc);
            if (iVar3 < 0) goto LAB_0060ca24;
            local_60 = (uint *******)local_14[6];
            local_c = (uint *******)local_14[7];
          }
          pppppppuVar11 = pppppppuStack_64;
          if ((local_68 == local_60) &&
             (local_8 == (uint *******)((int)local_c * (int)pppppppuStack_64))) {
            iVar3 = FUN_00600ca1(local_4c[0],local_10[4],pppppppuStack_64,local_68);
            pppppppuVar2 = local_c;
            if (iVar3 == 0) {
              ppppppuVar9 = (uint ******)FUN_005ffb11();
              if (ppppppuVar9 != (uint ******)0x0) {
                uVar13 = 0;
                do {
                  (&pppppppuStack_2c)[uVar13] = (uint *******)ppppppuVar9;
                  uVar13 = uVar13 + 1;
                  ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
                } while (uVar13 < 5);
                local_10 = (uint *******)0x0;
                if (local_c != (uint *******)0x0) {
                  local_14 = param_3;
                  do {
                    param_3 = (uint *******)0x0;
                    if (local_60 != (uint *******)0x0) {
                      do {
                        if (pppppppuStack_64 != (uint *******)0x0) {
                          local_18 = pppppppuStack_64;
                          pppppppuStack_54 =
                               local_4c[1] + (int)((int)param_3 * (int)local_c + (int)local_10);
                          ppppppuStack_70 = (uint ******)((int)local_68 * 4);
                          pppppppuVar11 = local_4c[0] + (int)param_3;
                          pppppppuVar2 = local_28;
                          do {
                            ppppppuVar9 = *pppppppuVar11;
                            pppppppuVar11 = pppppppuVar11 + (int)local_68;
                            *(uint *******)
                             (((int)pppppppuStack_2c - (int)local_28) + (int)pppppppuVar2) =
                                 ppppppuVar9;
                            *pppppppuVar2 = *pppppppuStack_54;
                            pppppppuVar2 = pppppppuVar2 + 1;
                            local_18 = (uint *******)((int)local_18 + -1);
                          } while (local_18 != (uint *******)0x0);
                        }
                        iVar3 = FUN_005ffc2e(pppppppuStack_20,pppppppuStack_64);
                        if (iVar3 < 0) goto LAB_0060ca24;
                        pppppppuStack_54 = (uint *******)((uint)pppppppuStack_64 & 0xfffff);
                        iVar3 = FUN_006019f0(param_2,(uint)pppppppuStack_54 | 0x20500000,
                                             pppppppuStack_20,pppppppuStack_2c,local_28,0);
                        if ((iVar3 < 0) ||
                           ((pppppppuVar11 = pppppppuStack_20, param_3 != (uint *******)0x0 &&
                            ((iVar3 = FUN_005ffc2e(ppuStack_1c,pppppppuStack_64), iVar3 < 0 ||
                             (iVar3 = FUN_006019f0(param_2,(uint)pppppppuStack_54 | 0x20400000,
                                                   ppuStack_1c,ppppppuStack_24,pppppppuStack_20,0),
                             pppppppuVar11 = (uint *******)ppuStack_1c, iVar3 < 0))))))
                        goto LAB_0060ca24;
                        pppppppuVar2 = (uint *******)ppppppuStack_24;
                        for (uVar13 = (uint)pppppppuStack_64 & 0x3fffffff; uVar13 != 0;
                            uVar13 = uVar13 - 1) {
                          *pppppppuVar2 = *pppppppuVar11;
                          pppppppuVar11 = pppppppuVar11 + 1;
                          pppppppuVar2 = pppppppuVar2 + 1;
                        }
                        param_3 = (uint *******)((int)param_3 + 1);
                        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
                          *(undefined1 *)pppppppuVar2 = *(undefined1 *)pppppppuVar11;
                          pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
                          pppppppuVar2 = (uint *******)((int)pppppppuVar2 + 1);
                        }
                      } while (param_3 < local_60);
                    }
                    pppppppuVar2 = (uint *******)0x0;
                    pppppppuVar11 = local_14;
                    if (pppppppuStack_64 != (uint *******)0x0) {
                      do {
                        *pppppppuVar11 = (uint ******)ppppppuStack_24[(int)pppppppuVar2];
                        pppppppuVar2 = (uint *******)((int)pppppppuVar2 + 1);
                        pppppppuVar11 = pppppppuVar11 + (int)local_c;
                      } while (pppppppuVar2 < pppppppuStack_64);
                    }
                    local_10 = (uint *******)((int)local_10 + 1);
                    local_14 = local_14 + 1;
                  } while (local_10 < local_c);
                }
                goto code_r0x0060703b;
              }
            }
            else {
              iVar3 = FUN_00600e35(local_4c[1],local_14[4],local_60,local_c);
              if (iVar3 == 0) {
                ppppppuVar9 = (uint ******)FUN_005ffb11();
                if (ppppppuVar9 != (uint ******)0x0) {
                  uVar13 = 0;
                  do {
                    (&pppppppuStack_2c)[uVar13] = (uint *******)ppppppuVar9;
                    uVar13 = uVar13 + 1;
                    ppppppuVar9 = ppppppuVar9 + (int)local_c;
                  } while (uVar13 < 5);
                  pppppppuStack_6c = (uint *******)0x0;
                  if (pppppppuStack_64 != (uint *******)0x0) {
                    local_18 = (uint *******)0x0;
                    pppppppuStack_50 = param_3;
                    do {
                      param_3 = (uint *******)0x0;
                      if (local_68 != (uint *******)0x0) {
                        do {
                          if (local_c != (uint *******)0x0) {
                            pppppppuStack_54 = local_4c[0] + (int)local_18 + (int)param_3;
                            pppppppuVar11 = local_4c[1] + (int)local_c * (int)param_3;
                            local_10 = local_c;
                            pppppppuVar2 = local_28;
                            do {
                              *(uint *******)
                               (((int)pppppppuStack_2c - (int)local_28) + (int)pppppppuVar2) =
                                   *pppppppuStack_54;
                              *pppppppuVar2 = *pppppppuVar11;
                              pppppppuVar11 = pppppppuVar11 + 1;
                              pppppppuVar2 = pppppppuVar2 + 1;
                              local_10 = (uint *******)((int)local_10 + -1);
                            } while (local_10 != (uint *******)0x0);
                          }
                          iVar3 = FUN_005ffc2e(pppppppuStack_20,local_c);
                          if (iVar3 < 0) goto LAB_0060ca24;
                          pppppppuStack_54 = (uint *******)((uint)local_c & 0xfffff);
                          iVar3 = FUN_006019f0(param_2,(uint)pppppppuStack_54 | 0x20500000,
                                               pppppppuStack_20,pppppppuStack_2c,local_28,0);
                          if ((iVar3 < 0) ||
                             ((pppppppuVar11 = pppppppuStack_20, param_3 != (uint *******)0x0 &&
                              ((iVar3 = FUN_005ffc2e(ppuStack_1c,local_c), iVar3 < 0 ||
                               (iVar3 = FUN_006019f0(param_2,(uint)pppppppuStack_54 | 0x20400000,
                                                     ppuStack_1c,ppppppuStack_24,pppppppuStack_20,0)
                               , pppppppuVar11 = (uint *******)ppuStack_1c, iVar3 < 0))))))
                          goto LAB_0060ca24;
                          pppppppuVar2 = (uint *******)ppppppuStack_24;
                          for (uVar13 = (uint)local_c & 0x3fffffff; uVar13 != 0; uVar13 = uVar13 - 1
                              ) {
                            *pppppppuVar2 = *pppppppuVar11;
                            pppppppuVar11 = pppppppuVar11 + 1;
                            pppppppuVar2 = pppppppuVar2 + 1;
                          }
                          param_3 = (uint *******)((int)param_3 + 1);
                          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
                            *(undefined1 *)pppppppuVar2 = *(undefined1 *)pppppppuVar11;
                            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
                            pppppppuVar2 = (uint *******)((int)pppppppuVar2 + 1);
                          }
                        } while (param_3 < local_68);
                      }
                      pppppppuVar2 = (uint *******)0x0;
                      pppppppuVar11 = pppppppuStack_50;
                      if (local_c != (uint *******)0x0) {
                        do {
                          *pppppppuVar11 = (uint ******)ppppppuStack_24[(int)pppppppuVar2];
                          pppppppuVar2 = (uint *******)((int)pppppppuVar2 + 1);
                          pppppppuVar11 = pppppppuVar11 + 1;
                        } while (pppppppuVar2 < local_c);
                      }
                      local_18 = (uint *******)((int)local_18 + (int)local_68);
                      pppppppuStack_6c = (uint *******)((int)pppppppuStack_6c + 1);
                      pppppppuStack_50 = pppppppuStack_50 + (int)local_c;
                    } while (pppppppuStack_6c < pppppppuStack_64);
                  }
                  goto code_r0x0060703b;
                }
              }
              else {
                local_14 = (uint *******)FUN_005ffb11();
                if (local_14 != (uint *******)0x0) {
                  if (local_60 != (uint *******)0x0) {
                    local_10 = local_4c[1];
                    pppppppuStack_50 = local_60;
                    pppppppuStack_6c = local_14;
                    do {
                      pppppppuVar11 = local_10;
                      pppppppuVar12 = pppppppuStack_6c;
                      if (pppppppuVar2 != (uint *******)0x0) {
                        do {
                          local_18 = pppppppuVar2;
                          *pppppppuVar12 = *pppppppuVar11;
                          pppppppuVar11 = pppppppuVar11 + 1;
                          pppppppuVar12 = pppppppuVar12 + (int)local_60;
                          pppppppuVar2 = (uint *******)((int)local_18 + -1);
                        } while ((uint *******)((int)local_18 + -1) != (uint *******)0x0);
                        local_18 = (uint *******)0x0;
                        pppppppuVar2 = local_c;
                      }
                      pppppppuStack_6c = pppppppuStack_6c + 1;
                      local_10 = local_10 + (int)pppppppuVar2;
                      pppppppuStack_50 = (uint *******)((int)pppppppuStack_50 + -1);
                    } while (pppppppuStack_50 != (uint *******)0x0);
                  }
                  iVar3 = FUN_005ffc2e(param_3,local_8);
                  if (iVar3 < 0) goto LAB_0060ca24;
                  local_18 = (uint *******)0x0;
                  if (pppppppuStack_64 != (uint *******)0x0) {
                    pppppppuStack_50 = param_3;
                    local_8 = local_4c[0];
                    do {
                      local_10 = (uint *******)0x0;
                      if (local_c != (uint *******)0x0) {
                        pppppppuStack_54 = (uint *******)((uint)local_68 & 0xfffff | 0x50000000);
                        param_3 = pppppppuStack_50;
                        pppppppuStack_6c = local_14;
                        do {
                          iVar3 = FUN_006019f0(param_2,pppppppuStack_54,param_3,local_8,
                                               pppppppuStack_6c,0);
                          if (iVar3 < 0) goto LAB_0060ca24;
                          local_10 = (uint *******)((int)local_10 + 1);
                          param_3 = param_3 + 1;
                          pppppppuStack_6c = pppppppuStack_6c + (int)local_60;
                        } while (local_10 < local_c);
                      }
                      local_18 = (uint *******)((int)local_18 + 1);
                      local_8 = local_8 + (int)local_68;
                      pppppppuStack_50 = pppppppuStack_50 + (int)local_c;
                    } while (local_18 < pppppppuStack_64);
                  }
                  goto code_r0x0060703b;
                }
              }
            }
            goto LAB_0060bd9e;
          }
        }
      }
    }
    break;
  case 0x32:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,1);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0x1000000000;
      pppppppuVar2 = (uint *******)((uint)local_c0 & 0xfffff | 0x50200000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x33:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      if (local_8 == (uint *******)0x1) {
        iVar3 = FUN_005ffb11();
        if (iVar3 != 0) {
          uVar13 = 0;
          do {
            (&local_28)[uVar13] = (uint *******)(iVar3 + uVar13 * 4);
            uVar13 = uVar13 + 1;
          } while (uVar13 < 4);
          iVar3 = FUN_005ffc2e(local_28,1);
          if (((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_24,1), iVar3 < 0)) ||
               (iVar3 = FUN_005ffc2e(pppppppuStack_20,1), iVar3 < 0)) ||
              (((iVar3 = FUN_005ffc2e(ppuStack_1c,1), iVar3 < 0 ||
                (iVar3 = FUN_005ffc2e(param_3,1), iVar3 < 0)) ||
               ((iVar3 = FUN_006019f0(param_2,0x10100001,local_28,local_4c[0],0,0), iVar3 < 0 ||
                ((iVar3 = FUN_006019f0(param_2,0x20200001,ppppppuStack_24,local_28,local_4c[0],0x17)
                 , iVar3 < 0 ||
                 (iVar3 = FUN_006019f0(param_2,0x20200001,pppppppuStack_20,local_4c[0],local_28,0x17
                                      ), iVar3 < 0)))))))) ||
             (iVar3 = FUN_006019f0(param_2,0x10100001,ppuStack_1c,pppppppuStack_20,0,0x1a),
             iVar3 < 0)) goto LAB_0060ca24;
          uVar17 = CONCAT44(0x12,ppuStack_1c);
          pppppppuVar11 = (uint *******)ppppppuStack_24;
          goto LAB_00607cc2;
        }
      }
      else {
        iVar3 = FUN_005ffc2e(&local_18,1);
        if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0))
        goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x50000000,&local_18,local_4c[0],local_4c[0],4)
        ;
        if ((iVar3 < 0) ||
           (iVar3 = FUN_006019f0(param_2,0x10700001,&pppppppuStack_50,&local_18,0,4), iVar3 < 0))
        goto LAB_0060ca24;
        iVar3 = FUN_005ffb11();
        if (iVar3 != 0) {
          pppppppuVar11 = (uint *******)0x0;
          if (local_8 != (uint *******)0x0) {
            do {
              *(uint ********)(iVar3 + (int)pppppppuVar11 * 4) = pppppppuStack_50;
              pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
            } while (pppppppuVar11 < local_8);
          }
          uVar14 = FUN_005ffc2e(param_3,local_8);
          uVar17 = uVar14 >> 0x20;
          iVar3 = (int)uVar14;
          pppppppuVar2 = local_c;
          pppppppuVar11 = local_4c[0];
          if (iVar3 < 0) goto LAB_0060ca24;
          goto LAB_0060bd47;
        }
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x34:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_00603eab(param_2,param_3,local_4c[0],local_4c[1],local_8);
      goto LAB_00607030;
    }
    break;
  case 0x35:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = 0x3f91df46aaaaaaab;
      goto LAB_0060ab14;
    }
    break;
  case 0x36:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(&local_18,1);
      if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0)) ||
         (iVar3 = FUN_005ffc2e(&pppppppuStack_6c,1), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x50000000,&local_18,local_4c[0],local_4c[1],0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,0x20400001,&pppppppuStack_50,&local_18,&local_18,0),
          iVar3 < 0)) ||
         (iVar3 = FUN_006019f0(param_2,0x10100001,&pppppppuStack_6c,&pppppppuStack_50,0,0),
         iVar3 < 0)) goto LAB_0060ca24;
      pppppuVar8 = (uint *****)FUN_005ffb11();
      if (pppppuVar8 != (uint *****)0x0) {
        uVar13 = 0;
        do {
          (&ppppppuStack_58)[uVar13] = (uint ******)pppppuVar8;
          uVar13 = uVar13 + 1;
          pppppuVar8 = pppppuVar8 + (int)local_8;
        } while (uVar13 < 2);
        pppppppuVar11 = (uint *******)0x0;
        if (local_8 != (uint *******)0x0) {
          do {
            ppppppuStack_58[(int)pppppppuVar11] = (uint *****)pppppppuStack_6c;
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
          } while (pppppppuVar11 < local_8);
        }
        iVar3 = FUN_005ffc2e(pppppppuStack_54,local_8);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar16 = FUN_005ffc2e(param_3,local_8);
        iVar3 = (int)uVar16;
        if ((iVar3 < 0) ||
           (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20500000,pppppppuStack_54,local_4c[1],
                                 (int)((ulonglong)uVar16 >> 0x20),0), iVar3 < 0)) goto LAB_0060ca24;
        uVar17 = ZEXT48(local_4c[0]);
        pppppppuVar11 = pppppppuStack_54;
        goto LAB_006076bb;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x37:
    if (((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) &&
       (pppppppuStack_20 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(&local_10,1);
      if (((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(&local_60,1), iVar3 < 0)) ||
           ((iVar3 = FUN_005ffc2e(auStack_110,1), iVar3 < 0 ||
            ((((((iVar3 = FUN_005ffc2e(&local_68,1), iVar3 < 0 ||
                 (iVar3 = FUN_005ffc2e(&local_14,1), iVar3 < 0)) ||
                (iVar3 = FUN_005ffc2e(auStack_114,1), iVar3 < 0)) ||
               ((iVar3 = FUN_005ffc2e(auStack_10c,1), iVar3 < 0 ||
                (iVar3 = FUN_005ffc2e(&local_18,1), iVar3 < 0)))) ||
              (iVar3 = FUN_005ffc2e(&pppppppuStack_50,1), iVar3 < 0)) ||
             ((iVar3 = FUN_005ffc2e(&iStack_d0,1), iVar3 < 0 ||
              (iVar3 = FUN_005ffc2e(&pppppppuStack_6c,1), iVar3 < 0)))))))) ||
          (iVar3 = FUN_005ffc2e(&ppppppuStack_70,1), iVar3 < 0)) ||
         (((iVar3 = FUN_005ffc2e(&iStack_80,1), iVar3 < 0 ||
           (iVar3 = FUN_005ffc2e(&iStack_7c,1), iVar3 < 0)) ||
          (iVar3 = FUN_005ffc2e(&pppppppuStack_54,1), iVar3 < 0)))) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x50000000,&local_10,local_4c[0],local_4c[1],0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,0x20500001,&local_60,&local_10,&local_10,4), iVar3 < 0)) ||
         (((iVar3 = FUN_006019f0(param_2,0x20500001,auStack_110,local_4c[2],local_4c[2],4),
           iVar3 < 0 ||
           ((iVar3 = FUN_006019f0(param_2,0x10100001,&local_68,&local_60,0,8), iVar3 < 0 ||
            (iVar3 = FUN_006019f0(param_2,0x20400001,&local_14,param_1 + 0x20,&local_68,0),
            iVar3 < 0)))) ||
          ((iVar3 = FUN_006019f0(param_2,0x20500001,auStack_114,auStack_110,&local_14,0), iVar3 < 0
           || (((((iVar3 = FUN_006019f0(param_2,0x10100001,auStack_10c,auStack_114,0,0), iVar3 < 0
                  || (iVar3 = FUN_006019f0(param_2,0x20400001,&local_18,param_1 + 0x20,auStack_10c,0
                                          ), iVar3 < 0)) ||
                 (iVar3 = FUN_006019f0(param_2,0x20300001,&pppppppuStack_50,&local_18,param_1 + 0x24
                                       ,0x17), iVar3 < 0)) ||
                (((iVar3 = FUN_006019f0(param_2,0x20500001,&iStack_d0,&local_18,&pppppppuStack_50,4)
                  , iVar3 < 0 ||
                  (iVar3 = FUN_006019f0(param_2,0x20500001,&pppppppuStack_6c,local_4c[2],
                                        &pppppppuStack_50,0), iVar3 < 0)) ||
                 ((iVar3 = FUN_006019f0(param_2,0x20500001,&ppppppuStack_70,&pppppppuStack_6c,
                                        &local_10,0), iVar3 < 0 ||
                  ((iVar3 = FUN_006019f0(param_2,0x10700001,&iStack_80,&iStack_d0,0,4), iVar3 < 0 ||
                   (iVar3 = FUN_006019f0(param_2,0x10300001,&iStack_7c,&iStack_80,0,4), iVar3 < 0)))
                  ))))) ||
               (iVar3 = FUN_006019f0(param_2,0x20400001,&pppppppuStack_54,&ppppppuStack_70,
                                     &iStack_7c,0), pppppppuVar11 = local_8, iVar3 < 0))))))))
      goto LAB_0060ca24;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&pppppppuStack_2c)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 5);
        if (pppppppuVar11 != (uint *******)0x0) {
          pppppppuVar2 = (uint *******)ppuStack_1c;
          do {
            *(uint ********)(((int)pppppppuStack_20 - (int)ppuStack_1c) + (int)pppppppuVar2) =
                 pppppppuStack_6c;
            *pppppppuVar2 = (uint ******)pppppppuStack_54;
            pppppppuVar2 = pppppppuVar2 + 1;
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + -1);
          } while (pppppppuVar11 != (uint *******)0x0);
        }
        iVar3 = FUN_005ffc2e(pppppppuStack_2c,local_8);
        if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(local_28,local_8), iVar3 < 0)) ||
            (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), iVar3 < 0)) ||
           (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        pppppppuStack_64 = (uint *******)((uint)local_c | 0x20500000);
        iVar3 = FUN_006019f0(param_2,pppppppuStack_64,pppppppuStack_2c,pppppppuStack_20,local_4c[0],
                             0);
        if (((iVar3 < 0) ||
            (iVar3 = FUN_006019f0(param_2,pppppppuStack_64,local_28,ppuStack_1c,local_4c[1],0),
            iVar3 < 0)) ||
           (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,ppppppuStack_24,local_28,0,0),
           iVar3 < 0)) goto LAB_0060ca24;
        uVar17 = ZEXT48(ppppppuStack_24);
        pppppppuVar11 = pppppppuStack_2c;
        goto LAB_006076bb;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x38:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_54 =
           (uint *******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fe0000000000000);
      pppppppuVar11 = local_8;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 == (uint ******)0x0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)ppppppuVar9;
        uVar13 = uVar13 + 1;
        ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
      } while (uVar13 < 4);
      pppppppuVar11 = local_8;
      pppppppuVar2 = (uint *******)ppuStack_1c;
      if (local_8 != (uint *******)0x0) {
        for (; pppppppuVar11 != (uint *******)0x0;
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + -1)) {
          *pppppppuVar2 = (uint ******)pppppppuStack_54;
          pppppppuVar2 = pppppppuVar2 + 1;
        }
      }
      iVar3 = FUN_005ffc2e(local_28,local_8);
      if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), iVar3 < 0)) ||
         ((iVar3 = FUN_005ffc2e(pppppppuStack_20,local_8), iVar3 < 0 ||
          (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)))) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      local_68 = (uint *******)((uint)local_c | 0x20400000);
      iVar3 = FUN_006019f0(param_2,local_68,local_28,local_4c[0],ppuStack_1c,0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10400000,ppppppuStack_24,local_28,0,0x14),
          iVar3 < 0)) ||
         (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,pppppppuStack_20,ppppppuStack_24,0
                               ,0x18), iVar3 < 0)) goto LAB_0060ca24;
      uVar17 = CONCAT44(2,pppppppuStack_20);
      pppppppuVar2 = local_68;
      pppppppuVar11 = local_28;
      goto LAB_00607026;
    }
    break;
  case 0x39:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0x400000000;
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x10700000);
      pppppppuVar11 = local_4c[0];
      goto LAB_00607026;
    }
    break;
  case 0x3a:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&pppppppuStack_5c)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 3);
        if (pppppppuVar11 != (uint *******)0x0) {
          ppppppuVar9 = ppppppuStack_58;
          do {
            *(undefined4 *)(((int)pppppppuStack_5c - (int)ppppppuStack_58) + (int)ppppppuVar9) =
                 *(undefined4 *)(param_1 + 0x24);
            *ppppppuVar9 = *(uint ******)(param_1 + 0x20);
            ppppppuVar9 = ppppppuVar9 + 1;
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + -1);
          } while (pppppppuVar11 != (uint *******)0x0);
        }
        iVar3 = FUN_005ffc2e(pppppppuStack_54,local_8);
        if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20100000,pppppppuStack_54,local_4c[0],
                             pppppppuStack_5c,4);
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar17 = CONCAT44(0x14,ppppppuStack_58);
        pppppppuVar11 = pppppppuStack_54;
        goto LAB_0060b434;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x3b:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&local_28)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 4);
        iVar3 = FUN_005ffc2e(local_28,local_8);
        if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), iVar3 < 0)) ||
           ((iVar3 = FUN_005ffc2e(pppppppuStack_20,local_8), iVar3 < 0 ||
            ((iVar3 = FUN_005ffc2e(ppuStack_1c,local_8), iVar3 < 0 ||
             (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)))))) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        local_14 = (uint *******)((uint)local_c | 0x10100000);
        iVar3 = FUN_006019f0(param_2,local_14,local_28,local_4c[0],0,0);
        if (iVar3 < 0) goto LAB_0060ca24;
        local_18 = (uint *******)((uint)local_c | 0x20200000);
        iVar3 = FUN_006019f0(param_2,local_18,ppppppuStack_24,local_28,local_4c[0],0x17);
        if (((iVar3 < 0) ||
            (iVar3 = FUN_006019f0(param_2,local_18,pppppppuStack_20,local_4c[0],local_28,0x17),
            iVar3 < 0)) ||
           (iVar3 = FUN_006019f0(param_2,local_14,ppuStack_1c,pppppppuStack_20,0,0x1a), iVar3 < 0))
        goto LAB_0060ca24;
        uVar17 = CONCAT44(0x12,ppuStack_1c);
        pppppppuVar11 = (uint *******)ppppppuStack_24;
        goto LAB_006076bb;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x3c:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      lVar18 = ZEXT48(local_8) << 0x20;
      goto LAB_0060b640;
    }
    break;
  case 0x3d:
    if (local_28 != (uint *******)0x0) {
      local_4c[1] = (uint *******)FUN_004eea60();
      if (local_4c[1] != (uint *******)0x0) {
        local_4c[2] = (uint *******)FUN_004eea60();
        if (local_4c[2] != (uint *******)0x0) {
          uVar16 = FUN_005ffc2e(local_4c[1],local_c0);
          iVar3 = (int)uVar16;
          if (iVar3 < 0) goto LAB_0060ca24;
          uVar16 = FUN_005ffc2e((int)((ulonglong)uVar16 >> 0x20),local_c0);
          iVar3 = (int)uVar16;
          if (iVar3 < 0) goto LAB_0060ca24;
          lVar18 = CONCAT44(local_c0,(int)((ulonglong)uVar16 >> 0x20));
          param_3 = local_4c[1];
          goto LAB_0060b640;
        }
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x3e:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_54 =
           (uint *******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fe71547652b82fe);
      ppppppuStack_70 =
           (uint ******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fe0000000000000);
      pppppppuVar11 = local_8;
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&pppppppuStack_38)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 8);
        if (pppppppuVar11 != (uint *******)0x0) {
          pppppppuVar2 = (uint *******)ppuStack_1c;
          do {
            *(uint ********)(((int)pppppppuStack_20 - (int)ppuStack_1c) + (int)pppppppuVar2) =
                 pppppppuStack_54;
            *pppppppuVar2 = ppppppuStack_70;
            pppppppuVar2 = pppppppuVar2 + 1;
            pppppppuVar11 = (uint *******)((int)pppppppuVar11 + -1);
          } while (pppppppuVar11 != (uint *******)0x0);
        }
        iVar3 = FUN_005ffc2e(pppppppuStack_38,local_8);
        if (((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_34,local_8), iVar3 < 0)) ||
           ((((iVar3 = FUN_005ffc2e(ppppppuStack_30,local_8), iVar3 < 0 ||
              ((iVar3 = FUN_005ffc2e(pppppppuStack_2c,local_8), iVar3 < 0 ||
               (iVar3 = FUN_005ffc2e(local_28,local_8), iVar3 < 0)))) ||
             (iVar3 = FUN_005ffc2e(ppppppuStack_24,local_8), iVar3 < 0)) ||
            (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)))) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        pppppppuStack_64 = (uint *******)((uint)local_c | 0x20500000);
        iVar3 = FUN_006019f0(param_2,pppppppuStack_64,pppppppuStack_38,local_4c[0],pppppppuStack_20,
                             0);
        if (iVar3 < 0) goto LAB_0060ca24;
        local_10 = (uint *******)((uint)local_c | 0x10500000);
        iVar3 = FUN_006019f0(param_2,local_10,ppppppuStack_34,pppppppuStack_38,0,4);
        if (iVar3 < 0) goto LAB_0060ca24;
        local_14 = (uint *******)((uint)local_c | 0x10100000);
        iVar3 = FUN_006019f0(param_2,local_14,ppppppuStack_30,pppppppuStack_38,0,0);
        if ((((iVar3 < 0) ||
             (iVar3 = FUN_006019f0(param_2,local_10,pppppppuStack_2c,ppppppuStack_30,0,4), iVar3 < 0
             )) || (iVar3 = FUN_006019f0(param_2,local_14,local_28,pppppppuStack_2c,0,8), iVar3 < 0)
            ) || (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20400000,ppppppuStack_24,
                                       ppppppuStack_34,local_28,0), iVar3 < 0)) goto LAB_0060ca24;
        uVar6 = 0;
        goto LAB_006079b6;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x3f:
    if (((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) &&
       (pppppppuStack_20 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      ppppppuStack_70 =
           (uint ******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0xc000000000000000);
      iStack_80 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x4008000000000000)
      ;
      pppppppuVar11 = local_8;
      iVar3 = FUN_005ffb11();
      if (iVar3 == 0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        aiStack_108[uVar13] = iVar3;
        uVar13 = uVar13 + 1;
        iVar3 = iVar3 + (int)pppppppuVar11 * 4;
      } while (uVar13 < 0xe);
      uVar13 = 0;
      do {
        uVar16 = FUN_005ffc2e(aiStack_108[uVar13],local_8);
        iVar3 = (int)uVar16;
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar13 = (int)((ulonglong)uVar16 >> 0x20) + 1;
      } while (uVar13 < 10);
      if (local_8 != (uint *******)0x0) {
        iStack_7c = iStack_d8 - (int)puStack_dc;
        iStack_d0 = iStack_d4 - (int)puStack_dc;
        pppppppuStack_54 = local_8;
        puVar7 = puStack_dc;
        do {
          *(undefined4 *)((iStack_e0 - (int)puStack_dc) + (int)puVar7) =
               *(undefined4 *)(param_1 + 0x24);
          *puVar7 = *(undefined4 *)(param_1 + 0x20);
          *(uint *******)(iStack_7c + (int)puVar7) = ppppppuStack_70;
          *(int *)(iStack_d0 + (int)puVar7) = iStack_80;
          puVar7 = puVar7 + 1;
          pppppppuStack_54 = (uint *******)((int)pppppppuStack_54 + -1);
        } while (pppppppuStack_54 != (uint *******)0x0);
      }
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10100000,aiStack_108[0],local_4c[0],0,0);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_68 = (uint *******)((uint)local_c | 0x20400000);
      iVar3 = FUN_006019f0(param_2,local_68,aiStack_108[1],local_4c[1],aiStack_108[0],0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,local_68,appppppuStack_100[0],local_4c[2],aiStack_108[0],0),
          iVar3 < 0)) ||
         (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10300000,appppppuStack_100[1],
                               aiStack_108[1],0,0), iVar3 < 0)) goto LAB_0060ca24;
      pppppppuStack_64 = (uint *******)((uint)local_c | 0x20500000);
      iVar3 = FUN_006019f0(param_2,pppppppuStack_64,appppppuStack_100[2],appppppuStack_100[0],
                           appppppuStack_100[1],0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20100000,apppppuStack_f4[0],
                                appppppuStack_100[2],iStack_e0,4), iVar3 < 0)) ||
         ((iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x20000000,apppppuStack_f4[1],
                                apppppuStack_f4[0],puStack_dc,0x14), iVar3 < 0 ||
          (((iVar3 = FUN_006019f0(param_2,pppppppuStack_64,apppppuStack_f4[2],apppppuStack_f4[1],
                                  iStack_d8,8), iVar3 < 0 ||
            (iVar3 = FUN_006019f0(param_2,local_68,pppppppuStack_e8,apppppuStack_f4[2],iStack_d4,0),
            iVar3 < 0)) ||
           (iVar3 = FUN_006019f0(param_2,pppppppuStack_64,uStack_e4,apppppuStack_f4[1],
                                 apppppuStack_f4[1],0x14), iVar3 < 0)))))) goto LAB_0060ca24;
      uVar17 = (ulonglong)uStack_e4;
      pppppppuVar2 = pppppppuStack_64;
      pppppppuVar11 = pppppppuStack_e8;
      goto LAB_00607026;
    }
    break;
  case 0x40:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      local_14 = (uint *******)FUN_005ffb11();
      if (local_14 == (uint *******)0x0) goto LAB_0060bd9e;
      iVar3 = FUN_005ffc2e(local_14,local_8);
      if ((iVar3 < 0) || (iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0)) goto LAB_0060ca24;
      local_c = (uint *******)((uint)local_8 & 0xfffff);
      iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10700000,local_14,local_4c[0],0,4);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = 0x400000000;
      pppppppuVar2 = (uint *******)((uint)local_c | 0x10300000);
      pppppppuVar11 = local_14;
      goto LAB_00607026;
    }
    break;
  case 0x41:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar16 = FUN_005ffc2e(param_3,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = CONCAT44(0x17,local_4c[0]);
      pppppppuVar2 = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff | 0x20300000);
      pppppppuVar11 = local_4c[1];
      goto LAB_00607026;
    }
    break;
  case 0x42:
    if (local_28 != (uint *******)0x0) {
      ppppppuVar9 = (uint ******)FUN_005ffb11();
      if (ppppppuVar9 != (uint ******)0x0) {
        uVar13 = 0;
        do {
          (&pppppppuStack_5c)[uVar13] = (uint *******)ppppppuVar9;
          uVar13 = uVar13 + 1;
          ppppppuVar9 = ppppppuVar9 + (int)pppppppuVar11;
        } while (uVar13 < 3);
        iVar3 = FUN_005ffc2e(pppppppuStack_5c,local_8);
        if ((((iVar3 < 0) || (iVar3 = FUN_005ffc2e(ppppppuStack_58,local_8), iVar3 < 0)) ||
            (iVar3 = FUN_005ffc2e(pppppppuStack_54,local_8), iVar3 < 0)) ||
           ((iVar3 = FUN_005ffc2e(param_3,local_8), iVar3 < 0 ||
            (iVar3 = FUN_006024bc(param_2,local_4c[0],pppppppuStack_5c,ppppppuStack_58,local_8),
            iVar3 < 0)))) goto LAB_0060ca24;
        local_c = (uint *******)((uint)local_8 & 0xfffff);
        iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10300000,pppppppuStack_54,ppppppuStack_58,0,0
                            );
        if (iVar3 < 0) goto LAB_0060ca24;
        uVar17 = ZEXT48(pppppppuStack_54);
        pppppppuVar2 = local_c;
        pppppppuVar11 = pppppppuStack_5c;
        goto LAB_0060bd47;
      }
      goto LAB_0060bd9e;
    }
    break;
  case 0x43:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      pppppppuStack_54 =
           (uint *******)
           FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x3fe71547652b82fe);
      pppppppuVar11 = local_8;
      iVar3 = FUN_005ffb11();
      if (iVar3 == 0) goto LAB_0060bd9e;
      uVar13 = 0;
      do {
        (&iStack_3c)[uVar13] = iVar3;
        uVar13 = uVar13 + 1;
        iVar3 = iVar3 + (int)pppppppuVar11 * 4;
      } while (uVar13 < 9);
      pppppppuVar2 = local_8;
      pppppppuVar12 = (uint *******)ppuStack_1c;
      if (pppppppuVar11 != (uint *******)0x0) {
        for (; pppppppuVar2 != (uint *******)0x0;
            pppppppuVar2 = (uint *******)((int)pppppppuVar2 + -1)) {
          *pppppppuVar12 = (uint ******)pppppppuStack_54;
          pppppppuVar12 = pppppppuVar12 + 1;
        }
      }
      uVar16 = FUN_005ffc2e(iStack_3c,local_8);
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(pppppppuStack_38,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(ppppppuStack_34,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(ppppppuStack_30,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(pppppppuStack_2c,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(local_28,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(ppppppuStack_24,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(pppppppuStack_20,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar16 = FUN_005ffc2e(param_3,(int)((ulonglong)uVar16 >> 0x20));
      iVar3 = (int)uVar16;
      if (iVar3 < 0) goto LAB_0060ca24;
      local_c = (uint *******)((uint)((ulonglong)uVar16 >> 0x20) & 0xfffff);
      pppppppuStack_64 = (uint *******)((uint)local_c | 0x20500000);
      iVar3 = FUN_006019f0(param_2,pppppppuStack_64,iStack_3c,local_4c[0],ppuStack_1c,0);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_10 = (uint *******)((uint)local_c | 0x10500000);
      iVar3 = FUN_006019f0(param_2,local_10,pppppppuStack_38,iStack_3c,0,4);
      if (iVar3 < 0) goto LAB_0060ca24;
      local_14 = (uint *******)((uint)local_c | 0x10100000);
      iVar3 = FUN_006019f0(param_2,local_14,ppppppuStack_34,iStack_3c,0,0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,local_10,ppppppuStack_30,ppppppuStack_34,0,4), iVar3 < 0))
         || (iVar3 = FUN_006019f0(param_2,local_14,pppppppuStack_2c,ppppppuStack_30,0,8), iVar3 < 0)
         ) goto LAB_0060ca24;
      local_68 = (uint *******)((uint)local_c | 0x20400000);
      iVar3 = FUN_006019f0(param_2,local_68,local_28,pppppppuStack_38,pppppppuStack_2c,0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_006019f0(param_2,local_68,ppppppuStack_24,pppppppuStack_38,ppppppuStack_30,4)
          , iVar3 < 0)) ||
         (iVar3 = FUN_006019f0(param_2,(uint)local_c | 0x10300000,pppppppuStack_20,ppppppuStack_24,0
                               ,4), iVar3 < 0)) goto LAB_0060ca24;
      uVar17 = ZEXT48(pppppppuStack_20);
      pppppppuVar2 = pppppppuStack_64;
      pppppppuVar11 = local_28;
      goto LAB_00607026;
    }
    break;
  case 0x44:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        (&pppppppuStack_20)[uVar13] = (uint *******)*local_4c[1];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 2);
      pppppppuStack_54 = (uint *******)*local_4c[1];
      FUN_00604762(0,&pppppppuStack_54,1);
      iVar3 = *(int *)(param_1 + 8);
      iVar5 = *(int *)(*(int *)(iVar3 + 0x14) + (int)pppppppuStack_20 * 4);
      if (((*(byte *)(*(int *)(*(int *)(iVar3 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) & 0x10) != 0)
         && (*(int *)(iVar5 + 0x10) == 0)) {
        local_10 = (uint *******)0x0;
        if (*(int *)(iVar3 + 8) != 0) {
          local_18 = *(uint ********)(iVar3 + 0x14);
          do {
            ppppppuVar9 = *local_18;
            if ((((*(uint ******)(iVar5 + 4) == ppppppuVar9[1]) &&
                 (*(uint ******)(iVar5 + 8) == ppppppuVar9[2])) &&
                (*(uint ******)(iVar5 + 0xc) == ppppppuVar9[3])) &&
               (ppppppuVar9[4] == (uint *****)0x1)) {
              ppuStack_1c = (uint **)local_10;
              break;
            }
            local_10 = (uint *******)((int)local_10 + 1);
            local_18 = local_18 + 1;
          } while (local_10 < *(uint ********)(*(int *)(param_1 + 8) + 8));
        }
        if (local_10 == *(uint ********)(iVar3 + 8)) {
          FUN_006013db(param_1,param_2,0xdb5,
                       "tex1D will considered dependent since texcoord was not declared as at least float2"
                      );
        }
      }
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(&pppppppuStack_20);
      pppppppuVar2 = (uint *******)0x60000002;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x45:
    if ((((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0))
        && (pppppppuStack_20 != (uint *******)0x0)) &&
       ((uint *******)ppuStack_1c != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&pppppppuStack_38)[uVar13] = (uint *******)*local_4c[0];
        (&ppppppuStack_30)[uVar13] = *local_4c[1];
        (&local_28)[uVar13] = (uint *******)*local_4c[2];
        uVar10 = uVar13 + 1;
        (&pppppppuStack_20)[uVar13] = (uint *******)*local_4c[3];
        uVar13 = uVar10;
      } while (uVar10 < 2);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(&ppppppuStack_30);
      pppppppuVar2 = (uint *******)0x60100002;
      pppppppuVar11 = (uint *******)&pppppppuStack_38;
      goto LAB_00607026;
    }
    break;
  case 0x46:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60200004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x47:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60300004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x48:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60400004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x49:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&ppppppuStack_58)[uVar13] = *local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 2);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60500002;
      pppppppuVar11 = &ppppppuStack_58;
      goto LAB_00607026;
    }
    break;
  case 0x4a:
    if ((((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0))
        && (pppppppuStack_20 != (uint *******)0x0)) &&
       ((uint *******)ppuStack_1c != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      ppppppuStack_70 = (uint ******)((int)&ppppppuStack_30 - (int)local_4c[1]);
      local_10 = (uint *******)((int)local_4c[2] - (int)local_4c[1]);
      iStack_7c = (int)&local_28 - (int)local_4c[1];
      local_60 = (uint *******)((int)local_4c[3] - (int)local_4c[1]);
      iStack_80 = (int)&pppppppuStack_20 - (int)local_4c[1];
      pppppppuStack_54 = (uint *******)0x2;
      pppppppuVar11 = local_4c[1];
      do {
        *(uint *******)(((int)&pppppppuStack_38 - (int)local_4c[1]) + (int)pppppppuVar11) =
             *local_4c[0];
        *(uint *******)((int)ppppppuStack_70 + (int)pppppppuVar11) = *pppppppuVar11;
        *(undefined4 *)(iStack_7c + (int)pppppppuVar11) =
             *(undefined4 *)((int)local_10 + (int)pppppppuVar11);
        *(undefined4 *)(iStack_80 + (int)pppppppuVar11) =
             *(undefined4 *)((int)local_60 + (int)pppppppuVar11);
        pppppppuVar11 = pppppppuVar11 + 1;
        pppppppuStack_54 = (uint *******)((int)pppppppuStack_54 + -1);
      } while (pppppppuStack_54 != (uint *******)0x0);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(&ppppppuStack_30);
      pppppppuVar2 = (uint *******)0x60600002;
      pppppppuVar11 = (uint *******)&pppppppuStack_38;
      goto LAB_00607026;
    }
    break;
  case 0x4b:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60700004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x4c:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60800004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x4d:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60900004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x4e:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&ppppppuStack_24)[uVar13] = *local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 3);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60a00003;
      pppppppuVar11 = &ppppppuStack_24;
      goto LAB_00607026;
    }
    break;
  case 0x4f:
    if ((((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0))
        && (pppppppuStack_20 != (uint *******)0x0)) &&
       ((uint *******)ppuStack_1c != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      ppppppuStack_70 = (uint ******)((int)apppppuStack_f4 - (int)local_4c[1]);
      local_10 = (uint *******)((int)local_4c[2] - (int)local_4c[1]);
      iStack_7c = (int)&pppppppuStack_e8 - (int)local_4c[1];
      local_60 = (uint *******)((int)local_4c[3] - (int)local_4c[1]);
      iVar3 = 8 - (int)local_4c[1];
      iStack_80 = (int)&puStack_dc - (int)local_4c[1];
      pppppppuStack_54 = (uint *******)0x3;
      pppppppuVar11 = local_4c[1];
      do {
        ppppppuVar9 = ppppppuStack_70;
        *(uint *******)((int)aiStack_108 + iVar3 + (int)pppppppuVar11) = *local_4c[0];
        *(uint *******)((int)ppppppuVar9 + (int)pppppppuVar11) = *pppppppuVar11;
        *(undefined4 *)(iStack_7c + (int)pppppppuVar11) =
             *(undefined4 *)((int)pppppppuVar11 + (int)local_10);
        *(undefined4 *)(iStack_80 + (int)pppppppuVar11) =
             *(undefined4 *)((int)pppppppuVar11 + (int)local_60);
        pppppppuVar11 = pppppppuVar11 + 1;
        pppppppuStack_54 = (uint *******)((int)pppppppuStack_54 + -1);
      } while (pppppppuStack_54 != (uint *******)0x0);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(apppppuStack_f4);
      pppppppuVar2 = (uint *******)0x60b00003;
      pppppppuVar11 = (uint *******)(aiStack_108 + 2);
      goto LAB_00607026;
    }
    break;
  case 0x50:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60c00004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x51:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60d00004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x52:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60e00004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x53:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&ppppppuStack_24)[uVar13] = *local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 3);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x60f00003;
      pppppppuVar11 = &ppppppuStack_24;
      goto LAB_00607026;
    }
    break;
  case 0x54:
    if ((((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0))
        && (pppppppuStack_20 != (uint *******)0x0)) &&
       ((uint *******)ppuStack_1c != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      ppppppuStack_70 = (uint ******)((int)apppppuStack_f4 - (int)local_4c[1]);
      local_10 = (uint *******)((int)local_4c[2] - (int)local_4c[1]);
      iStack_7c = (int)&pppppppuStack_e8 - (int)local_4c[1];
      local_60 = (uint *******)((int)local_4c[3] - (int)local_4c[1]);
      iVar3 = 8 - (int)local_4c[1];
      iStack_80 = (int)&puStack_dc - (int)local_4c[1];
      pppppppuStack_54 = (uint *******)0x3;
      pppppppuVar11 = local_4c[1];
      do {
        ppppppuVar9 = ppppppuStack_70;
        *(uint *******)((int)aiStack_108 + iVar3 + (int)pppppppuVar11) = *local_4c[0];
        *(uint *******)((int)ppppppuVar9 + (int)pppppppuVar11) = *pppppppuVar11;
        *(undefined4 *)(iStack_7c + (int)pppppppuVar11) =
             *(undefined4 *)((int)pppppppuVar11 + (int)local_10);
        *(undefined4 *)(iStack_80 + (int)pppppppuVar11) =
             *(undefined4 *)((int)pppppppuVar11 + (int)local_60);
        pppppppuVar11 = pppppppuVar11 + 1;
        pppppppuStack_54 = (uint *******)((int)pppppppuStack_54 + -1);
      } while (pppppppuStack_54 != (uint *******)0x0);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(apppppuStack_f4);
      pppppppuVar2 = (uint *******)0x61000003;
      pppppppuVar11 = (uint *******)(aiStack_108 + 2);
      goto LAB_00607026;
    }
    break;
  case 0x55:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x61100004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x56:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x61200004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x57:
    if ((local_28 != (uint *******)0x0) && ((uint *******)ppppppuStack_24 != (uint *******)0x0)) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      uVar13 = 0;
      do {
        (&local_28)[uVar13] = (uint *******)*local_4c[0];
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      iVar3 = FUN_005ffc2e(param_3,local_8);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = ZEXT48(local_4c[1]);
      pppppppuVar2 = (uint *******)0x61300004;
      pppppppuVar11 = (uint *******)&local_28;
      goto LAB_00607026;
    }
    break;
  case 0x58:
    if (local_28 != (uint *******)0x0) {
      if ((param_3 != (uint *******)0x0) &&
         (local_60 = (uint *******)0x0, local_28[6] != (uint ******)0x0)) {
        pppppppuVar11 = (uint *******)local_28[5];
        do {
          local_10 = (uint *******)0x0;
          if (pppppppuVar11 != (uint *******)0x0) {
            do {
              iVar3 = (int)local_28[6] * (int)local_10;
              pppppppuVar11 =
                   (uint *******)(*(int *)((int)param_2 + 0x18) * (int)local_60 + (int)local_10);
              local_10 = (uint *******)((int)local_10 + 1);
              param_3[(int)pppppppuVar11] = local_4c[0][(int)(iVar3 + (int)local_60)];
              pppppppuVar11 = (uint *******)local_28[5];
            } while (local_10 < pppppppuVar11);
          }
          local_60 = (uint *******)((int)local_60 + 1);
        } while (local_60 < local_28[6]);
      }
      goto code_r0x0060703b;
    }
    break;
  case 0x59:
    if (local_28 != (uint *******)0x0) {
      if (param_3 == (uint *******)0x0) goto code_r0x0060703b;
      local_28 = (uint *******)
                 FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,0x406fe01000000000);
      local_c0 = local_4c[0][2];
      puStack_bc = (uint *)local_4c[0][1];
      ppppppuStack_b8 = *local_4c[0];
      ppppppuStack_b4 = local_4c[0][3];
      ppppppuStack_24 = (uint ******)local_28;
      pppppppuStack_20 = local_28;
      ppuStack_1c = (uint **)local_28;
      iVar3 = FUN_005ffc2e(param_3,4);
      if (iVar3 < 0) goto LAB_0060ca24;
      uVar17 = CONCAT44(6,&local_28);
      pppppppuVar2 = (uint *******)0x20500004;
      pppppppuVar11 = &local_c0;
      goto LAB_00607026;
    }
    break;
  default:
    FUN_00601369(param_1,param_2,0xdac,"intrinsic function \'%s\' is not yet implemented",
                 *(undefined4 *)((int)param_2 + 0x38));
  }
  iVar3 = -0x7fffbffb;
LAB_0060ca24:
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x1c) = local_160;
  *(undefined4 *)(param_1 + 100) = local_164;
  do {
    FUN_004eead0();
    uVar13 = uVar13 + 1;
  } while (uVar13 < 4);
  return iVar3;
}

