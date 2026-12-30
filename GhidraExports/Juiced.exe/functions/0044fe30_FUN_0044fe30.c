// FUN_0044fe30 at 0044fe30

void __thiscall FUN_0044fe30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined1 *puVar8;
  undefined2 *puStack_34;
  undefined2 *puStack_30;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  uVar4 = 0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) != 0) {
    do {
      thunk_FUN_0105a8b0();
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
  }
  *(undefined4 *)(param_1 + 0xc) = 0x40a00000;
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar6 = *piVar5;
      iVar2 = FUN_005cbe06(iVar6 + 0x38,&PTR_LAB_006f07cc);
      if (iVar2 == 0) goto LAB_0044fec1;
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  iVar6 = 0;
LAB_0044fec1:
  *(int *)(param_1 + 0x10) = iVar6;
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar6 = *piVar5;
      iVar2 = FUN_005cbe06(iVar6 + 0x38,&DAT_006f07c8);
      if (iVar2 == 0) goto LAB_0044fef1;
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  iVar6 = 0;
LAB_0044fef1:
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) goto code_r0x004502d7;
  piVar5 = *(int **)(SUB_0075dc74 + 0x6c);
  switch(piVar5[1]) {
  case 0:
  case 1:
  case 2:
    if ((piVar5[0x1f] < 2) || (5 < piVar5[0x1f])) {
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      if ((iVar6 != 0) &&
         (iVar6 = *(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 4),
         iVar6 != 0)) {
        FUN_0044fce0(&puStack_34,*(undefined4 *)(*(int *)(iVar6 + 0x494) + 0xf8));
        FUN_005b1560();
      }
    }
    else {
      FUN_005b15a0();
    }
    goto code_r0x004502d7;
  case 3:
    break;
  case 4:
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    if ((iVar6 == 0) || (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x10) == 0))
    goto code_r0x004502d7;
    FUN_004094b0();
    if (puStack_34 != puStack_30) {
      *puStack_34 = 0;
      puStack_30 = puStack_34;
    }
    FUN_0042e410();
    puVar8 = auStack_24;
    uVar3 = FUN_00420330(puVar8);
    FUN_004a3a30(uVar3,puVar8);
    FUN_0040abc0();
    FUN_0040abc0();
LAB_00450075:
    FUN_005b15a0();
    if (puStack_34 != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
    goto code_r0x004502d7;
  default:
    if (piVar5[1] == 9) {
      FUN_005b2390();
      iVar6 = *(int *)(iVar2 + 0x108);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
        *(undefined4 *)(iVar6 + 0x18) = 1;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        *(undefined4 *)(iVar6 + 0x20) = 0;
        *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
      }
      iVar6 = FUN_005a9910(&DAT_006f07c8);
      *(int *)(param_1 + 0x10) = iVar6;
      if ((iVar6 != 0) && (*(undefined2 **)(iVar6 + 0x10c) != *(undefined2 **)(iVar6 + 0x110))) {
        **(undefined2 **)(iVar6 + 0x10c) = 0;
        *(undefined4 *)(iVar6 + 0x110) = *(undefined4 *)(iVar6 + 0x10c);
      }
      goto code_r0x004502d7;
    }
    iVar6 = *(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 4);
    bVar7 = iVar6 != 0;
    if (((*piVar5 == 2) &&
        (iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 8), iVar1 != 0)) &&
       ('\x01' < *(char *)(iVar1 + 0x17))) {
      bVar7 = false;
    }
    if ((DAT_0075df6c == 0) && (bVar7)) {
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x494) + 0x110);
      FUN_005b15a0();
      iVar6 = FUN_005a9910(&DAT_006f07c8);
      *(int *)(param_1 + 0x10) = iVar6;
      if (iVar6 == 0) goto code_r0x004502d7;
      FUN_004094b0();
      if (puStack_34 != puStack_30) {
        *puStack_34 = 0;
        puStack_30 = puStack_34;
      }
      switch(uVar3) {
      case 2:
        FUN_0040abc0();
        uVar3 = DAT_0075eb2c;
        break;
      case 3:
        FUN_0040abc0();
        uVar3 = DAT_0075eb3c;
        break;
      case 4:
        FUN_0040abc0();
        uVar3 = DAT_0075eb4c;
        break;
      case 5:
        FUN_0040abc0();
        uVar3 = DAT_0075eb4c;
        break;
      case 6:
        FUN_0040abc0();
        uVar3 = DAT_0075eb4c;
        break;
      default:
        FUN_0040abc0();
        uVar3 = DAT_0075eb1c;
      }
      FUN_00429880(uVar3);
      FUN_00429880(DAT_0075eb5c);
      goto LAB_00450075;
    }
  }
  FUN_005b2390();
  iVar6 = *(int *)(iVar2 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
code_r0x004502d7:
  FUN_004204ce();
  return;
}

