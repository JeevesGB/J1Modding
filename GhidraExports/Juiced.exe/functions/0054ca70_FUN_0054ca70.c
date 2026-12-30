// FUN_0054ca70 at 0054ca70

undefined4
FUN_0054ca70(int *param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6,int param_7,undefined4 *param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int unaff_EDI;
  bool bVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  FUN_00552990(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11);
  iVar5 = DAT_0075e02c;
  iVar15 = DAT_007181d4;
  bVar16 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *param_1 = (int)&PTR_LAB_006f8fd0;
  if (bVar16) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  piVar1 = param_1 + 0xf;
  *piVar1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = iVar5;
  if (iVar5 == iVar15) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00515280(param_1 + 0xe);
  piVar10 = param_1;
  if (*(int *)(param_1[2] + 8) != 0) {
    piVar10 = *(int **)(param_1[2] + 8);
    piVar2 = (int *)(*(int *)(piVar10[1] + 4) + 8 + (int)piVar10);
    *piVar2 = *piVar2 + 1;
  }
  (**(code **)(*piVar10 + 4))(0x29,0,param_1 + 0xd);
  iVar15 = *(int *)(piVar10[1] + 4);
  piVar2 = (int *)(iVar15 + 8 + (int)piVar10);
  *piVar2 = *piVar2 + -1;
  uVar13 = *(uint *)(iVar15 + 8 + (int)piVar10);
  puVar11 = (undefined4 *)(iVar15 + 4 + (int)piVar10);
  if (((uVar13 & 0xfffffff) == 0) || ((uVar13 & 0x40000000) != 0)) {
    if ((int)uVar13 < 0) {
      (**(code **)*puVar11)(0);
    }
    else {
      (**(code **)*puVar11)(1);
    }
  }
  FUN_00591800(piVar1);
  iVar15 = param_1[4] - iRam0000010b >> 5;
  uVar13 = (uint)(*(int *)(iRam00000107 + 0x684) == 0x10000);
  param_7 = iVar15;
  param_8 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar10 = (int *)(**(code **)(*(int *)*param_8 + 4))(0x18,8);
  if (piVar10 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EDI != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(iRam000c0008 + 2000);
    piVar10[5] = uVar13;
    *piVar10 = 0;
    piVar10[2] = 0;
    piVar10[4] = 0;
    piVar10[1] = iVar15;
    piVar10[3] = 0x10;
    (**(code **)(*piVar2 + 0x68))(piVar2,iVar15 << 4,(-(uVar13 != 0) & 0x10U) + 8,0,1,piVar10,0);
  }
  piRam000c004c = piVar10;
  puVar11 = (undefined4 *)FUN_005425c0(&param_5);
  if (iVar15 != 0) {
    param_5 = 0;
    param_3 = iVar15;
    param_4 = puVar11;
    do {
      uVar17 = *(undefined4 *)(iRam000c000c + param_5);
      uVar3 = *(undefined4 *)(iRam000c000c + param_5 + 4);
      uVar4 = *(undefined4 *)(iRam000c000c + param_5 + 8);
      uVar6 = FUN_005c9ea0();
      uVar7 = FUN_005c9ea0();
      uVar8 = FUN_005c9ea0();
      uVar9 = FUN_005c9ea0();
      puVar11 = (undefined4 *)param_1[0x10];
      uVar18 = CONCAT13(uVar9,CONCAT21(CONCAT11(uVar6,uVar7),uVar8));
      if (puVar11 == (undefined4 *)param_1[0x12]) {
        param_6 = (undefined4 *)0x1;
        param_2 = (int)puVar11 - *piVar1 >> 4;
        piVar10 = (int *)&param_6;
        if (param_2 != 0) {
          piVar10 = &param_2;
        }
        param_2 = *piVar10 + param_2;
        if (param_2 == 0) {
          param_6 = (undefined4 *)0x0;
        }
        else {
          param_6 = (undefined4 *)FUN_004eea60(param_2 * 0x10);
        }
        puVar12 = param_6;
        for (puVar14 = (undefined4 *)*piVar1; puVar14 != puVar11; puVar14 = puVar14 + 4) {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = *puVar14;
            puVar12[1] = puVar14[1];
            puVar12[2] = puVar14[2];
            puVar12[3] = puVar14[3];
          }
          puVar12 = puVar12 + 4;
        }
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = uVar17;
          puVar12[1] = uVar3;
          puVar12[2] = uVar4;
          puVar12[3] = uVar18;
        }
        if (*piVar1 != 0) {
          FUN_0059ade0();
        }
        *piVar1 = (int)param_6;
        param_1[0x10] = (int)(puVar12 + 4);
        param_1[0x12] = (int)(param_6 + param_2 * 4);
      }
      else {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = uVar17;
          puVar11[1] = uVar3;
          puVar11[2] = uVar4;
          puVar11[3] = uVar18;
        }
        param_1[0x10] = param_1[0x10] + 0x10;
      }
      param_5 = param_5 + 0x20;
      *param_4 = uVar17;
      param_4[1] = uVar3;
      puVar11 = param_4 + 4;
      param_3 = param_3 + -1;
      param_4[2] = uVar4;
      param_4[3] = uVar18;
      param_4 = puVar11;
    } while (param_3 != 0);
  }
  piVar1 = piRam000c004c;
  if ((piRam000c004c[4] != 0) && (piVar10 = (int *)*piRam000c004c, piVar10 != (int *)0x0)) {
    (**(code **)(*piVar10 + 0x30))(piVar10);
    piVar1[4] = 0;
  }
  return 0xc0000;
}

