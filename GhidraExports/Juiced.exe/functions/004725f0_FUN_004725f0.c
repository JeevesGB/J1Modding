// FUN_004725f0 at 004725f0

undefined4 __thiscall FUN_004725f0(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iStack_10;
  
  FUN_005a5d80(param_2);
  thunk_FUN_01062770();
  iVar1 = FUN_005a9910(&DAT_006f2570);
  if (iVar1 != 0) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  iVar1 = FUN_005a9910("email");
  if (iVar1 != 0) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  FUN_004094b0();
  uVar6 = 0;
  while( true ) {
    uVar4 = 0;
    psVar2 = &DAT_00727b34;
    if (DAT_00727b34 == 0) break;
    do {
      psVar2 = psVar2 + 1;
      uVar4 = uVar4 + 1;
    } while (*psVar2 != 0);
    if (uVar4 <= uVar6) break;
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (*(short *)(&DAT_006f0cc4 + iVar1 * 2) != 0);
    FUN_00429880(&DAT_006f0cc4);
    uVar6 = uVar6 + 1;
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar1 = *piVar5;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"password");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          FUN_005b2390();
          iVar1 = *(int *)(iVar1 + 0x108);
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(iVar1 + 0x18) = 1;
            *(undefined4 *)(iVar1 + 0x1c) = 0;
            *(undefined4 *)(iVar1 + 0x20) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 999999;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if ((DAT_0075de68 != '\0') &&
     (piVar5 = *(int **)(param_2 + 0x5c), piVar5 != *(int **)(param_2 + 0x60))) {
    do {
      iVar1 = *piVar5;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,&DAT_0075de68);
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          FUN_005a9870();
        }
        break;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  if (iStack_10 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

