// FUN_00438260 at 00438260

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00438260(int param_1,int param_2)

{
  uint *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 *puStack_98;
  int *piStack_94;
  int *piStack_90;
  int aiStack_78 [8];
  undefined1 auStack_58 [84];
  undefined4 local_4;
  
  piStack_90 = (int *)param_2;
  local_4 = DAT_0070374c;
  piStack_94 = (int *)0x438282;
  FUN_005a5d80();
  iVar11 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  DAT_0075dcd4 = *(int *)(iVar11 + 0x80);
  piStack_90 = (int *)0x6efcd8;
  piStack_94 = (int *)0x4382a5;
  DAT_00766d30 = FUN_005a9910();
  piStack_90 = (int *)0x6efcd0;
  piStack_94 = (int *)0x4382b4;
  _DAT_00766d2c = FUN_005a9910();
  piStack_90 = (int *)0x6efcc8;
  piStack_94 = (int *)0x4382c3;
  DAT_00766d38 = FUN_005a9910();
  iVar11 = DAT_00766d30;
  puVar6 = (undefined4 *)(DAT_00766d30 + 0x10c);
  _DAT_00766d3c = param_2;
  DAT_00766d28 = 0;
  puVar2 = (undefined2 *)*puVar6;
  if (puVar2 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
    *puVar2 = 0;
    *(undefined4 *)(iVar11 + 0x110) = *puVar6;
  }
  piStack_90 = (int *)0x6efcc0;
  DAT_00766d40 = 0;
  DAT_00766d54 = 0;
  _DAT_00766d44 = 0;
  piStack_94 = (int *)0x438311;
  uVar7 = FUN_005a9910();
  *(undefined4 *)(param_1 + 0x14) = uVar7;
  piVar12 = *(int **)(param_2 + 0x5c);
  if (piVar12 != *(int **)(param_2 + 0x60)) {
    do {
      iVar11 = *piVar12;
      piStack_94 = (int *)(iVar11 + 0x38);
      piStack_90 = (int *)0x6efcc0;
      puStack_98 = (undefined1 *)0x438330;
      iVar8 = FUN_005cbe06();
      if (iVar8 == 0) {
        *(undefined4 *)(iVar11 + 0x58) = 1;
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != *(int **)(param_2 + 0x60));
  }
  piStack_90 = *(int **)(SUB_0075dc74 + 0x80);
  piStack_94 = (int *)0x438369;
  FUN_004a39d0();
  piStack_90 = &DAT_00766d28;
  piStack_94 = (int *)0x438373;
  thunk_FUN_01066610();
  piStack_90 = (int *)0x6efcb4;
  piStack_94 = (int *)0x43837d;
  iVar9 = FUN_005a9910();
  iVar8 = DAT_0075dcd4;
  iVar11 = SUB_0075dc74;
  if (iVar9 != 0) {
    iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x70);
    *(int *)(param_1 + 0x10) = iVar9;
    piVar12 = *(int **)(iVar8 + 0x70);
    if (*piVar12 == 1) {
      iVar4 = *(int *)(piVar12[1] + 8);
      *(int *)(param_1 + 0x20) = iVar4;
      iVar8 = *(int *)(*(int *)(*(int *)(iVar8 + 0x70) + 4) + 0x24);
      *(int *)(param_1 + 0x24) = iVar8;
      if (iVar4 == 0) {
        piStack_a0 = *(int **)(iVar9 + 0xc4);
        piStack_90 = (int *)0x0;
        piStack_94 = (int *)0x0;
        puStack_98 = (undefined1 *)0x0;
        piStack_9c = aiStack_78;
        FUN_00534d40(*(undefined4 *)(iVar11 + 0x24),"showroom2");
      }
      else if (iVar8 == 0) {
        piStack_a0 = *(int **)(iVar9 + 0xc4);
        piStack_90 = (int *)0x0;
        piStack_94 = (int *)0x0;
        puStack_98 = (undefined1 *)0x0;
        piStack_9c = aiStack_78;
        FUN_00534d40(*(undefined4 *)(iVar11 + 0x24),"showroom3");
        piStack_90 = (int *)0x43843d;
        FUN_005b41b0();
      }
      else {
        piStack_94 = (int *)0x4383d0;
        piStack_90 = (int *)iVar3;
        FUN_004b5640();
        piStack_a0 = *(int **)(*(int *)(param_1 + 0x10) + 0xc4);
        piStack_90 = (int *)0x0;
        piStack_94 = (int *)0x0;
        puStack_98 = (undefined1 *)0x0;
        piStack_9c = aiStack_78;
        FUN_00534d40(*(undefined4 *)(SUB_0075dc74 + 0x24),"scrapyard");
        piStack_90 = (int *)0x438405;
        FUN_005b41b0();
        piStack_90 = *(int **)(param_1 + 0x10);
        piStack_94 = (int *)0x43840e;
        FUN_005b4200();
      }
      piStack_90 = (int *)0x438471;
      piVar10 = (int *)FUN_00458f20();
      puStack_98 = *(undefined1 **)(param_1 + 0x10);
      piStack_90 = (int *)0x0;
      aiStack_78[3] = 0;
      aiStack_78[2] = 0;
      aiStack_78[1] = 0;
      piStack_9c = (int *)0x43849b;
      piStack_94 = piVar10;
      FUN_005b3cf0();
      piVar12 = (int *)(param_1 + 0x18);
      piStack_94 = (int *)0x6efc7c;
      puStack_98 = (undefined1 *)0x4384ab;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x4384ca;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc70;
      puStack_98 = (undefined1 *)0x4384dd;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x4384f7;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc60;
      puStack_98 = (undefined1 *)0x43850a;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x438524;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc54;
      puStack_98 = (undefined1 *)0x438537;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x438551;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc48;
      puStack_98 = (undefined1 *)0x438564;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x43857e;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc3c;
      puStack_98 = (undefined1 *)0x438591;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x4385ab;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc30;
      puStack_98 = (undefined1 *)0x4385be;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x4385d8;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc24;
      puStack_98 = (undefined1 *)0x4385eb;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x438605;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc18;
      puStack_98 = (undefined1 *)0x438618;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x438632;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc0c;
      puStack_98 = (undefined1 *)0x438645;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x43865f;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efc00;
      puStack_98 = (undefined1 *)0x438672;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x43868c;
        FUN_00401580();
        *piVar12 = 0;
      }
      piStack_94 = (int *)0x6efbf4;
      puStack_98 = (undefined1 *)0x43869f;
      piStack_90 = piVar12;
      FUN_005348f0();
      if (*piVar12 != 0) {
        puVar1 = (uint *)(*piVar12 + 0xbc);
        *puVar1 = *puVar1 | 4;
        piStack_90 = (int *)0x4386b9;
        FUN_00401580();
        *piVar12 = 0;
      }
      iVar11 = *(int *)(*piVar10 + 4);
      piVar12 = (int *)(iVar11 + 4 + (int)piVar10);
      *piVar12 = *piVar12 + -1;
      uVar5 = *(uint *)(iVar11 + 4 + (int)piVar10);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          piStack_90 = (int *)0x0;
          piStack_94 = (int *)0x4386eb;
          (*(code *)**(undefined4 **)(iVar11 + (int)piVar10))();
        }
        else {
          piStack_90 = (int *)0x1;
          piStack_94 = (int *)0x4387ce;
          (*(code *)**(undefined4 **)(iVar11 + (int)piVar10))();
        }
      }
    }
    else {
      piStack_a0 = *(int **)(iVar9 + 0xc4);
      piStack_90 = (int *)0x0;
      piStack_94 = (int *)0x0;
      puStack_98 = (undefined1 *)0x0;
      piStack_9c = aiStack_78;
      FUN_00534d40(*(undefined4 *)(iVar11 + 0x24),"don_garage1");
    }
    piStack_90 = (int *)(param_1 + 0x18);
    piStack_94 = (int *)0x6efc7c;
    puStack_98 = (undefined1 *)0x438703;
    FUN_005348f0();
    piStack_94 = (int *)0x6efbe8;
    puStack_98 = (undefined1 *)0x438713;
    piStack_90 = (int *)(param_1 + 0x1c);
    FUN_005348f0();
    iVar11 = *(int *)(param_1 + 0x1c);
    if (iVar11 != 0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
      *(undefined4 *)(iVar11 + 0x20) = 0;
      *(undefined4 *)(iVar11 + 0x30) = 0x43960000;
      piStack_90 = (int *)0x43872d;
      FUN_00534170();
    }
    piStack_90 = (int *)(*(int *)(SUB_0075dc74 + 0x38) + 0x40);
    piStack_94 = (int *)0x43873e;
    thunk_FUN_0040afa5();
    iVar11 = SUB_0075dc74;
    *(uint *)(aiStack_78[0] + 0x90) = *(uint *)(aiStack_78[0] + 0x90) | 2;
    piStack_a0 = *(int **)(iVar11 + 0xc);
    piStack_94 = (int *)0x0;
    puStack_98 = &stack0xffffff80;
    piStack_9c = (int *)&DAT_006eda14;
    FUN_004f96d0();
    FUN_0059c000("%s_ui",**(int **)(**(int **)(iVar3 + 0x27d8) + *(int *)(iVar3 + 0x27dc) * 4) +
                         0x1c);
    piVar10 = piStack_90;
    FUN_004f96d0(piStack_90,auStack_58,&DAT_0075dce0,1);
    iVar11 = *(int *)(*(int *)((int)piVar10 + 4) + 4);
    piVar12 = (int *)(iVar11 + 8 + (int)piVar10);
    *piVar12 = *piVar12 + -1;
    puVar6 = (undefined4 *)(iVar11 + 4 + (int)piVar10);
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    FUN_00437cc0(param_1,DAT_0075dce0,
                 *(undefined4 *)(**(int **)(iVar3 + 0x27d8) + *(int *)(iVar3 + 0x27dc) * 4),
                 &piStack_a0);
    piVar12 = piStack_a0;
    if (**(int **)(DAT_0075dcd4 + 0x70) == 1) {
      FUN_00438190(&DAT_0075e8ac,0);
    }
    piVar10 = piStack_9c;
    piStack_90 = (int *)0x0;
    piStack_94 = (int *)0x0;
    puStack_98 = (undefined1 *)0x0;
    FUN_005b3cf0(*(undefined4 *)(param_1 + 0x10),piStack_9c,0);
    puVar6 = (undefined4 *)(*(int *)(*piVar10 + 4) + (int)piVar10);
    puVar6[1] = puVar6[1] + -1;
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    thunk_FUN_01065f40(&DAT_0075e8ac);
    iVar11 = *(int *)(*piVar12 + 4);
    piVar10 = (int *)(iVar11 + 4 + (int)piVar12);
    *piVar10 = *piVar10 + -1;
    uVar5 = *(uint *)(iVar11 + 4 + (int)piVar12);
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (*(code *)**(undefined4 **)(iVar11 + (int)piVar12))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar11 + (int)piVar12))(1);
      }
    }
    DAT_0075dcdc = *(int *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(DAT_0075dcdc + 0x8c);
    DAT_0075dce8 = thunk_FUN_0105e680();
    piStack_90 = (int *)0x0;
    piStack_94 = (int *)0x0;
    puStack_98 = (undefined1 *)0x0;
    DAT_00727c40 = uVar7;
    FUN_005b3a00(*(undefined4 *)(param_1 + 0x10),0,"gen_shadow",&puStack_98,0,0);
    iVar11 = *(int *)(param_1 + 0x10);
    iVar8 = (*(int *)(iVar11 + 0x11c) - *(int *)(iVar11 + 0x118) >> 2) + -1;
    if (iVar8 < *(int *)(iVar11 + 0x11c) - *(int *)(iVar11 + 0x118) >> 2) {
      iVar11 = *(int *)(*(int *)(iVar11 + 0x118) + iVar8 * 4);
    }
    else {
      iVar11 = 0;
    }
    if ((**(int **)(DAT_0075dcd4 + 0x70) == 1) && (*(int *)(param_1 + 0x20) == 0)) {
      *(undefined4 *)(iVar11 + 0x60) = 0;
      *(undefined4 *)(iVar11 + 100) = 0x3eb33333;
      *(undefined4 *)(iVar11 + 0x68) = 0;
      *(int *)(iVar11 + 0x6c) = aiStack_78[4];
    }
    piStack_90 = (int *)0x43898f;
    FUN_00498560();
  }
  piStack_90 = (int *)0x4389a7;
  thunk_FUN_0105fa60();
  piStack_90 = (int *)0x6eeb98;
  piStack_94 = (int *)0x4389ba;
  iVar11 = FUN_005a9910();
  if (**(int **)(DAT_0075dcd4 + 0x70) == 1) {
    piStack_90 = (int *)0x4389dd;
    FUN_005b2390();
    iVar11 = *(int *)(iVar11 + 0x108);
    if (iVar11 != 0) {
      *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 4);
      *(undefined4 *)(iVar11 + 0x18) = 1;
      *(undefined4 *)(iVar11 + 0x1c) = 0;
      *(undefined4 *)(iVar11 + 0x20) = 0;
      *(undefined4 *)(iVar11 + 0x24) = 0x3fc00000;
    }
  }
  else {
    piStack_90 = (int *)0x438a0b;
    FUN_005b2390();
    iVar11 = *(int *)(iVar11 + 0x108);
    if (iVar11 != 0) {
      *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 4);
      *(undefined4 *)(iVar11 + 0x18) = 1;
      *(undefined4 *)(iVar11 + 0x1c) = 0;
      *(undefined4 *)(iVar11 + 0x20) = 0;
      *(undefined4 *)(iVar11 + 0x24) = 0x3fc00000;
    }
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x128) != 4)) {
    if ((DAT_007a1edc & 1) == 0) {
      DAT_007a1edc = DAT_007a1edc | 1;
      _DAT_007a1ecc = 0;
      _DAT_007a1ed0 = 0;
      _DAT_007a1ed4 = 0xc3d48000;
    }
    if ((DAT_007a1edc & 2) == 0) {
      DAT_007a1edc = DAT_007a1edc | 2;
      DAT_007a1ebc = 0xbe4ccccd;
      DAT_007a1ec0 = 0;
      DAT_007a1ec4 = 0;
    }
    piStack_90 = (int *)0x1;
    aiStack_78[1] = 0;
    aiStack_78[2] = 0x42480000;
    aiStack_78[3] = 0;
    piStack_94 = (int *)0x438ac3;
    FUN_005b3f20();
    piStack_94 = *(int **)(param_1 + 0x10);
    piStack_90 = (int *)&DAT_007a1ecc;
    puStack_98 = (undefined1 *)0x438ad6;
    FUN_005b4030();
    if ((**(int **)(DAT_0075dcd4 + 0x70) == 1) && (*(int *)(param_1 + 0x20) == 0)) {
      iVar11 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(iVar11 + 0x1a4) = 0xbf000000;
      *(undefined4 *)(iVar11 + 0x1a8) = 0x3f000000;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 400) = 0;
      iVar11 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(iVar11 + 0x160) = DAT_007a1ebc;
      *(undefined4 *)(iVar11 + 0x164) = DAT_007a1ec0;
      *(undefined4 *)(iVar11 + 0x168) = DAT_007a1ec4;
      *(undefined4 *)(iVar11 + 0x16c) = DAT_007a1ec8;
    }
    else {
      piStack_94 = *(int **)(param_1 + 0x10);
      piStack_90 = (int *)0x0;
      puStack_98 = (undefined1 *)0x438b43;
      FUN_005b4030();
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  piStack_90 = (int *)0x438b5a;
  thunk_FUN_010680c0();
  return 1;
}

