// FUN_004c80a3 at 004c80a3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004c80a3(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint *param_6
            ,uint param_7,uint param_8,uint *param_9,int param_10,int param_11,undefined2 *param_12,
            undefined2 *param_13,int param_14,int param_15,int param_16,int param_17,int *param_18,
            char param_19)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 *_Src;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *_Dst;
  void *pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  int unaff_EBX;
  int *piVar15;
  undefined4 unaff_EBP;
  int iVar16;
  int unaff_EDI;
  bool bVar17;
  undefined2 in_FPUControlWord;
  int in_stack_00000094;
  
  FUN_0040abc0();
  if (*(int *)(unaff_EBX + 4) == 4) {
    FUN_0059c000(&DAT_006f087c,(int)*(char *)(unaff_EBX + 0x24));
    FUN_00429880(DAT_0075f450);
    FUN_0040abc0();
    FUN_0040abc0();
  }
  FUN_00429880((&DAT_00760950)[*(char *)(unaff_EBX + 0x17) * 4]);
  FUN_005b2390();
  iVar7 = *(int *)(unaff_EDI + 0x108);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x18) = 1;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x24) = unaff_EBP;
  }
  FUN_005b4e60();
  param_6 = param_9 + 4;
  uVar14 = 0;
  do {
    uVar1 = uVar14 + 1;
    FUN_0059c000("%dLogo",uVar1);
    iVar7 = in_stack_00000094;
    uVar5 = FUN_005a9910(&param_19);
    if (uVar14 < *param_9) {
      FUN_005a9a30(in_stack_00000094,&param_19,0);
      FUN_005b2d00(uVar5);
    }
    else {
      piVar12 = *(int **)(iVar7 + 0x5c);
      if (piVar12 != *(int **)(iVar7 + 0x60)) {
        do {
          iVar16 = *piVar12;
          iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
          if (iVar6 == 0) {
            *(undefined4 *)(iVar16 + 0x58) = 1;
          }
          piVar12 = piVar12 + 1;
        } while (piVar12 != *(int **)(iVar7 + 0x60));
      }
    }
    param_6 = param_6 + 0x19;
    uVar14 = uVar1;
  } while (uVar1 < 6);
  param_7 = 0;
  do {
    uVar14 = param_7;
    param_4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
    param_8 = param_7 + 1;
    FUN_0059c000("ps2_car%d",param_8);
    iVar7 = in_stack_00000094;
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(in_stack_00000094 + 0x5c),
       piVar12 != *(int **)(in_stack_00000094 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) {
          if (iVar16 != 0) {
            *(undefined4 *)(iVar16 + 0x58) = 1;
          }
          break;
        }
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    FUN_0059c000("%dInfo",param_8);
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(iVar7 + 0x5c), piVar12 != *(int **)(iVar7 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c82b2;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar16 = 0;
LAB_004c82b2:
    *(undefined4 *)(iVar16 + 0x128) = 1;
    if (uVar14 < *param_9) {
      if (param_12 != param_13) {
        *param_12 = 0;
        param_13 = param_12;
      }
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_005b2390();
      iVar7 = *(int *)(iVar16 + 0x108);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
      }
    }
    else if (*(undefined2 **)(iVar16 + 0x10c) != *(undefined2 **)(iVar16 + 0x110)) {
      **(undefined2 **)(iVar16 + 0x10c) = 0;
      *(undefined4 *)(iVar16 + 0x110) = *(undefined4 *)(iVar16 + 0x10c);
    }
    FUN_0059c000("%dInfo2",param_8);
    iVar7 = in_stack_00000094;
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(in_stack_00000094 + 0x5c),
       piVar12 != *(int **)(in_stack_00000094 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c83fa;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar16 = 0;
LAB_004c83fa:
    puVar4 = param_9;
    if (*(undefined2 **)(iVar16 + 0x10c) != *(undefined2 **)(iVar16 + 0x110)) {
      **(undefined2 **)(iVar16 + 0x10c) = 0;
      *(undefined4 *)(iVar16 + 0x110) = *(undefined4 *)(iVar16 + 0x10c);
    }
    puVar2 = param_9 + param_7 * 0x19;
    param_6 = puVar2;
    if (param_9[param_7 * 0x19 + 5] == 0) {
      if (((param_7 < *param_9) && (*(int *)(param_4 + 0x61c) != 0)) &&
         (*(int *)(param_4 + 0x614) == 0)) {
        FUN_004b9b90(&param_19);
        uVar14 = puVar4[puVar2[4] * 5 + 0x9d];
        if (0 < (int)uVar14) {
          FUN_004a3a30(uVar14,&stack0x0000006c);
          FUN_0059c000("%s ($%s)",&param_19,&stack0x0000006c);
        }
        FUN_0049a580();
        iVar7 = *(int *)(iVar16 + 0x108);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
          *(undefined4 *)(iVar7 + 0x18) = 1;
          *(undefined4 *)(iVar7 + 0x1c) = 0;
          *(undefined4 *)(iVar7 + 0x20) = 0;
          *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
        }
      }
      piVar12 = param_18;
      if (((puVar2[5] == 0) && (param_7 < *puVar4)) &&
         ((*param_18 != 0 && (puVar2[4] == param_18[2])))) {
        FUN_0059c000("%dInfo2",param_8);
        iVar7 = FUN_005a9910(&param_19);
        if (param_12 != param_13) {
          *param_12 = 0;
          param_13 = param_12;
        }
        param_5 = CONCAT22(param_5._2_2_,in_FPUControlWord);
        param_4 = (int)ROUND((float)piVar12[3]);
        FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
        FUN_0040abc0();
        FUN_005b2390();
        iVar7 = *(int *)(iVar7 + 0x108);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
          *(undefined4 *)(iVar7 + 0x18) = 1;
          *(undefined4 *)(iVar7 + 0x1c) = 0;
          *(undefined4 *)(iVar7 + 0x20) = 0;
          *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
        }
      }
    }
    iVar7 = param_17;
    *(undefined4 *)(param_17 + 0xc + param_7 * 4) = 0;
    FUN_0059c000("Car3d%d",param_8);
    iVar16 = in_stack_00000094;
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(in_stack_00000094 + 0x5c),
       piVar12 != *(int **)(in_stack_00000094 + 0x60))) {
      do {
        iVar6 = *piVar12;
        iVar8 = FUN_005cbe06(iVar6 + 0x38,&param_19);
        if (iVar8 == 0) goto LAB_004c8619;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar16 + 0x60));
    }
    param_10 = 0;
    iVar6 = param_10;
