// FUN_004e02f0 at 004e02f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004e02f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined2 *local_54;
  undefined2 *puStack_50;
  undefined1 local_44 [32];
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  iVar1 = 0;
  piVar4 = (int *)((int)param_2 + 0x14);
  param_2 = piVar4;
  do {
    iVar1 = iVar1 + 1;
    FUN_0059c000("Tick%d",iVar1);
    if (*param_2 == 0) {
      piVar5 = *(int **)(param_1 + 0x5c);
      if (piVar5 != *(int **)(param_1 + 0x60)) {
        do {
          iVar3 = *piVar5;
          iVar2 = FUN_005cbe06(iVar3 + 0x38,local_44);
          if (iVar2 == 0) {
            *(undefined4 *)(iVar3 + 0x58) = 1;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(param_1 + 0x60));
      }
    }
    else {
      FUN_005a9a30(param_1,local_44,0);
    }
    param_2 = param_2 + 1;
  } while (iVar1 < 9);
  if (*piVar4 == 0) {
    piVar4 = *(int **)(param_1 + 0x5c);
    if (piVar4 != *(int **)(param_1 + 0x60)) {
      do {
        iVar1 = *piVar4;
        iVar3 = FUN_005cbe06(iVar1 + 0x38,"CashTop");
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_1 + 0x60));
    }
    piVar4 = *(int **)(param_1 + 0x5c);
    if (piVar4 != *(int **)(param_1 + 0x60)) {
      do {
        iVar1 = *piVar4;
        iVar3 = FUN_005cbe06(iVar1 + 0x38,"CashMid");
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_1 + 0x60));
    }
  }
  else {
    iVar1 = FUN_005a9910("CashTop");
    iVar3 = FUN_004e05d0();
    FUN_004a3a30((int)ROUND((float)iVar3 * 0.001),auStack_24);
    iVar3 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
    if (iVar3 == 1) {
      ppuVar6 = (undefined **)&DAT_006f3404;
    }
    else {
      ppuVar6 = &PTR_DAT_006f3400;
    }
    FUN_0059c000(ppuVar6,auStack_24);
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_005b2390();
    iVar3 = *(int *)(iVar1 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar1 + 0x58) = 0;
    iVar1 = FUN_005a9910("CashMid");
    iVar3 = FUN_004e05d0();
    FUN_004a3a30((int)ROUND((float)iVar3 * 0.0005),auStack_24);
    iVar3 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
    if (iVar3 == 1) {
      ppuVar6 = (undefined **)&DAT_006f3404;
    }
    else {
      ppuVar6 = &PTR_DAT_006f3400;
    }
    FUN_0059c000(ppuVar6,auStack_24);
    if (local_54 != puStack_50) {
      *local_54 = 0;
    }
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_005b2390();
    iVar3 = *(int *)(iVar1 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  if (local_54 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

