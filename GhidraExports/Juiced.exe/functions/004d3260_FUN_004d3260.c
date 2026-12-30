// FUN_004d3260 at 004d3260

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004d3260(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  char acStack_2c [40];
  uint local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  FUN_004094b0();
  puStack_44 = (undefined4 *)(param_1 + 0x478);
  DAT_0075de4c = 1;
  *puStack_44 = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x14,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = thunk_FUN_01062890();
  }
  *(undefined4 *)(iStack_40 + 0xc) = uVar3;
  thunk_FUN_0105deb0();
  *(undefined4 *)(iStack_40 + 0x748) = 0;
  *(undefined4 *)(iStack_40 + 0x754) = 0;
  puStack_48 = (undefined4 *)(iStack_40 + 0x490);
  uVar7 = 0;
  uVar8 = 0;
  do {
    local_4 = uVar8 + 1;
    FUN_0059c000("Car3d%d",local_4);
    if ((acStack_2c[0] != '\0') &&
       (piVar5 = *(int **)(param_2 + 0x5c), piVar5 != *(int **)(param_2 + 0x60))) {
      do {
        iVar2 = *piVar5;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,acStack_2c);
        if (iVar4 == 0) goto LAB_004d33a1;
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_2 + 0x60));
    }
    iVar2 = 0;
LAB_004d33a1:
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x50,8);
    if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[0xf] = 0;
      puVar1[0x10] = 0;
      FUN_0059ac60();
      InitializeCriticalSection((LPCRITICAL_SECTION)puVar1[0x12]);
      puVar1[1] = iVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      *puVar1 = 0;
      puVar1[0xb] = 0;
      puVar1[10] = 0;
      puVar1[5] = 0x3f800000;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0x43340000;
      puVar1[8] = 0xc43e0000;
      puVar1[0x13] = 0x3f19999a;
      puVar1[0x11] = 0;
      puVar1[0xe] = 1;
    }
    *puStack_44 = puVar1;
    iVar2 = puVar1[1];
    puVar1[6] = 0;
    puVar1[8] = 0xc40c0000;
    puVar1[7] = 0x43160000;
    *(undefined4 *)(iVar2 + 0x130) = 0;
    iVar4 = *(int *)(iVar2 + 200);
    *(undefined4 *)(iVar2 + 0x134) = 0x43160000;
    *(undefined4 *)(iVar2 + 0x138) = 0xc40c0000;
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar2 + 0x130);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar2 + 0x134);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar2 + 0x138);
    FUN_00534170();
    piVar5 = *(int **)(param_2 + 0x5c);
    if (piVar5 != *(int **)(param_2 + 0x60)) {
      do {
        iVar2 = *piVar5;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006f1bf4);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_2 + 0x60));
    }
    puVar1 = puStack_48;
    for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    FUN_0059c000("%dInfo",local_4);
    if ((acStack_2c[0] != '\0') &&
       (piVar5 = *(int **)(param_2 + 0x5c), piVar5 != *(int **)(param_2 + 0x60))) {
      do {
        iVar2 = *piVar5;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,acStack_2c);
        if (iVar4 == 0) goto LAB_004d3531;
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_2 + 0x60));
    }
    iVar2 = 0;
LAB_004d3531:
    *(undefined4 *)(iVar2 + 0x128) = 1;
    if (uVar8 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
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
    else if (*(undefined2 **)(iVar2 + 0x10c) != *(undefined2 **)(iVar2 + 0x110)) {
      **(undefined2 **)(iVar2 + 0x10c) = 0;
      *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
    }
    FUN_0059c000("bph%d",local_4);
    if ((acStack_2c[0] != '\0') &&
       (piVar5 = *(int **)(param_2 + 0x5c), piVar5 != *(int **)(param_2 + 0x60))) {
      do {
        iVar2 = *piVar5;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,acStack_2c);
        if (iVar4 == 0) goto LAB_004d3601;
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_2 + 0x60));
    }
    iVar2 = 0;
LAB_004d3601:
    *(undefined4 *)(iVar2 + 0x58) = 1;
    FUN_0059c000("ready%d",local_4);
    if ((acStack_2c[0] != '\0') &&
       (piVar5 = *(int **)(param_2 + 0x5c), piVar5 != *(int **)(param_2 + 0x60))) {
      do {
        iVar2 = *piVar5;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,acStack_2c);
        if (iVar4 == 0) goto LAB_004d3655;
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_2 + 0x60));
    }
    iVar2 = 0;
LAB_004d3655:
    *(uint *)(iVar2 + 0x58) = (uint)((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= uVar8);
    FUN_0059c000("notready%d",local_4);
    if ((acStack_2c[0] != '\0') &&
       (piVar5 = *(int **)(param_2 + 0x5c), piVar5 != *(int **)(param_2 + 0x60))) {
      do {
        iVar2 = *piVar5;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,acStack_2c);
        if (iVar4 == 0) goto LAB_004d36c6;
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_2 + 0x60));
    }
    iVar2 = 0;
LAB_004d36c6:
    puStack_44 = puStack_44 + 1;
    puStack_48 = puStack_48 + 0x1d;
    uVar7 = uVar7 + 0x208;
    *(uint *)(iVar2 + 0x58) = (uint)((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= uVar8);
    uVar8 = local_4;
    if (0xc2f < uVar7) {
      *(undefined4 *)(iStack_40 + 0x758) = 0xffffffff;
      *(undefined4 *)(iStack_40 + 0x75c) = 0xffffffff;
      *(undefined4 *)(iStack_40 + 0x760) = 0;
      piVar5 = *(int **)(param_2 + 0x5c);
      if (piVar5 != *(int **)(param_2 + 0x60)) {
        do {
          iVar2 = *piVar5;
          iVar4 = FUN_005cbe06(iVar2 + 0x38,"COUNTDOWNBOX");
          if (iVar4 == 0) {
            *(undefined4 *)(iVar2 + 0x58) = 1;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(param_2 + 0x60));
      }
      if (iStack_3c != 0) {
        FUN_0059ade0();
      }
      return 1;
    }
  } while( true );
}

