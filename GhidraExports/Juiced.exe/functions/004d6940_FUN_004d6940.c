// FUN_004d6940 at 004d6940

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004d6940(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined2 *_Dst;
  void *pvVar14;
  int unaff_EBX;
  int *piVar15;
  int unaff_EBP;
  size_t _Size;
  undefined4 *puVar16;
  bool bVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int *piStack_58;
  uint uStack_40;
  undefined2 *puStack_3c;
  undefined2 *puStack_38;
  char acStack_24 [16];
  int iStack_14;
  undefined1 auStack_c [8];
  undefined4 local_4;
  
  iVar4 = (int)param_2;
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  iVar5 = FUN_004a6420();
  iVar6 = FUN_004a6420();
  iVar6 = iVar6 + 0x1c + *(char *)(iVar6 + 0x55) * 0x38;
  FUN_004094b0();
  uVar7 = FUN_005a9910("carmenu");
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  uVar7 = FUN_005a9910(&PTR_DAT_006f3e00);
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  iVar8 = FUN_005a9910("drive");
  *(int *)(param_1 + 0x2c) = iVar8;
  if ((iVar8 != 0) && (*(undefined2 **)(iVar8 + 0x10c) != *(undefined2 **)(iVar8 + 0x110))) {
    **(undefined2 **)(iVar8 + 0x10c) = 0;
    *(undefined4 *)(iVar8 + 0x110) = *(undefined4 *)(iVar8 + 0x10c);
  }
  iVar8 = *(int *)(param_1 + 0x28);
  if ((iVar8 != 0) && (*(undefined2 **)(iVar8 + 0x10c) != *(undefined2 **)(iVar8 + 0x110))) {
    **(undefined2 **)(iVar8 + 0x10c) = 0;
    *(undefined4 *)(iVar8 + 0x110) = *(undefined4 *)(iVar8 + 0x10c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_004d73c0(param_1);
  param_2 = (undefined4 *)0x1;
  piStack_58 = (int *)0x3;
  do {
    FUN_0059c000("Driver%d",param_2);
    if ((acStack_24[0] != '\0') &&
       (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
      do {
        iVar8 = *piVar15;
        iVar9 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar9 == 0) goto LAB_004d6a8a;
        piVar15 = piVar15 + 1;
      } while (piVar15 != *(int **)(iVar4 + 0x60));
    }
    iVar8 = 0;
LAB_004d6a8a:
    FUN_0049a580();
    iVar8 = *(int *)(iVar8 + 0x108);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 0x18) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0;
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
    }
    FUN_0059c000("Car%d",param_2);
    if ((acStack_24[0] != '\0') &&
       (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
      do {
        iVar8 = *piVar15;
        iVar9 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar9 == 0) goto LAB_004d6b0b;
        piVar15 = piVar15 + 1;
      } while (piVar15 != *(int **)(iVar4 + 0x60));
    }
    iVar8 = 0;
LAB_004d6b0b:
    *(undefined4 *)(iVar8 + 0x58) = 1;
    FUN_0049a580();
    iVar9 = *(int *)(iVar8 + 0x108);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(iVar9 + 0x18) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0;
      *(undefined4 *)(iVar9 + 0x20) = 0;
      *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
    }
    param_2 = (undefined4 *)((int)param_2 + 1);
    piStack_58 = (int *)((int)piStack_58 + -1);
    *(undefined4 *)(iVar8 + 0x128) = 1;
  } while (piStack_58 != (int *)0x0);
  piVar15 = *(int **)(iVar4 + 0x5c);
  if (piVar15 != *(int **)(iVar4 + 0x60)) {
    do {
      iVar8 = *piVar15;
      iVar9 = FUN_005cbe06(iVar8 + 0x38,"back_text");
      if (iVar9 == 0) goto LAB_004d6b83;
      piVar15 = piVar15 + 1;
    } while (piVar15 != *(int **)(iVar4 + 0x60));
  }
  iVar8 = 0;
