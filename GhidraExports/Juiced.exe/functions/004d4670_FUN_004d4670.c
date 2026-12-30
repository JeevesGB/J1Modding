// FUN_004d4670 at 004d4670

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004d4670(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int unaff_EDI;
  bool bVar11;
  int iVar12;
  undefined4 *local_48;
  int local_44;
  int *local_40;
  undefined2 *local_34;
  undefined2 *puStack_30;
  char local_24 [24];
  int iStack_c;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  iVar12 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  FUN_004094b0();
  uVar2 = FUN_005a9910("carmenu");
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = FUN_005a9910(&PTR_DAT_006f3e00);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = FUN_005a9910("drive");
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_004d4da0(param_1);
  local_40 = (int *)(param_1 + 0x2c);
  local_44 = 1;
  local_48 = (undefined4 *)0x3;
  do {
    FUN_0059c000("Driver%d",local_44);
    if ((local_24[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar8 = *piVar10;
        iVar3 = FUN_005cbe06(iVar8 + 0x38,local_24);
        if (iVar3 == 0) goto LAB_004d473d;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar8 = 0;
LAB_004d473d:
    FUN_0049a580();
    iVar8 = *(int *)(iVar8 + 0x108);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 0x18) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0;
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
    }
    FUN_0059c000("Car%d",local_44);
    if ((local_24[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar8 = *piVar10;
        iVar3 = FUN_005cbe06(iVar8 + 0x38,local_24);
        if (iVar3 == 0) goto LAB_004d47b7;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar8 = 0;
LAB_004d47b7:
    *(undefined4 *)(iVar8 + 0x58) = 1;
    FUN_0049a580();
    iVar3 = *(int *)(iVar8 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    local_44 = local_44 + 1;
    *(undefined4 *)(iVar8 + 0x128) = 1;
    *local_40 = 0xffffffff;
    local_40 = local_40 + 1;
    local_48 = (undefined4 *)((int)local_48 + -1);
  } while (local_48 != (undefined4 *)0x0);
  iVar8 = 1;
  local_48 = (undefined4 *)0x3;
  do {
    FUN_0059c000("Crewmate%d",iVar8);
    if ((local_24[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar3 = *piVar10;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004d4863;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar3 = 0;
LAB_004d4863:
    *(undefined4 *)(iVar3 + 0x58) = 1;
    FUN_0059c000("Border%d",iVar8);
    if ((local_24[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar3 = *piVar10;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004d48b1;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar3 = 0;
LAB_004d48b1:
    iVar8 = iVar8 + 1;
    local_48 = (undefined4 *)((int)local_48 + -1);
    *(undefined4 *)(iVar3 + 0x58) = 1;
  } while (local_48 != (undefined4 *)0x0);
  local_48 = (undefined4 *)0x0;
  if (0 < DAT_00727ccc) {
    local_40 = (int *)(iVar12 + 0x5f4);
    local_44 = 1;
    do {
      FUN_0059c000("Driver%d",local_44);
      if ((local_24[0] != '\0') &&
         (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
        do {
          iVar8 = *piVar10;
          iVar3 = FUN_005cbe06(iVar8 + 0x38,local_24);
          if (iVar3 == 0) goto LAB_004d4931;
          piVar10 = piVar10 + 1;
        } while (piVar10 != *(int **)(param_2 + 0x60));
      }
      iVar8 = 0;
LAB_004d4931:
      local_48 = *(undefined4 **)(iVar12 + 0x500 + *local_40 * 4);
      if (local_34 != puStack_30) {
        *local_34 = 0;
        puStack_30 = local_34;
      }
      pcVar5 = (char *)(local_48 + 0x12);
      iVar3 = -(int)pcVar5;
      do {
        cVar1 = *pcVar5;
        pcVar5[(int)(local_24 + iVar3)] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_0040abc0();
      FUN_005b2390();
      iVar8 = *(int *)(iVar8 + 0x108);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
        *(undefined4 *)(iVar8 + 0x18) = 1;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        *(undefined4 *)(iVar8 + 0x20) = 0;
        *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000("Crewmate%d",local_44);
      if ((local_24[0] != '\0') &&
         (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
        do {
          iVar8 = *piVar10;
          iVar3 = FUN_005cbe06(iVar8 + 0x38,local_24);
          if (iVar3 == 0) goto LAB_004d49f6;
          piVar10 = piVar10 + 1;
        } while (piVar10 != *(int **)(param_2 + 0x60));
      }
      iVar8 = 0;
LAB_004d49f6:
      *(undefined4 *)(iVar8 + 0x58) = 0;
      FUN_0059c000("ui_crewmember_%02d",*local_48);
      piVar10 = (int *)(iVar8 + 0xb4);
      if (*(int *)(iVar8 + 0xb4) == 0) {
LAB_004d4abd:
        FUN_005a8920(*(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x40),local_24,piVar10);
      }
      else {
        puVar6 = *(undefined1 **)(*(int *)(iVar8 + 0xb4) + 4);
        if (puVar6 == (undefined1 *)0x0) {
          puVar6 = &DAT_006ed8e8;
        }
        iVar3 = FUN_005cbe06(local_24,puVar6);
        if (iVar3 != 0) {
          puVar9 = (undefined4 *)(*(int *)(*(int *)*piVar10 + 4) + *piVar10);
          EnterCriticalSection(DAT_0079d2b0);
          puVar9[1] = puVar9[1] + -1;
          if (((puVar9[1] & 0xfffffff) == 0) || ((puVar9[1] & 0x40000000) != 0)) {
            LeaveCriticalSection(DAT_0079d2b0);
            if ((*(byte *)((int)puVar9 + 7) & 0x80) == 0) {
              (**(code **)*puVar9)(1);
            }
            else {
              (**(code **)*puVar9)(0);
            }
          }
          else {
            LeaveCriticalSection(DAT_0079d2b0);
          }
          *piVar10 = 0;
          goto LAB_004d4abd;
        }
      }
      FUN_0059c000("Border%d",local_44);
      if ((local_24[0] != '\0') &&
         (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
        do {
          iVar8 = *piVar10;
          iVar3 = FUN_005cbe06(iVar8 + 0x38,local_24);
          if (iVar3 == 0) goto LAB_004d4b15;
          piVar10 = piVar10 + 1;
        } while (piVar10 != *(int **)(param_2 + 0x60));
      }
      iVar8 = 0;
LAB_004d4b15:
      local_40 = local_40 + 1;
      *(undefined4 *)(iVar8 + 0x58) = 0;
      iVar8 = local_44 + 1;
      bVar11 = local_44 < DAT_00727ccc;
      local_44 = iVar8;
    } while (bVar11);
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar12 + 0x514);
  thunk_FUN_0106a710(param_1,param_2);
  thunk_FUN_010680c0();
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  puVar9 = (undefined4 *)FUN_0059af90();
  bVar11 = DAT_0075e73c != 0;
  if (bVar11) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar9 = (undefined4 *)(**(code **)(*(int *)*puVar9 + 4))(0x50,8);
  if (puVar9 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar11) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    piVar10 = *(int **)(param_2 + 0x5c);
    if (piVar10 != *(int **)(param_2 + 0x60)) {
      do {
        iVar12 = *piVar10;
        iVar8 = FUN_005cbe06(iVar12 + 0x38,"ORIGIN");
        if (iVar8 == 0) goto LAB_004d4bed;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar12 = 0;
LAB_004d4bed:
    piVar10 = *(int **)(param_2 + 0x5c);
    if (piVar10 != *(int **)(param_2 + 0x60)) {
      do {
        iVar8 = *piVar10;
        iVar3 = FUN_005cbe06(iVar8 + 0x38,&DAT_006eea08);
        if (iVar3 == 0) goto LAB_004d4c1c;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar8 = 0;
LAB_004d4c1c:
    piVar10 = *(int **)(param_2 + 0x5c);
    if (piVar10 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar10;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,"CAR3D");
        if (iVar4 == 0) goto LAB_004d4c45;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar3 = 0;
LAB_004d4c45:
    puVar9[0xf] = 0;
    puVar9[0x10] = 0;
    puVar7 = (undefined4 *)FUN_0059b040(&stack0xffffffa8);
    bVar11 = DAT_0075e73c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar7 + 4))(0x18,8);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar11) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    puVar9[0x12] = iVar4;
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
    InitializeCriticalSection((LPCRITICAL_SECTION)puVar9[0x12]);
    puVar9[4] = iVar12;
    puVar9[1] = iVar3;
    puVar9[2] = 0;
    puVar9[3] = iVar8;
    *puVar9 = 0;
    puVar9[0xb] = 0;
    puVar9[10] = 0;
    puVar9[5] = 0x3f333333;
    puVar9[0xc] = 1;
    puVar9[0xd] = 1;
    puVar9[6] = 0;
    puVar9[7] = 0x43340000;
    puVar9[8] = 0xc43e0000;
    puVar9[0x13] = 0x3f19999a;
    puVar9[0x11] = 0;
    puVar9[0xe] = 1;
  }
  iVar12 = 0;
  local_48[8] = puVar9;
  piVar10 = *(int **)(iStack_c + 0x5c);
  if (piVar10 != *(int **)(iStack_c + 0x60)) {
    do {
      iVar12 = *piVar10;
      iVar8 = FUN_005cbe06(iVar12 + 0x38,"FADEBOX");
      if (iVar8 == 0) goto LAB_004d4d61;
      piVar10 = piVar10 + 1;
    } while (piVar10 != *(int **)(iStack_c + 0x60));
    iVar12 = 0;
  }
LAB_004d4d61:
  local_48[9] = iVar12;
  local_48[0xe] = 0;
  local_48[4] = 0xbf800000;
  if (local_44 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