LAB_004c8619:
    param_10 = iVar6;
    if (param_7 < *param_9) {
      if (param_6[4] != 0) {
        FUN_004a8fc0();
      }
      puVar9 = (undefined4 *)FUN_0059af90();
      bVar17 = DAT_0075e73c != 0;
      if (bVar17) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar16 = (**(code **)(*(int *)*puVar9 + 4))(0xbc,8);
      if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar17) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar16 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = thunk_FUN_0106bc20();
      }
      piVar12 = *(int **)(iVar7 + 0x24);
      puVar9 = (undefined4 *)piVar12[1];
      if (puVar9 == (undefined4 *)piVar12[3]) {
        param_3 = 1;
        param_14 = (int)puVar9 - *piVar12 >> 2;
        piVar15 = &param_3;
        if (param_14 != 0) {
          piVar15 = &param_14;
        }
        iVar7 = *piVar15 + param_14;
        if (iVar7 == 0) {
          _Dst = (undefined4 *)0x0;
        }
        else {
          _Dst = (undefined4 *)FUN_004eea60(iVar7 * 4);
        }
        _Src = (undefined4 *)*piVar12;
        puVar11 = _Dst;
        if (puVar9 != _Src) {
          pvVar10 = _memmove(_Dst,_Src,(int)puVar9 - (int)_Src);
          puVar11 = (undefined4 *)((int)pvVar10 + ((int)puVar9 - (int)_Src));
        }
        *puVar11 = uVar5;
        if (*piVar12 != 0) {
          FUN_0059ade0();
        }
        *piVar12 = (int)_Dst;
        piVar12[1] = (int)(puVar11 + 1);
        piVar12[3] = (int)(_Dst + iVar7);
        iVar7 = param_15;
      }
      else {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = uVar5;
        }
        piVar12[1] = piVar12[1] + 4;
      }
      puVar9 = (undefined4 *)FUN_0059af90();
      bVar17 = DAT_0075e73c != 0;
      if (bVar17) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      puVar9 = (undefined4 *)(**(code **)(*(int *)*puVar9 + 4))(0x50,8);
      if (puVar9 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar17) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9[0xf] = 0;
        puVar9[0x10] = 0;
        FUN_0059ac60();
        InitializeCriticalSection((LPCRITICAL_SECTION)puVar9[0x12]);
        puVar9[1] = param_6;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9[4] = 0;
        *puVar9 = 0;
        puVar9[0xb] = 0;
        puVar9[10] = 0;
        puVar9[5] = 0x3f666666;
        puVar9[0xc] = 0;
        puVar9[0xd] = 0;
        puVar9[6] = 0;
        puVar9[7] = 0x43340000;
        puVar9[8] = 0xc43e0000;
        puVar9[0x13] = 0x3f19999a;
        puVar9[0x11] = 0;
        puVar9[0xe] = 0;
      }
      iVar16 = param_3;
      *(undefined4 **)(iVar7 + 0xc + param_3 * 4) = puVar9;
      piVar12 = *(int **)(iVar7 + 0x24);
      FUN_00459f30(puVar9,piVar12,(piVar12[1] - *piVar12 >> 2) + -1,0x4016c49c,0x3f000000,1);
      iVar7 = *(int *)(iVar7 + 0xc + iVar16 * 4);
      *(undefined4 *)(iVar7 + 0x18) = 0;
      *(undefined4 *)(iVar7 + 0x1c) = 0x42dc0000;
      *(undefined4 *)(iVar7 + 0x20) = 0xc40c0000;
      iVar7 = *(int *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x134) = 0x42dc0000;
      iVar16 = *(int *)(iVar7 + 200);
      *(undefined4 *)(iVar7 + 0x138) = 0xc40c0000;
      *(undefined4 *)(iVar7 + 0x130) = 0;
      *(undefined4 *)(iVar16 + 0x14) = 0;
      *(undefined4 *)(iVar16 + 0x24) = *(undefined4 *)(iVar7 + 0x134);
      *(undefined4 *)(iVar16 + 0x34) = *(undefined4 *)(iVar7 + 0x138);
      FUN_00534170();
    }
    else {
      *(undefined4 *)(iVar7 + 0xc + param_7 * 4) = 0;
    }
    FUN_0059c000("Recovery%d",param_8);
    iVar7 = in_stack_00000094;
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(in_stack_00000094 + 0x5c),
       piVar12 != *(int **)(in_stack_00000094 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c8906;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    param_10 = 0;
    iVar7 = in_stack_00000094;
    iVar16 = param_10;
LAB_004c8906:
    param_10 = iVar16;
    uVar14 = param_8;
    FUN_0059c000("Ability%dt",param_8);
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(iVar7 + 0x5c), piVar12 != *(int **)(iVar7 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c895b;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    param_4 = 0;
    iVar16 = param_4;
LAB_004c895b:
    param_4 = iVar16;
    FUN_0059c000("Recover%d",uVar14);
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(iVar7 + 0x5c), piVar12 != *(int **)(iVar7 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c89ab;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    param_5 = 0;
    iVar16 = param_5;
LAB_004c89ab:
    param_5 = iVar16;
    FUN_0059c000("Ability%d",uVar14);
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(iVar7 + 0x5c), piVar12 != *(int **)(iVar7 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c89f1;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar16 = 0;
LAB_004c89f1:
    FUN_0059c000("BOX0%d",uVar14);
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(iVar7 + 0x5c), piVar12 != *(int **)(iVar7 + 0x60))) {
      do {
        iVar6 = *piVar12;
        iVar8 = FUN_005cbe06(iVar6 + 0x38,&param_19);
        if (iVar8 == 0) goto LAB_004c8a37;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar6 = 0;
LAB_004c8a37:
    FUN_0059c000(&DAT_006ee9c4,param_8);
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(in_stack_00000094 + 0x5c),
       piVar12 != *(int **)(in_stack_00000094 + 0x60))) {
      do {
        iVar7 = *piVar12;
        iVar8 = FUN_005cbe06(iVar7 + 0x38,&param_19);
        if (iVar8 == 0) goto LAB_004c8a8b;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(in_stack_00000094 + 0x60));
    }
    iVar7 = 0;
LAB_004c8a8b:
    if (param_7 < *param_9) {
      iVar8 = *(int *)(param_11 + 8 + param_6[4] * 4);
      if ((*(short *)(iVar8 + 0x78) == 0) && (param_6[5] == 0)) {
        *(undefined4 *)(param_5 + 0x58) = 1;
        *(undefined4 *)(iVar16 + 0x58) = 1;
        *(undefined4 *)(param_10 + 0x58) = 1;
        iVar7 = param_4;
        goto LAB_004c8bba;
      }
      *(undefined4 *)(param_5 + 0x58) = 0;
      *(undefined4 *)(iVar16 + 0x58) = 0;
      *(undefined4 *)(param_10 + 0x58) = 0;
      *(undefined4 *)(param_4 + 0x58) = 0;
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(undefined4 *)(iVar7 + 0x58) = 0;
      if (*(short *)(iVar8 + 0x78) == 0) {
        iVar7 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x500 + param_6[5] * 4);
        *(float *)(param_5 + 0xf0) = *(float *)(iVar7 + 0x9c) * 0.01;
        *(float *)(iVar16 + 0xf0) = *(float *)(iVar7 + 0x94) * 0.01;
      }
      else {
        *(float *)(param_5 + 0xf0) = *(float *)(iVar8 + 0x14c + param_6[5] * 0x18) * 0.01;
        *(float *)(iVar16 + 0xf0) = *(float *)(iVar8 + 0x144 + param_6[5] * 0x18) * 0.01;
      }
    }
    else {
      *(undefined4 *)(param_5 + 0x58) = 1;
      *(undefined4 *)(iVar16 + 0x58) = 1;
      *(undefined4 *)(param_10 + 0x58) = 1;
      *(undefined4 *)(param_4 + 0x58) = 1;
      *(undefined4 *)(iVar6 + 0x58) = 1;
LAB_004c8bba:
      *(undefined4 *)(iVar7 + 0x58) = 1;
    }
    FUN_0059c000("bph%d",param_8);
    iVar7 = in_stack_00000094;
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(in_stack_00000094 + 0x5c),
       piVar12 != *(int **)(in_stack_00000094 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c8c13;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar16 = 0;
LAB_004c8c13:
    if (param_7 < *param_9) {
      if (param_6[4] == 0) {
        piVar12 = *(int **)(param_11 + 0x84);
      }
      else {
        piVar12 = *(int **)(param_11 + 0x80);
      }
      *(undefined4 *)(iVar16 + 0x58) = 0;
      param_5 = CONCAT22(param_5._2_2_,in_FPUControlWord);
      param_16 = (int)ROUND(*(float *)(*(int *)(*piVar12 + param_6[6] * 4) + 0x88));
      FUN_004a3a30(param_16,&param_19);
      if (param_12 != param_13) {
        *param_12 = 0;
        param_13 = param_12;
      }
      FUN_0040abc0();
      FUN_00429880(DAT_007608e0);
      FUN_005b2390();
      iVar7 = *(int *)(iVar16 + 0x108);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
      }
    }
    else {
      *(undefined4 *)(iVar16 + 0x58) = 1;
    }
    iVar7 = in_stack_00000094;
    param_7 = param_8;
  } while (param_8 < 6);
  thunk_FUN_010680c0();
  piVar12 = (int *)FUN_005a98c0(&DAT_006f45f8);
  puVar9 = *(undefined4 **)(iVar7 + 0x6c);
  if (puVar9 != *(undefined4 **)(iVar7 + 0x70)) {
    do {
      (**(code **)(*(int *)*puVar9 + 0xc))(0);
      puVar9 = puVar9 + 1;
    } while (puVar9 != *(undefined4 **)(iVar7 + 0x70));
  }
  if (*(int **)(iVar7 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar7 + 0x7c) + 0xc))(0);
    *(undefined4 *)(iVar7 + 0x7c) = 0;
  }
  if (piVar12 != (int *)0x0) {
    *(int **)(iVar7 + 0x7c) = piVar12;
    (**(code **)(*piVar12 + 0xc))(1);
  }
  iVar6 = param_17;
  iVar16 = *(int *)(iVar7 + 0x40);
  if (*(int *)(iVar16 + 0xbc) == 0) {
    pcVar13 = "CMSLoader";
    *(undefined4 *)(iVar16 + 0xbc) = 8;
    do {
      cVar3 = *pcVar13;
      pcVar13[iVar16 + -0x6f452c] = cVar3;
      pcVar13 = pcVar13 + 1;
    } while (cVar3 != '\0');
  }
  FUN_004c9d30(param_17,iVar7);
  uVar14 = 0;
  param_6 = (uint *)(iVar6 + 0x28);
  do {
    uVar14 = uVar14 + 1;
    FUN_0059c000("SELECT%d",uVar14);
    if ((param_19 != '\0') &&
       (piVar12 = *(int **)(iVar7 + 0x5c), piVar12 != *(int **)(iVar7 + 0x60))) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&param_19);
        if (iVar6 == 0) goto LAB_004c8de9;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar16 = 0;
