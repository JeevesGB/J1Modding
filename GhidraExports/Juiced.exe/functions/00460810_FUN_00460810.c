// FUN_00460810 at 00460810

undefined4 __thiscall FUN_00460810(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_005a5d80(param_2);
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
  iVar1 = FUN_005a9910("INSTRUCTION");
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
  iVar1 = FUN_005a9910("TICKER");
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
  if (*(int *)(param_1 + 0x520) == 0) {
    piVar4 = *(int **)(param_2 + 0x5c);
    if (piVar4 != *(int **)(param_2 + 0x60)) {
      do {
        iVar1 = *piVar4;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,"SELECTC");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_2 + 0x60));
    }
    piVar4 = *(int **)(param_2 + 0x5c);
    if (piVar4 != *(int **)(param_2 + 0x60)) {
      do {
        iVar1 = *piVar4;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,"SYMBOLS_TEXT");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_2 + 0x60));
    }
  }
  iVar1 = FUN_005a9910("string");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x5b8);
  }
  iVar1 = FUN_005a9910("string_small");
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x58) = (uint)(*(int *)(param_1 + 0x5b8) == 0);
  }
  iVar1 = FUN_005a9910("NAMEBOX");
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x5c4) = 300;
  }
  else {
    uVar3 = FUN_005b2e30();
    *(undefined4 *)(param_1 + 0x5c4) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x5a4) = 1;
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x5ac) = 0;
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  FUN_00460300(param_1);
  *(undefined4 *)(param_1 + 0x5b4) = 1;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  return 1;
}

