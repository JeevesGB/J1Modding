// thunk_FUN_0105d050 at 004c0aa0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall thunk_FUN_0105d050(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puStack_34;
  undefined2 *puStack_30;
  undefined1 auStack_24 [32];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  FUN_004094b0();
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"extra1");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,&DAT_006f1bd8);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,&DAT_006f3f98);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"prize");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"sponsored");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"route");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"routetxt");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"lapstitle");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"typetitle");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06(iVar3 + 0x38,"prizetitle");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
  }
  FUN_005a9a30(param_1,"lapstitle",0);
  FUN_005a9a30(param_1,"typetitle",0);
  FUN_005a9a30(param_1,"prizetitle",0);
  FUN_0059c000("Prize");
  iVar3 = FUN_005a9910(auStack_24);
  if (puStack_34 != puStack_30) {
    *puStack_34 = 0;
    puStack_30 = puStack_34;
  }
  if (*(int *)(*(int *)(param_2 + 0x10) + 0x48) == 0) {
    FUN_0040abc0();
    FUN_00429880(DAT_007605b0);
    FUN_005b2390();
    iVar2 = *(int *)(iVar3 + 0x108);
    if (iVar2 == 0) goto LAB_0105d360;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
  }
  else {
    bVar1 = (byte)DAT_0106004b & 0x1f;
    FUN_004a39d0(*(undefined4 *)
                  (*(int *)(DAT_01056ce0 >> bVar1 | DAT_01056ce0 << 0x20 - bVar1) + 0x80));
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_005b2390();
    iVar2 = *(int *)(iVar3 + 0x108);
    if (iVar2 == 0) goto LAB_0105d360;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
  }
  *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
LAB_0105d360:
  *(undefined4 *)(iVar3 + 0x58) = 0;
  iVar3 = FUN_005a9910("route");
  if (iVar3 == 0) {
    iVar3 = FUN_005a9910("routetxt");
    if (puStack_34 != puStack_30) {
      *puStack_34 = 0;
    }
    FUN_0040abc0();
    iVar2 = *(int *)(*(int *)(param_2 + 0x10) + 0x20);
    if ((iVar2 == 4) || (iVar2 == 0)) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x10) + 0x3c);
      if (iVar2 < 4) {
        FUN_0059c000(&DAT_006ee9c4,iVar2 + 1);
        FUN_0040abc0();
      }
      else {
        LOCK();
        UNLOCK();
        FUN_0059c000(DAT_01056ce4 + _DAT_0106624d + 1,iVar2 + -3);
        FUN_0040abc0();
        FUN_00429880(DAT_0075f0c0);
      }
    }
    if (*(int *)(*(int *)(param_2 + 0x10) + 0x20) == 2) {
      FUN_00429880(DAT_00761030);
    }
    if ((*(int *)(*(int *)(param_2 + 0x10) + 0x20) == 3) &&
       (FUN_00429880(DAT_00761050), 0 < *(int *)(*(int *)(param_2 + 0x10) + 0x3c))) {
      FUN_0040abc0();
      FUN_00429880(DAT_0075f0c0);
    }
    if (*(int *)(*(int *)(param_2 + 0x10) + 0x20) == 5) {
      FUN_00429880(DAT_00761040);
    }
    FUN_005b2390();
    iVar2 = *(int *)(iVar3 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar3 + 0x58) = 0;
    if (puStack_34 != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
    return;
  }
  if (puStack_34 != puStack_30) {
    *puStack_34 = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