LAB_004c8de9:
    *param_6 = iVar16;
    if (iVar16 != 0) {
      *(undefined4 *)(iVar16 + 0x58) = 1;
    }
    param_6 = (uint *)((int *)param_6 + 1);
  } while (uVar14 < 6);
  piVar12 = *(int **)(iVar7 + 0x5c);
  if (piVar12 != *(int **)(iVar7 + 0x60)) {
    do {
      iVar16 = *piVar12;
      iVar6 = FUN_005cbe06(iVar16 + 0x38,&PTR_DAT_006f45dc);
      if (iVar6 == 0) goto LAB_004c8e31;
      piVar12 = piVar12 + 1;
    } while (piVar12 != *(int **)(iVar7 + 0x60));
  }
  iVar16 = 0;
LAB_004c8e31:
  if (*(int *)(*(int *)(DAT_00727c20 + 4) + 0x614) == 0) {
    FUN_005b2390();
    iVar16 = *(int *)(iVar16 + 0x108);
    if (iVar16 == 0) goto LAB_004c8e9f;
    *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar16 + 4);
  }
  else {
    FUN_005b2390();
    iVar16 = *(int *)(iVar16 + 0x108);
    if (iVar16 == 0) goto LAB_004c8e9f;
    *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar16 + 4);
  }
  *(undefined4 *)(iVar16 + 0x18) = 1;
  *(undefined4 *)(iVar16 + 0x1c) = 0;
  *(undefined4 *)(iVar16 + 0x20) = 0;
  *(undefined4 *)(iVar16 + 0x24) = 0x3fc00000;
