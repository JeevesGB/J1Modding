// FUN_00482690 at 00482690

undefined4 __thiscall FUN_00482690(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  int aiStack_10 [4];
  
  DAT_0075df08 = 1;
  uVar4 = FUN_005a9910("SONGMENU");
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  uVar4 = FUN_005a9910("TICKMENU");
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  iVar7 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  uVar4 = *(undefined4 *)(*(int *)(iVar7 + 100) + 0x54);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  iVar7 = *(int *)(iVar7 + 0x48);
  if ((iVar7 != 0) && (*(int **)(iVar7 + 8) != (int *)0x0)) {
    *(undefined4 *)(iVar7 + 0x58) = 0;
    if (*(int *)(iVar7 + 0x10) != 0) {
      (**(code **)(**(int **)(iVar7 + 8) + 0x28))(*(int *)(iVar7 + 0x10));
    }
  }
  FUN_005aeb60();
  FUN_005aeb60();
  DAT_0075defc = *(int *)(SUB_0075dc74 + 0x48);
  piVar9 = *(int **)(DAT_0075defc + 8);
  piStack_24 = piVar9;
  if (piVar9 != (int *)0x0) {
    uVar8 = *(uint *)(*(int *)(SUB_0075dc74 + 100) + 0x26c);
    piVar5 = (int *)(**(code **)(*piVar9 + 0xec))();
    uVar6 = (**(code **)(*piVar5 + 0x34))();
    iVar7 = SUB_0075dc74;
    for (; SUB_0075dc74 = iVar7, uVar8 < uVar6; uVar8 = uVar8 + 1) {
      if (0x7f < uVar8) goto LAB_00482b4e;
      puVar1 = (uint *)(*(int *)(iVar7 + 100) + 0x25c + (uVar8 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar8 & 0x1f);
      iVar7 = SUB_0075dc74;
    }
    uVar8 = 0;
    *(uint *)(*(int *)(iVar7 + 100) + 0x26c) = uVar6;
    iVar2 = DAT_0075defc;
    iVar7 = *(int *)(iVar7 + 100);
    if (iVar7 == 0) {
      *(undefined4 *)(DAT_0075defc + 0x24) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
    }
    else {
      *(undefined4 *)(DAT_0075defc + 0x24) = *(undefined4 *)(iVar7 + 0x25c);
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar7 + 0x260);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar7 + 0x264);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar7 + 0x268);
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar7 + 0x26c);
    }
    piVar5 = (int *)(**(code **)(*piVar9 + 0xec))();
    iVar7 = (**(code **)(*piVar5 + 0x34))();
    if (iVar7 != 0) {
      do {
        piVar5 = (int *)(**(code **)(*piVar9 + 0xec))();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x4c))(uVar8);
        iVar7 = DAT_0075e02c + 1;
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = iVar7;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        piStack_24 = (int *)0x0;
        piStack_20 = (int *)0x0;
        iStack_1c = DAT_0075e02c;
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = iVar7;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        piStack_18 = (int *)0x0;
        DAT_0075e02c = iVar7;
        piStack_24 = (int *)FUN_004eea60(0x10);
        piStack_18 = piStack_24 + 4;
        *(undefined2 *)piStack_24 = 0;
        piStack_20 = piStack_24;
        iVar7 = (**(code **)(*piVar5 + 0x20))(&piStack_24);
        if (iVar7 != 0) {
          uVar4 = *(undefined4 *)(param_1 + 0x20);
          FUN_00409510();
          fVar3 = (float)(int)uVar8;
          if ((int)uVar8 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          FUN_005aeea0(uVar4,aiStack_10,fVar3,0,0,0xffffffff);
          if (aiStack_10[0] != 0) {
            FUN_0059ade0();
          }
          FUN_005af0f0(*(undefined4 *)(param_1 + 0x24),"ui_no","ui_no",0,fVar3,0,0,0xffffffff);
          if (0x7f < uVar8) {
LAB_00482b4e:
            _puts("bitset");
                    /* WARNING: Subroutine does not return */
            _abort();
          }
          if ((*(uint *)(*(int *)(SUB_0075dc74 + 100) + 0x25c + (uVar8 >> 5) * 4) &
              1 << ((byte)uVar8 & 0x1f)) != 0) {
            uVar4 = *(undefined4 *)(param_2 + 0x40);
            iVar7 = *(int *)(param_1 + 0x24);
            if (((int)uVar8 < 0) ||
               (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar8)) {
              iVar7 = 0;
            }
            else {
              iVar7 = *(int *)(*(int *)(iVar7 + 0x11c) + uVar8 * 4);
            }
            if (*(int *)(iVar7 + 0x48) != 0) {
              thunk_FUN_00419ca3();
              *(undefined4 *)(iVar7 + 0x48) = 0;
            }
            FUN_005a8920(uVar4,"ui_yes",(undefined4 *)(iVar7 + 0x48));
            uVar4 = *(undefined4 *)(param_2 + 0x40);
            iVar7 = *(int *)(param_1 + 0x24);
            if (((int)uVar8 < 0) ||
               (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar8)) {
              iVar7 = 0;
            }
            else {
              iVar7 = *(int *)(*(int *)(iVar7 + 0x11c) + uVar8 * 4);
            }
            if (*(int *)(iVar7 + 0x4c) != 0) {
              thunk_FUN_00419ca3();
              *(undefined4 *)(iVar7 + 0x4c) = 0;
            }
            FUN_005a8920(uVar4,"ui_yes",(undefined4 *)(iVar7 + 0x4c));
            piVar9 = piStack_24;
          }
        }
        if (piStack_20 != (int *)0x0) {
          FUN_0059ade0();
        }
        uVar8 = uVar8 + 1;
        piVar5 = (int *)(**(code **)(*piVar9 + 0xec))();
        uVar6 = (**(code **)(*piVar5 + 0x34))();
      } while (uVar8 < uVar6);
    }
    fVar3 = (float)(int)uVar8;
    if ((int)uVar8 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    FUN_005aeea0(*(undefined4 *)(param_1 + 0x20),&DAT_00760d40,fVar3,&DAT_006f189c,0,0xffffffff);
    FUN_005af0f0(*(undefined4 *)(param_1 + 0x24),0,0,0,fVar3,&DAT_006f189c,0,0xffffffff);
  }
  iVar7 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar7 + 0x184);
  *(undefined4 *)(iVar7 + 0x13c) = 0;
  *(undefined4 *)(iVar7 + 0x148) = 0;
  if (((iVar2 != 0) && (0 < (int)(*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) & 0xfffffffcU)))
     && (**(int **)(iVar7 + 0x11c) != 0)) {
    FUN_005b2390();
    iVar7 = *(int *)(iVar2 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    FUN_005b4e60();
  }
  iVar7 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(iVar7 + 0x184);
  *(undefined4 *)(iVar7 + 0x13c) = 0;
  *(undefined4 *)(iVar7 + 0x148) = 0;
  if (((iVar2 != 0) && (0 < (int)(*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) & 0xfffffffcU)))
     && (**(int **)(iVar7 + 0x11c) != 0)) {
    FUN_005b2390();
    iVar7 = *(int *)(iVar2 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    FUN_005b4e60();
  }
  return 1;
}

