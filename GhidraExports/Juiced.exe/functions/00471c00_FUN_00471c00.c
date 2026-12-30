// FUN_00471c00 at 00471c00

undefined4 __thiscall FUN_00471c00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined2 *puStack_10;
  undefined2 *puStack_c;
  
  FUN_005a5d80(param_2);
  iVar2 = FUN_005a9910(&DAT_006f25c8);
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  iVar2 = FUN_005a9910("EMAIL");
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  FUN_004094b0();
  uVar8 = 0;
  while( true ) {
    uVar5 = 0;
    psVar3 = &DAT_00727b34;
    if (DAT_00727b34 == 0) break;
    do {
      psVar3 = psVar3 + 1;
      uVar5 = uVar5 + 1;
    } while (*psVar3 != 0);
    if (uVar5 <= uVar8) break;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
    } while (*(short *)(&DAT_006f0cc4 + iVar2 * 2) != 0);
    FUN_00429880(&DAT_006f0cc4);
    uVar8 = uVar8 + 1;
  }
  piVar6 = *(int **)(param_2 + 0x5c);
  if (piVar6 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar6;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"PASSWORD");
      if (iVar4 == 0) {
        if (iVar2 != 0) {
          FUN_005b2390();
          iVar2 = *(int *)(iVar2 + 0x108);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar2 + 0x18) = 1;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  if (puStack_10 != puStack_c) {
    *puStack_10 = 0;
  }
  uVar8 = 0;
  while( true ) {
    uVar5 = 0;
    psVar3 = &DAT_00727af4;
    if (DAT_00727af4 == 0) break;
    do {
      psVar3 = psVar3 + 1;
      uVar5 = uVar5 + 1;
    } while (*psVar3 != 0);
    if (uVar5 <= uVar8) break;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
    } while (*(short *)(&DAT_006f0cc4 + iVar2 * 2) != 0);
    FUN_00429880(&DAT_006f0cc4);
    uVar8 = uVar8 + 1;
  }
  piVar6 = *(int **)(param_2 + 0x5c);
  if (piVar6 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar6;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"VERIFY");
      if (iVar4 == 0) {
        if (iVar2 != 0) {
          FUN_005b2390();
          iVar2 = *(int *)(iVar2 + 0x108);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar2 + 0x18) = 1;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 999999;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if ((DAT_0075de54 != '\0') &&
     (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
    do {
      piVar1 = (int *)*piVar6;
      iVar2 = FUN_005cbe06(piVar1 + 0xe,&DAT_0075de54);
      if (iVar2 == 0) {
        if (piVar1 != (int *)0x0) {
          puVar7 = *(undefined4 **)(param_2 + 0x6c);
          if (puVar7 != *(undefined4 **)(param_2 + 0x70)) {
            do {
              (**(code **)(*(int *)*puVar7 + 0xc))(0);
              puVar7 = puVar7 + 1;
            } while (puVar7 != *(undefined4 **)(param_2 + 0x70));
          }
          if (*(int **)(param_2 + 0x7c) != (int *)0x0) {
            (**(code **)(**(int **)(param_2 + 0x7c) + 0xc))(0);
            *(undefined4 *)(param_2 + 0x7c) = 0;
          }
          *(int **)(param_2 + 0x7c) = piVar1;
          (**(code **)(*piVar1 + 0xc))(1);
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  if (puStack_10 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