LAB_004c8e9f:
  FUN_005a9a30(iVar7,&DAT_006f45d8,0);
  FUN_005a9a30(iVar7,&PTR_DAT_006f45d4,0);
  piVar12 = *(int **)(iVar7 + 0x5c);
  if (piVar12 != *(int **)(iVar7 + 0x60)) {
    do {
      iVar16 = *piVar12;
      iVar6 = FUN_005cbe06(iVar16 + 0x38,&DAT_006f45f8);
      if (iVar6 == 0) goto LAB_004c8ee1;
      piVar12 = piVar12 + 1;
    } while (piVar12 != *(int **)(iVar7 + 0x60));
  }
  iVar16 = 0;
LAB_004c8ee1:
  if ((_DAT_007a1ea4 & 1) == 0) {
    DAT_007a1ea0 = *(undefined4 *)(iVar16 + 0xa4);
    _DAT_007a1ea4 = _DAT_007a1ea4 | 1;
  }
  piVar12 = *(int **)(iVar7 + 0x5c);
  if (*(int *)(param_17 + 0x58) == 0) {
    if (piVar12 != *(int **)(iVar7 + 0x60)) {
      do {
        piVar15 = (int *)*piVar12;
        iVar16 = FUN_005cbe06(piVar15 + 0xe,&DAT_006f45f8);
        if (iVar16 == 0) goto LAB_004c8f37;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    piVar15 = (int *)0x0;
LAB_004c8f37:
    piVar15[0x29] = 0x3ea00000;
    piVar12 = *(int **)(iVar7 + 0x5c);
    if (piVar12 != *(int **)(iVar7 + 0x60)) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&PTR_DAT_006f45dc);
        if (iVar6 == 0) goto LAB_004c8f71;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar16 = 0;
LAB_004c8f71:
    *(undefined4 *)(iVar16 + 0x58) = 1;
    puVar9 = *(undefined4 **)(iVar7 + 0x6c);
    if (puVar9 != *(undefined4 **)(iVar7 + 0x70)) {
      do {
        (**(code **)(*(int *)*puVar9 + 0xc))(0);
        puVar9 = puVar9 + 1;
      } while (puVar9 != *(undefined4 **)(iVar7 + 0x70));
    }
    if (*(int **)(iVar7 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar7 + 0x7c) + 0xc))(0);
      *(undefined4 *)(iVar7 + 0x7c) = 0;
    }
    *(int **)(iVar7 + 0x7c) = piVar15;
    (**(code **)(*piVar15 + 0xc))(1);
  }
  else {
    if (piVar12 != *(int **)(iVar7 + 0x60)) {
      do {
        piVar15 = (int *)*piVar12;
        iVar16 = FUN_005cbe06(piVar15 + 0xe,&PTR_DAT_006f45dc);
        if (iVar16 == 0) goto LAB_004c8fe4;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    piVar15 = (int *)0x0;
LAB_004c8fe4:
    puVar9 = *(undefined4 **)(iVar7 + 0x6c);
    if (puVar9 != *(undefined4 **)(iVar7 + 0x70)) {
      do {
        (**(code **)(*(int *)*puVar9 + 0xc))(0);
        puVar9 = puVar9 + 1;
      } while (puVar9 != *(undefined4 **)(iVar7 + 0x70));
    }
    if (*(int **)(iVar7 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar7 + 0x7c) + 0xc))(0);
      *(undefined4 *)(iVar7 + 0x7c) = 0;
    }
    if (piVar15 != (int *)0x0) {
      *(int **)(iVar7 + 0x7c) = piVar15;
      (**(code **)(*piVar15 + 0xc))(1);
    }
    piVar12 = *(int **)(iVar7 + 0x5c);
    if (piVar12 != *(int **)(iVar7 + 0x60)) {
      do {
        iVar16 = *piVar12;
        iVar6 = FUN_005cbe06(iVar16 + 0x38,&DAT_006f45f8);
        if (iVar6 == 0) goto LAB_004c9051;
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(iVar7 + 0x60));
    }
    iVar16 = 0;
LAB_004c9051:
    *(undefined4 *)(iVar16 + 0xa4) = DAT_007a1ea0;
  }
  *(undefined4 *)(param_17 + 100) = 0;
  if (param_12 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