LAB_004d6b83:
  if ((((*(int *)(iVar2 + 0x510) == 1) || (*(int *)(iVar6 + 4) == 2)) || (*(int *)(iVar6 + 4) == 0))
     || (*(char *)(iVar5 + 3) != '\0')) {
    FUN_005b2390();
    iVar8 = *(int *)(iVar8 + 0x108);
    if (iVar8 == 0) goto LAB_004d6c1c;
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
  }
  else {
    FUN_005b2390();
    iVar8 = *(int *)(iVar8 + 0x108);
    if (iVar8 == 0) goto LAB_004d6c1c;
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
  }
  *(undefined4 *)(iVar8 + 0x18) = 1;
  *(undefined4 *)(iVar8 + 0x1c) = 0;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
LAB_004d6c1c:
  iVar8 = 1;
  param_2 = (undefined4 *)0x3;
  do {
    FUN_0059c000("Crewmate%d",iVar8);
    if ((acStack_24[0] != '\0') &&
       (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
      do {
        iVar9 = *piVar15;
        iVar10 = FUN_005cbe06(iVar9 + 0x38,acStack_24);
        if (iVar10 == 0) goto LAB_004d6c72;
        piVar15 = piVar15 + 1;
      } while (piVar15 != *(int **)(iVar4 + 0x60));
    }
    iVar9 = 0;
LAB_004d6c72:
    *(undefined4 *)(iVar9 + 0x58) = 1;
    FUN_0059c000("Border%d",iVar8);
    if ((acStack_24[0] != '\0') &&
       (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
      do {
        iVar9 = *piVar15;
        iVar10 = FUN_005cbe06(iVar9 + 0x38,acStack_24);
        if (iVar10 == 0) goto LAB_004d6cc1;
        piVar15 = piVar15 + 1;
      } while (piVar15 != *(int **)(iVar4 + 0x60));
    }
    iVar9 = 0;
LAB_004d6cc1:
    *(undefined4 *)(iVar9 + 0x58) = 1;
    FUN_0059c000("CrewBG%d",iVar8);
    if ((acStack_24[0] != '\0') &&
       (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
      do {
        iVar9 = *piVar15;
        iVar10 = FUN_005cbe06(iVar9 + 0x38,acStack_24);
        if (iVar10 == 0) goto LAB_004d6d11;
        piVar15 = piVar15 + 1;
      } while (piVar15 != *(int **)(iVar4 + 0x60));
    }
    iVar9 = 0;
LAB_004d6d11:
    iVar8 = iVar8 + 1;
    param_2 = (undefined4 *)((int)param_2 + -1);
    *(undefined4 *)(iVar9 + 0x58) = 1;
  } while (param_2 != (undefined4 *)0x0);
  if ('\0' < *(char *)(iVar6 + 0x17)) {
    piStack_58 = (int *)(iVar2 + 0x5f4);
    param_2 = (undefined4 *)0x1;
    do {
      FUN_0059c000("Driver%d",param_2);
      if ((acStack_24[0] != '\0') &&
         (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
        do {
          iVar8 = *piVar15;
          iVar9 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
          if (iVar9 == 0) goto LAB_004d6d96;
          piVar15 = piVar15 + 1;
        } while (piVar15 != *(int **)(iVar4 + 0x60));
      }
      iVar8 = 0;
LAB_004d6d96:
      puVar16 = *(undefined4 **)(iVar2 + 0x500 + *piStack_58 * 4);
      if (puStack_3c != puStack_38) {
        *puStack_3c = 0;
        puStack_38 = puStack_3c;
      }
      pcVar11 = (char *)(puVar16 + 0x12);
      iVar9 = -(int)pcVar11;
      do {
        cVar1 = *pcVar11;
        pcVar11[(int)(acStack_24 + iVar9)] = cVar1;
        pcVar11 = pcVar11 + 1;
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
      FUN_0059c000("Crewmate%d",param_2);
      if ((acStack_24[0] != '\0') &&
         (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
        do {
          iVar8 = *piVar15;
          iVar9 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
          if (iVar9 == 0) goto LAB_004d6e5b;
          piVar15 = piVar15 + 1;
        } while (piVar15 != *(int **)(iVar4 + 0x60));
      }
      iVar8 = 0;
LAB_004d6e5b:
      *(undefined4 *)(iVar8 + 0x58) = 0;
      FUN_0059c000("ui_crewmember_%02d",*puVar16);
      piVar15 = (int *)(iVar8 + 0xb4);
      if (*(int *)(iVar8 + 0xb4) == 0) {
LAB_004d6f1f:
        FUN_005a8920(*(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x40),acStack_24,piVar15);
      }
      else {
        puVar12 = *(undefined1 **)(*(int *)(iVar8 + 0xb4) + 4);
        if (puVar12 == (undefined1 *)0x0) {
          puVar12 = &DAT_006ed8e8;
        }
        iVar9 = FUN_005cbe06(acStack_24,puVar12);
        if (iVar9 != 0) {
          puVar16 = (undefined4 *)(*(int *)(*(int *)*piVar15 + 4) + *piVar15);
          EnterCriticalSection(DAT_0079d2b0);
          puVar16[1] = puVar16[1] + -1;
          uStack_40 = puVar16[1] & 0xfffffff;
          if ((uStack_40 == 0) || ((puVar16[1] & 0x40000000) != 0)) {
            LeaveCriticalSection(DAT_0079d2b0);
            if ((*(byte *)((int)puVar16 + 7) & 0x80) == 0) {
              (**(code **)*puVar16)(1);
            }
            else {
              (**(code **)*puVar16)(0);
            }
          }
          else {
            LeaveCriticalSection(DAT_0079d2b0);
          }
          *piVar15 = 0;
          goto LAB_004d6f1f;
        }
      }
      FUN_0059c000("Border%d",param_2);
      if ((acStack_24[0] != '\0') &&
         (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
        do {
          iVar8 = *piVar15;
          iVar9 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
          if (iVar9 == 0) goto LAB_004d6f77;
          piVar15 = piVar15 + 1;
        } while (piVar15 != *(int **)(iVar4 + 0x60));
      }
      iVar8 = 0;
LAB_004d6f77:
      *(undefined4 *)(iVar8 + 0x58) = 0;
      FUN_0059c000("CrewBG%d",param_2);
      if ((acStack_24[0] != '\0') &&
         (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
        do {
          iVar8 = *piVar15;
          iVar9 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
          if (iVar9 == 0) goto LAB_004d6fc8;
          piVar15 = piVar15 + 1;
        } while (piVar15 != *(int **)(iVar4 + 0x60));
      }
      iVar8 = 0;
LAB_004d6fc8:
      piStack_58 = piStack_58 + 1;
      *(undefined4 *)(iVar8 + 0x58) = 0;
      bVar17 = (int)param_2 < (int)*(char *)(iVar6 + 0x17);
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while (bVar17);
  }
  iVar8 = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  param_2 = (undefined4 *)(param_1 + 0x38);
  do {
    iVar8 = iVar8 + 1;
    *param_2 = 0xffffffff;
    FUN_0059c000("Car%dIcon",iVar8);
    if ((acStack_24[0] != '\0') &&
       (piVar15 = *(int **)(iVar4 + 0x5c), piVar15 != *(int **)(iVar4 + 0x60))) {
      do {
        iVar9 = *piVar15;
        iVar10 = FUN_005cbe06(iVar9 + 0x38,acStack_24);
        if (iVar10 == 0) goto LAB_004d7055;
        piVar15 = piVar15 + 1;
      } while (piVar15 != *(int **)(iVar4 + 0x60));
    }
    iVar9 = 0;
LAB_004d7055:
    param_2 = param_2 + 1;
    *(undefined4 *)(iVar9 + 0x58) = 1;
  } while (iVar8 < 3);
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  iVar8 = param_1;
  thunk_FUN_0105a2e0(param_1,iVar4);
  local_4 = *(undefined4 *)(SUB_0075dc74 + 0x80);
  thunk_FUN_010680c0();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  puVar16 = (undefined4 *)FUN_0059af90();
  bVar17 = DAT_0075e73c != 0;
  if (bVar17) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar9 = (**(code **)(*(int *)*puVar16 + 4))(0x50,8);
  if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar17) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar9 == 0) {
    iVar8 = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0;
    piVar15 = *(int **)(iVar4 + 0x5c);
    if (piVar15 != *(int **)(iVar4 + 0x60)) {
      do {
        iVar8 = *piVar15;
        iVar9 = FUN_005cbe06(iVar8 + 0x38,"FADEBOX");
        if (iVar9 == 0) goto LAB_004d72b1;
        piVar15 = piVar15 + 1;
      } while (piVar15 != *(int **)(iVar4 + 0x60));
      iVar8 = 0;
    }
LAB_004d72b1:
    *(int *)(iVar6 + 0x34) = iVar8;
    pvVar3 = DAT_00766174;
    pvVar14 = DAT_00766170;
    if ((*(int *)(unaff_EBX + 0x634) == 0) && (*(int *)(unaff_EBP + 0x10) == 2)) {
      uVar23 = 0;
      uVar22 = 1;
      uVar21 = 0;
      uVar20 = 0;
      uVar7 = 0;
      if (DAT_00766178 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (DAT_00766178 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      uVar13 = ((int)DAT_00766174 - (int)DAT_00766170 >> 1) + 1;
      if ((0x7fffffff < uVar13) || (uVar13 == 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3(0,0,DAT_00766178,0,iVar5,0,0,0,1,0);
      }
      iVar6 = DAT_00766178;
      _Dst = (undefined2 *)FUN_004eea60(uVar13 * 2);
      puVar19 = _Dst + uVar13;
      puVar18 = _Dst;
      if (pvVar3 != pvVar14) {
        _Size = (int)pvVar3 - (int)pvVar14;
        pvVar14 = _memmove(_Dst,pvVar14,_Size);
        _Dst = (undefined2 *)((int)pvVar14 + _Size);
      }
      *_Dst = 0;
      FUN_005a7f40(1,puVar18,_Dst,iVar6,puVar19,iVar5,uVar7,uVar20,uVar21,uVar22,uVar23);
      *(undefined4 *)(unaff_EBX + 0x634) = 1;
    }
    if (iVar2 != 0) {
      FUN_0059ade0();
    }
    return 1;
  }
  piVar15 = *(int **)(iVar4 + 0x5c);
  if (piVar15 != *(int **)(iVar4 + 0x60)) {
    do {
      iVar6 = FUN_005cbe06(*piVar15 + 0x38,"ORIGIN");
      if (iVar6 == 0) break;
      piVar15 = piVar15 + 1;
    } while (piVar15 != *(int **)(iVar4 + 0x60));
  }
  piVar15 = *(int **)(iVar4 + 0x5c);
  if (piVar15 != *(int **)(iVar4 + 0x60)) {
    do {
      iVar6 = FUN_005cbe06(*piVar15 + 0x38,&DAT_006eea08);
      if (iVar6 == 0) break;
      piVar15 = piVar15 + 1;
    } while (piVar15 != *(int **)(iVar4 + 0x60));
  }
  piVar15 = *(int **)(iVar4 + 0x5c);
  if (piVar15 != *(int **)(iVar4 + 0x60)) {
    do {
      iVar6 = FUN_005cbe06(*piVar15 + 0x38,"CAR3D");
      if (iVar6 == 0) break;
      piVar15 = piVar15 + 1;
    } while (piVar15 != *(int **)(iVar4 + 0x60));
  }
  *(undefined4 *)(iVar9 + 0x3c) = 0;
  *(undefined4 *)(iVar9 + 0x40) = 0;
  puVar16 = (undefined4 *)FUN_0059b040(auStack_c);
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar6 = (**(code **)(*(int *)*puVar16 + 4))(0x18,8);
  if (iVar6 != 0) {
    if (uStack_40 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(int *)(iVar9 + 0x48) = iVar6;
    if (iStack_14 != 0) {
      FUN_00401420();
      iStack_14 = 0;
    }
    InitializeCriticalSection(*(LPCRITICAL_SECTION *)(iVar9 + 0x48));
    *(int *)(iVar9 + 0xc) = iVar8;
    uVar7 = FUN_0040d0c2();
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

