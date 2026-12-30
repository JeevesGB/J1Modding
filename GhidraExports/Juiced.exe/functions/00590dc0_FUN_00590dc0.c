// FUN_00590dc0 at 00590dc0

int * FUN_00590dc0(int *param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *unaff_EBP;
  uint uVar10;
  int *unaff_EDI;
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined *puVar14;
  undefined *puVar15;
  int *piVar16;
  int *piVar17;
  int iStack_50;
  undefined *puStack_4c;
  int *piStack_48;
  undefined *puStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 local_c [3];
  
  local_c[0] = 0;
  if (param_2 != 0) {
    param_1[1] = (int)&DAT_006fb468;
    param_1[0x1c] = (int)&PTR_FUN_006ee1bc;
    param_1[0x1d] = 1;
  }
  piStack_2c = (int *)0x590df4;
  FUN_00590b70();
  *param_1 = (int)&PTR_LAB_006fb478;
  iVar5 = DAT_007181d4;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_006fb470;
  iVar3 = DAT_0075e02c;
  iVar7 = DAT_0075e02c + 1;
  if (DAT_0075e02c == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar11 = DAT_0075e02c == iVar5;
  piVar1 = param_1 + 0x10;
  *piVar1 = 0;
  param_1[0x11] = 0;
  param_1[0x12] = iVar3;
  if (bVar11) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar8 = iVar3 + 2;
  param_1[0x13] = 0;
  if (iVar7 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = iVar7;
  if (iVar7 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar3 + 3;
  param_1[0x17] = 0;
  if (iVar8 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = iVar8;
  if (iVar8 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e768 = DAT_0075e768 + 1;
  param_1[0x1b] = 0;
  piStack_2c = (int *)0x590e92;
  CoInitialize((LPVOID)0x0);
  piVar13 = param_1 + 0xf;
  piStack_30 = (int *)&DAT_006e8614;
  uStack_34 = 0x800;
  piStack_38 = (int *)DAT_0075e7b0;
  uStack_3c = 0x590ead;
  piStack_2c = piVar13;
  iVar5 = DirectInput8Create();
  if (-1 < iVar5) {
    piStack_38 = (int *)*piVar13;
    piStack_2c = param_1;
    piStack_30 = (int *)&LAB_00590c10;
    uStack_34 = 4;
    uStack_3c = 0x590ec7;
    iVar5 = (**(code **)(*piStack_38 + 0x10))();
    if (-1 < iVar5) {
      piStack_48 = (int *)*piVar13;
      uStack_3c = 0;
      puStack_40 = local_c;
      puStack_44 = &DAT_006e8564;
      puStack_4c = (undefined *)0x590ee2;
      iVar5 = (**(code **)(*piStack_48 + 0xc))();
      if (-1 < iVar5) {
        puStack_4c = &DAT_006e8444;
        iVar5 = (**(code **)(*unaff_EBP + 0x2c))();
        if (-1 < iVar5) {
          piVar17 = *(int **)(DAT_0075e77c + 0xc);
          iVar5 = (**(code **)(*unaff_EDI + 0x34))(unaff_EDI,piVar17,0x16);
          piVar4 = piStack_30;
          if (iVar5 < 0) goto LAB_00590f80;
          (**(code **)(*piStack_30 + 0x1c))();
          piVar9 = &iStack_50;
          puVar15 = &DAT_006e8574;
          iStack_50 = 0;
          iVar5 = (**(code **)(*(int *)*piVar13 + 0xc))((int *)*piVar13,&DAT_006e8574,piVar9,0);
          if (-1 < iVar5) {
            puVar14 = &DAT_006e845c;
            piVar13 = piVar4;
            iVar5 = (**(code **)(*piVar4 + 0x2c))(piVar4,&DAT_006e845c);
            if (-1 < iVar5) {
              uVar12 = 10;
              iVar5 = (**(code **)(*piVar9 + 0x34))(piVar9,*(undefined4 *)(DAT_0075e77c + 0xc),10);
              if (-1 < iVar5) {
                uVar10 = 0;
                piVar9 = param_1;
                if (param_1[0x11] - *piVar1 >> 2 != 0) {
                  do {
                    puVar6 = (undefined4 *)FUN_0059af90();
                    bVar11 = DAT_0075e73c != 0;
                    if (bVar11) {
                      EnterCriticalSection(DAT_0079d2b8);
                    }
                    piVar16 = (int *)(uint)bVar11;
                    iVar5 = (**(code **)(*(int *)*puVar6 + 4))(0x3b8,8);
                    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                      __break();
                    }
                    if (puVar15 != (undefined *)0x0) {
                      LeaveCriticalSection(DAT_0079d2b8);
                    }
                    if (iVar5 == 0) {
                      puVar14 = (undefined *)0x0;
                    }
                    else {
                      puVar6 = (undefined4 *)(piVar9[0x18] + (int)piVar13);
                      piVar9 = piVar16;
                      puVar14 = (undefined *)
                                FUN_00594690(*(undefined4 *)(*piVar1 + uVar10 * 4),piVar4,uVar12,
                                             *puVar6,puVar6[1],puVar6[2],puVar6[3]);
                    }
                    FUN_004f30c0();
                    piVar16 = *(int **)(*piVar1 + uVar10 * 4);
                    (**(code **)(*piVar16 + 8))(piVar16);
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < (uint)(param_1[0x11] - *piVar1 >> 2));
                }
                FUN_005917a0();
                FUN_00591800(piVar9 + 0x18);
                if ((piVar9[7] - piVar9[6] & 0xfffffffcU) == 0) {
                  puVar6 = (undefined4 *)FUN_0059af90();
                  bVar11 = DAT_0075e73c != 0;
                  if (bVar11) {
                    EnterCriticalSection(DAT_0079d2b8);
                  }
                  iVar5 = (**(code **)(*(int *)*puVar6 + 4))(0x3b8,8);
                  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    __break();
                  }
                  if (bVar11) {
                    LeaveCriticalSection(DAT_0079d2b8);
                  }
                  if (iVar5 != 0) {
                    piVar9 = unaff_EDI;
                    FUN_00594690(0,piVar17,puVar14,0,0,0,0);
                  }
                  FUN_004f30c0();
                }
                (**(code **)(*piVar17 + 8))(piVar17);
                (**(code **)(*piVar13 + 8))(piVar13);
                if (DAT_0075e5d8 == 0) {
                  puVar6 = (undefined4 *)FUN_0059af90();
                  bVar11 = DAT_0075e73c != 0;
                  if (bVar11) {
                    EnterCriticalSection(DAT_0079d2b8);
                  }
                  iVar5 = (**(code **)(*(int *)*puVar6 + 4))(0x4e70,8);
                  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    __break();
                  }
                  if (bVar11) {
                    LeaveCriticalSection(DAT_0079d2b8);
                  }
                  if (iVar5 == 0) {
                    DAT_0075e5d8 = 0;
                  }
                  else {
                    DAT_0075e5d8 = FUN_00591b30(*(undefined4 *)(DAT_0075e77c + 0xc));
                  }
                }
                FUN_00591240();
                piVar9[0xe] = 0;
                FUN_005917d0(&DAT_0079d288);
                return piVar9;
              }
              goto LAB_00590f80;
            }
          }
        }
      }
      pbVar2 = (byte *)(*(int *)(param_1[1] + 4) + 0xb + (int)param_1);
      *pbVar2 = *pbVar2 | 0x40;
      return param_1;
    }
  }
LAB_00590f80:
  pbVar2 = (byte *)(*(int *)(param_1[1] + 4) + 0xb + (int)param_1);
  *pbVar2 = *pbVar2 | 0x40;
  return param_1;
}

