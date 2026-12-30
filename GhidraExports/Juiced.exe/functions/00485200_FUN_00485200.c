// FUN_00485200 at 00485200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00485200(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int extraout_EDX;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar13;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  char *pcStack_c8;
  float afStack_c0 [2];
  undefined4 *puStack_b8;
  uint uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int *piStack_a0;
  char *pcStack_98;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  int iStack_4c;
  int iStack_48;
  uint uStack_40;
  int iStack_2c;
  undefined4 *puStack_18;
  int iStack_14;
  int iStack_8;
  
  param_1[0x10d] = param_4;
  iVar9 = SUB_0075dc74;
  *param_1 = &PTR_FUN_006f2ac4;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x117] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[1] = 1;
  param_1[0x127] = 0xffffffff;
  param_1[0x128] = 0xffffffff;
  param_1[0x129] = 0xffffffff;
  param_1[0x12a] = 0xffffffff;
  param_1[299] = 0xffffffff;
  param_1[300] = 0xffffffff;
  param_1[0x12d] = 0xffffffff;
  param_1[0x12e] = 0xffffffff;
  param_1[0x137] = 1;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x136] = 0;
  param_1[0x138] = 0;
  param_1[0x142] = 0;
  param_1[0x144] = in_stack_00000024;
  iVar6 = *param_5;
  param_1[0x139] = param_5;
  param_5[0x1b] = 0;
  if (in_stack_00000028 != 0) {
    param_5[0x1d] = 0;
    fVar3 = (float)param_5[0x1d];
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    param_5[0x1d] = (int)fVar3;
    param_5[0x1f] = 0;
    fVar3 = (float)param_5[0x1f];
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    iStack_64 = 0x41700000;
    param_5[0x1f] = (int)fVar3;
    puStack_68 = (undefined4 *)0x485354;
    FUN_0048ee70();
    iVar9 = extraout_EDX;
  }
  uStack_70 = *(undefined4 *)(iVar9 + 0xc);
  iStack_64 = 0;
  puStack_68 = &stack0x00000024;
  puStack_6c = &DAT_006eda14;
  piStack_74 = (int *)0x48536b;
  FUN_004f96d0();
  piVar12 = param_5;
  piStack_74 = (int *)0x1;
  puStack_78 = &param_5;
  iStack_7c = iVar6 + 0x1c;
  piStack_80 = param_5;
  uStack_84 = 0x485386;
  FUN_004f96d0();
  uStack_84 = 0;
  puStack_88 = (undefined1 *)&param_2;
  iVar6 = FUN_004f96d0();
  if (iVar6 == 0) {
    return param_1;
  }
  iVar6 = *(int *)(piVar12[1] + 4);
  piVar2 = (int *)(iVar6 + 8 + (int)piVar12);
  *piVar2 = *piVar2 + -1;
  uVar8 = *(uint *)(iVar6 + 8 + (int)piVar12);
  puVar11 = (undefined4 *)(iVar6 + 4 + (int)piVar12);
  if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
    if ((int)uVar8 < 0) {
      pcStack_98 = (char *)0x4853d2;
      (**(code **)*puVar11)();
    }
    else {
      pcStack_98 = (char *)0x4853da;
      (**(code **)*puVar11)();
    }
  }
  param_1[0x11f] = 0xffffffff;
  param_1[0x120] = 0xffffffff;
  param_1[0x13c] = 0;
  FUN_0040d590();
  piVar12 = piStack_80 + 0x27;
  pcStack_98 = "\nLoading car - %s\n";
  FUN_0059ad40();
  pcStack_98 = (char *)0x1;
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 0;
  puStack_b0 = (undefined4 *)0x485440;
  piStack_a8 = piVar12;
  piStack_a0 = param_1 + 3;
  FUN_00534d40();
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 1;
  FUN_0040d6d0();
  if (iStack_8 != 0) {
    iVar6 = *(int *)(*(int *)(iStack_8 + 4) + 4);
    piVar12 = (int *)(iVar6 + 8 + iStack_8);
    *piVar12 = *piVar12 + -1;
    uVar8 = *(uint *)(iVar6 + 8 + iStack_8);
    puVar11 = (undefined4 *)(iVar6 + 4 + iStack_8);
    if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
      if ((int)uVar8 < 0) {
        pcStack_98 = (char *)0x485483;
        (**(code **)*puVar11)();
      }
      else {
        pcStack_98 = (char *)0x48548b;
        (**(code **)*puVar11)();
      }
    }
  }
  param_1[2] = iStack_14;
  if (iStack_14 == 0) {
    param_1[2] = 1;
  }
  pcStack_98 = "_CHASS";
  FUN_005348f0();
  pcStack_98 = "_BRKLIGHT";
  FUN_005348f0();
  if (iStack_7c == 0) {
    param_1[0xf] = 0;
  }
  else {
    param_1[0xf] = iStack_7c + -4;
    *(uint *)(iStack_7c + 0xbc) = *(uint *)(iStack_7c + 0xbc) | 4;
  }
  pcStack_98 = "_REVLIGHT";
  FUN_005348f0();
  if (puStack_78 == (undefined4 *)0x0) {
    param_1[0x15] = 0;
  }
  else {
    param_1[0x15] = puStack_78 + -1;
    puStack_78[0x2f] = puStack_78[0x2f] | 4;
  }
  pcStack_98 = "HLIGHTON_R";
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  FUN_005348f0();
  if (iStack_2c == 0) {
    param_1[0x12] = 0;
  }
  else {
    param_1[0x12] = iStack_2c;
  }
  pcStack_98 = "HLIGHTON_L";
  FUN_005348f0();
  if (iStack_2c == 0) {
    param_1[0x13] = 0;
  }
  else {
    param_1[0x13] = iStack_2c;
  }
  pcStack_98 = "RBRKLIGHTON_R";
  FUN_005348f0();
  if (iStack_2c == 0) {
    param_1[0x10] = 0;
  }
  else {
    param_1[0x10] = iStack_2c;
  }
  pcStack_98 = "RBRKLIGHTON_L";
  FUN_005348f0();
  if (iStack_2c == 0) {
    param_1[0x11] = 0;
  }
  else {
    param_1[0x11] = iStack_2c;
  }
  pcStack_98 = "LIGHTSON";
  FUN_005348f0();
  if (iStack_2c == 0) {
    param_1[0x14] = 0;
  }
  else {
    param_1[0x14] = iStack_2c + -4;
  }
  if (param_1[0x10] != 0) {
    *(undefined4 *)(param_1[0x10] + 0xa4) = 0;
  }
  if (param_1[0x11] != 0) {
    *(undefined4 *)(param_1[0x11] + 0xa4) = 0;
  }
  pcStack_98 = "BONNET_CAM";
  param_1[0x121] = 0;
  param_1[0x122] = 0x42b40000;
  param_1[0x123] = 0x42a00000;
  FUN_005348f0();
  if (piStack_74 != (int *)0x0) {
    param_1[0x121] = piStack_74[4];
    param_1[0x122] = piStack_74[8];
    param_1[0x123] = piStack_74[0xc];
    iVar6 = *(int *)(*piStack_74 + 4);
    piVar12 = (int *)(iVar6 + 4 + (int)piStack_74);
    *piVar12 = *piVar12 + -1;
    puVar11 = (undefined4 *)(iVar6 + (int)piStack_74);
    uVar8 = puVar11[1];
    if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
      if ((int)uVar8 < 0) {
        pcStack_98 = (char *)0x485642;
        (**(code **)*puVar11)();
      }
      else {
        pcStack_98 = (char *)0x48564a;
        (**(code **)*puVar11)();
      }
    }
  }
  iVar6 = param_1[3];
  *(undefined4 *)(iVar6 + 0x10) = *puStack_18;
  *(undefined4 *)(iVar6 + 0x20) = puStack_18[1];
  *(undefined4 *)(iVar6 + 0x30) = puStack_18[2];
  FUN_00534170();
  puVar11 = (undefined4 *)FUN_0059af90();
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    pcStack_98 = (char *)0x485682;
    EnterCriticalSection(DAT_0079d2b8);
  }
  puStack_6c = (undefined *)(uint)bVar13;
  pcStack_98 = (char *)0x178;
  iVar6 = (**(code **)(*(int *)*puVar11 + 4))();
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (piStack_74 != (int *)0x0) {
    piStack_a0 = (int *)0x4856bb;
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    piStack_a0 = (int *)0x0;
    piStack_a8 = (int *)0x4856d4;
    iStack_a4 = iVar6;
    iVar6 = FUN_00489d00();
  }
  param_1[0x10c] = iVar6;
  if (*(int *)(iVar6 + 0x48) == 0) {
    if ((*(int *)(iVar6 + 0x4c) == 0) || (*(int *)(iVar6 + 0x50) == 0)) {
      piStack_a0 = (int *)0x6f2afc;
      iStack_a4 = 0x485796;
      FUN_005348f0();
      iVar6 = param_1[5];
      if (iVar6 == 0) goto LAB_004857b0;
      param_1[7] = *(undefined4 *)(iVar6 + 0x10);
      param_1[8] = *(undefined4 *)(iVar6 + 0x20);
      param_1[9] = *(undefined4 *)(iVar6 + 0x30);
      goto LAB_004857b9;
    }
    piStack_a0 = (int *)0x6f2afc;
    iStack_a4 = 0x48572e;
    FUN_005348f0();
    iVar6 = param_1[5];
    if (iVar6 == 0) {
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[7] = 0;
    }
    else {
      param_1[7] = *(undefined4 *)(iVar6 + 0x10);
      param_1[8] = *(undefined4 *)(iVar6 + 0x20);
      param_1[9] = *(undefined4 *)(iVar6 + 0x30);
    }
    piStack_a0 = (int *)0x6f2af0;
    iStack_a4 = 0x485761;
    FUN_005348f0();
    iVar6 = param_1[6];
    if (iVar6 == 0) {
      param_1[0xd] = 0;
      param_1[0xc] = 0;
      param_1[0xb] = 0;
    }
    else {
      param_1[0xb] = *(undefined4 *)(iVar6 + 0x10);
      param_1[0xc] = *(undefined4 *)(iVar6 + 0x20);
      param_1[0xd] = *(undefined4 *)(iVar6 + 0x30);
    }
  }
  else {
    piStack_a0 = (int *)0x6f2b08;
    iStack_a4 = 0x4856f3;
    FUN_005348f0();
    iVar6 = param_1[5];
    if (iVar6 == 0) {
LAB_004857b0:
      param_1[7] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
    }
    else {
      param_1[7] = *(undefined4 *)(iVar6 + 0x10);
      param_1[8] = *(undefined4 *)(iVar6 + 0x20);
      param_1[9] = *(undefined4 *)(iVar6 + 0x30);
    }
LAB_004857b9:
    param_1[6] = 0;
  }
  piStack_a0 = param_1;
  iStack_a4 = 0x4857ca;
  FUN_00484f40();
  iStack_a4 = 1;
  piStack_a8 = param_1;
  uStack_ac = 0x4857dc;
  FUN_00484f40();
  uStack_ac = 0;
  puStack_b0 = param_1;
  uStack_b4 = 0x4857ed;
  FUN_00484f40();
  uStack_b4 = 1;
  puStack_b8 = param_1;
  afStack_c0[1] = 6.643723e-39;
  FUN_00484f40();
  piVar12 = piStack_a8;
  afStack_c0[0] = 1.4013e-45;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x5b] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x65] = 0;
  param_1[0x62] = 0;
  thunk_FUN_00409313();
  pcStack_c8 = "cars\\%s";
  FUN_0059c000();
  FUN_0059c000("dynamic_%s.txt",piVar12 + 7);
  if (piVar12[0x134] == 0) {
    pcStack_c8 = (char *)0x0;
    thunk_FUN_00409313();
  }
  if (piVar12[0x134] == 0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    piVar2 = (int *)(piVar12[0x134] + 4);
    *piVar2 = *piVar2 + 1;
    puVar11 = (undefined4 *)piVar12[0x134];
  }
  puVar7 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    pcStack_c8 = (char *)0x4858c6;
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcStack_c8 = (char *)0x188;
  iVar6 = (**(code **)(*(int *)*puVar7 + 4))();
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (iStack_a4 != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)FUN_004f38f0(puVar11);
  }
  puVar11[1] = puVar11[1] + -1;
  uVar8 = puVar11[1];
  if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
    if ((int)uVar8 < 0) {
      (**(code **)*puVar11)(0);
    }
    else {
      (**(code **)*puVar11)(1);
    }
  }
  uVar8 = 0;
  if ((int)(puVar7[0x3e] - puVar7[0x3d]) >> 2 != 0) {
    do {
      if (uVar8 < (uint)((int)(puVar7[0x3e] - puVar7[0x3d]) >> 2)) {
        iVar6 = *(int *)(puVar7[0x3d] + uVar8 * 4);
      }
      else {
        iVar6 = 0;
      }
      if (*(int *)(iVar6 + 0x38) == 2) {
        if (uVar8 < (uint)((int)(puVar7[0x3e] - puVar7[0x3d]) >> 2)) {
          iVar6 = *(int *)(puVar7[0x3d] + uVar8 * 4);
        }
        else {
          iVar6 = 0;
        }
        *(undefined4 *)(param_1[0x139] + 0x78) = *(undefined4 *)(iVar6 + 0x54);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((int)(puVar7[0x3e] - puVar7[0x3d]) >> 2));
  }
  iVar6 = (int)(puVar7[0x1b] - puVar7[0x1a]) >> 0x1f;
  uStack_40 = 0;
  if ((int)(puVar7[0x1b] - puVar7[0x1a]) / 0x28 + iVar6 != iVar6) {
    iStack_48 = 0;
    do {
      if (uStack_40 < (uint)((int)(puVar7[0x1b] - puVar7[0x1a]) / 0x28)) {
        puVar11 = (undefined4 *)(puVar7[0x1a] + iStack_48);
      }
      else {
        puVar11 = (undefined4 *)0x0;
      }
      iVar6 = puVar11[9];
      *puVar11 = param_1[iVar6 * 0x27 + 0x69];
      puVar11[2] = param_1[iVar6 * 0x27 + 0x6b];
      iVar9 = FUN_004eef80();
      if (((iVar9 != 0) && (*(int *)(iVar9 + 0x38) == 2)) && (0.0 < *(float *)(iVar9 + 0x3c))) {
        fVar3 = ((float)puVar7[0x34] / *(float *)(iVar9 + 0x3c)) * *(float *)(iVar9 + 0x44) * 1000.0
        ;
        puVar11[8] = fVar3 + (float)puVar11[1];
        param_1[(iVar6 + 3) * 0x27] = -fVar3;
      }
      iStack_48 = iStack_48 + 0x28;
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 < (uint)((int)(puVar7[0x1b] - puVar7[0x1a]) / 0x28));
  }
  if (iStack_4c == 0) {
    fVar3 = (float)param_1[0x6b];
    fVar4 = (float)param_1[0xb9];
    fVar5 = (float)param_1[0xb9];
    puVar7[0x33] = puVar7[0x33];
    puVar7[0x32] = ((fVar3 - fVar4) * (float)puVar7[0x61] + fVar5) * 0.01;
    puVar7[0x30] = puVar7[0x30];
    puVar7[0x31] = puVar7[0x31];
  }
  if (DAT_0075df20 != 0) {
    if (DAT_0075df24 != 0) {
      iVar6 = DAT_0075df24;
      if (DAT_0075df24 == 4) {
        iVar6 = -1;
      }
      FUN_0048ef20(unaff_EBX,DAT_0075df24 == 4,iVar6);
    }
    *(undefined1 *)((int)unaff_EBX + 0xf) = 1;
  }
  FUN_0048dfe0();
  param_1[100] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  if ((char)unaff_EBX[4] != -1) {
    param_1[0x61] = 1;
  }
  if ((*(char *)((int)unaff_EBX + 0x11) != -1) || (*(int *)(*unaff_EBX + 0x14) != 0)) {
    param_1[0x60] = 1;
  }
  if ((char)unaff_EBX[4] != -1) {
    if ((float)unaff_EBX[0x21] == 0.0) {
      param_1[0x66] = 1;
    }
    else {
      param_1[0x66] = 0;
    }
  }
  puVar11 = (undefined4 *)FUN_0059af90();
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar6 = (**(code **)(*(int *)*puVar11 + 4))(0x39c,8);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar13) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_004f68c0();
  }
  param_1[0x5a] = uVar10;
  if (*(int *)(unaff_EDI + 0x24) != 0) {
    FUN_0053de80(uVar10);
    if (DAT_0075df6c == 0) {
LAB_00485c7a:
      if ((DAT_0075df64 != 0) && ((DAT_0075df68 == 1 && (DAT_00727ce4 == 0)))) {
LAB_00485c8c:
        *(undefined4 *)(param_1[0x5a] + 0x78) = 0;
      }
    }
    else if (DAT_0075df64 != 0) {
      if ((DAT_0075df68 != 0) || (DAT_00727d1c != 0)) goto LAB_00485c7a;
      goto LAB_00485c8c;
    }
  }
  puVar7[1] = puVar7[1] + -1;
  uVar8 = puVar7[1];
  if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
    if ((int)uVar8 < 0) {
      (**(code **)*puVar7)(0);
    }
    else {
      (**(code **)*puVar7)(1);
    }
  }
  if (unaff_EBX == (int *)0x1) {
    FUN_004869f0();
  }
  else {
    FUN_00486ad0();
  }
  iVar6 = param_1[0x5a];
  *(undefined4 *)(iVar6 + 0x338) = 0;
  *(undefined4 *)(iVar6 + 0x340) = 0;
  *(undefined4 *)(iVar6 + 0x33c) = 0;
  param_1[0x10e] = 1;
  FUN_004f7380();
  piStack_a0 = (int *)0x0;
  pcStack_98 = (char *)0x0;
  FUN_004f2e90(1);
  *(undefined4 *)(param_1[0x5a] + 0x364) = 0;
  param_1[0x10f] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x116] = 0;
  param_1[0x5f] = 0;
  param_1[0x126] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  puVar11 = (undefined4 *)FUN_0059af90();
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar6 = (**(code **)(*(int *)*puVar11 + 4))(0x20,8);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar13) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0049f230();
  }
  puVar11 = puStack_68;
  param_1[0x143] = uVar10;
  if (puStack_68[9] == 0) {
    param_1[0x19] = 0;
    param_1[0x135] = 0;
    param_1[0x125] = 0;
    goto LAB_004860fd;
  }
  puVar7 = (undefined4 *)FUN_0059af90();
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  uStack_b4 = (uint)bVar13;
  iVar6 = (**(code **)(*(int *)*puVar7 + 4))(0x10c,8);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (uStack_b4 != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0048f6a0();
  }
  param_1[0x19] = uVar10;
  iVar6 = 0;
  iStack_64 = 0;
  iVar9 = 0;
  if (puVar11[3] != 0) {
    *(int *)(puVar11[3] + 4) = *(int *)(puVar11[3] + 4) + 1;
    puVar7 = (undefined4 *)puVar11[3];
    iVar9 = puVar7[0x16];
    iStack_64 = *(int *)(iVar9 + 0x170);
    iVar6 = *(int *)(iVar9 + 0x184);
    iVar9 = *(int *)(iVar9 + 0x174);
    puVar7[1] = puVar7[1] + -1;
    uVar8 = puVar7[1];
    if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
      if ((int)uVar8 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  puVar7 = param_1 + 0x133;
  *puVar7 = 0;
  param_1[0x134] = 0;
  if ((iStack_64 == 0) && (iVar6 == 0)) {
    if (param_1[4] == 0) {
      uVar10 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = param_1[4] + -4;
      uVar10 = 0;
    }
  }
  else {
    if (param_1[4] == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1[4] + -4;
    }
    FUN_00530c80(puVar11,iVar6,1,puVar7);
    if (param_1[4] == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1[4] + -4;
    }
    puVar7 = param_1 + 0x134;
    uVar10 = 2;
  }
  FUN_00530c80(puVar11,iVar6,uVar10,puVar7);
  FUN_004850f0();
  if (iStack_64 == 0) {
    param_1[0x132] = 0;
    if (iVar9 != 0) goto LAB_00486065;
    if (param_1[0x13] != 0) {
      *(undefined4 *)(param_1[0x13] + 0xa4) = 0;
    }
    if (param_1[0x12] != 0) {
      *(undefined4 *)(param_1[0x12] + 0xa4) = 0;
    }
    if (param_1[0x14] != 0) {
      puVar1 = (uint *)(param_1[0x14] + 0xc0);
      *puVar1 = *puVar1 | 4;
    }
    if (param_1[0x132] != 0) {
      *(undefined4 *)(param_1[0x132] + 0xc) = 0;
    }
  }
  else {
    if (param_1[4] == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)(param_1[4] + -4);
    }
    (**(code **)(*piVar12 + 4))(&puStack_88,&pcStack_98);
    piStack_a0 = (int *)((float)piStack_a0 * 1.2);
    if (param_1[4] == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)(param_1[4] + -4);
    }
    (**(code **)(*piVar12 + 4))(&puStack_b0,afStack_c0);
    afStack_c0[0] = (afStack_c0[0] - (float)puStack_b0) * 3.0 + afStack_c0[0];
    puStack_b0 = (undefined4 *)((float)piStack_a0 * 0.8);
    puStack_b8 = (undefined4 *)((float)puStack_b8 * _DAT_00724468);
    pcStack_c8 = (char *)((float)pcStack_c8 * _DAT_00724468);
    FUN_0050fc10("headlight_b",&piStack_74);
    piVar12 = piStack_74;
    puVar11 = param_1 + 0x132;
    FUN_00530b60(param_1[4],&puStack_b8,&pcStack_c8,0,piStack_74,puVar11);
    (**(code **)(*(int *)*puVar11 + 8))(1,piVar12,0,1);
    iStack_7c = -0x9d9f84;
    (**(code **)(*(int *)*puVar11 + 0xc))(&iStack_7c);
    thunk_FUN_00419ca3();
LAB_00486065:
    param_1[0x116] = 1;
    if (param_1[0x13] != 0) {
      *(undefined4 *)(param_1[0x13] + 0xa4) = 1;
    }
    if (param_1[0x12] != 0) {
      *(undefined4 *)(param_1[0x12] + 0xa4) = 1;
    }
    if (param_1[0x14] != 0) {
      puVar1 = (uint *)(param_1[0x14] + 0xc0);
      *puVar1 = *puVar1 & 0xfffffffb;
    }
    if (param_1[0x132] != 0) {
      *(undefined4 *)(param_1[0x132] + 0xc) = 1;
    }
  }
  if (puStack_6c != (undefined *)0x0) {
    uVar10 = FUN_0049fab0(param_1,uStack_70);
    param_1[0x125] = uVar10;
  }
  FUN_005052c0(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x20) + 0x7c));
  uVar10 = FUN_00419db0(param_1[4]);
  param_1[0x135] = uVar10;
LAB_004860fd:
  switch(*(undefined4 *)pcStack_c8) {
  case 5:
  case 7:
  case 0xb:
  case 0x13:
  case 0x23:
    param_1[0x118] = 0x3dcccccd;
    break;
  default:
    param_1[0x118] = 0x3f000000;
  }
  iVar6 = *(int *)(unaff_EBX[1] + 4);
  piVar12 = (int *)(iVar6 + 8 + (int)unaff_EBX);
  *piVar12 = *piVar12 + -1;
  puVar11 = (undefined4 *)(iVar6 + 4 + (int)unaff_EBX);
  uVar8 = puVar11[1];
  if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
    if ((int)uVar8 < 0) {
      (**(code **)*puVar11)(0);
    }
    else {
      (**(code **)*puVar11)(1);
    }
  }
  param_1[0x67] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  (**(code **)*puStack_68)(param_1[3]);
  return param_1;
}

