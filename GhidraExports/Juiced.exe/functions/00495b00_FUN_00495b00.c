// FUN_00495b00 at 00495b00

/* WARNING: Removing unreachable block (ram,0x00495ca7) */
/* WARNING: Removing unreachable block (ram,0x00496972) */
/* WARNING: Removing unreachable block (ram,0x00496990) */
/* WARNING: Removing unreachable block (ram,0x004969b7) */
/* WARNING: Removing unreachable block (ram,0x004969bd) */
/* WARNING: Removing unreachable block (ram,0x004969ff) */
/* WARNING: Removing unreachable block (ram,0x004969e8) */
/* WARNING: Removing unreachable block (ram,0x00496a07) */
/* WARNING: Removing unreachable block (ram,0x00496a1b) */
/* WARNING: Removing unreachable block (ram,0x00496a20) */
/* WARNING: Removing unreachable block (ram,0x00496a27) */
/* WARNING: Removing unreachable block (ram,0x00496a34) */
/* WARNING: Removing unreachable block (ram,0x00496a83) */
/* WARNING: Removing unreachable block (ram,0x00496a38) */
/* WARNING: Removing unreachable block (ram,0x00496a85) */
/* WARNING: Removing unreachable block (ram,0x00496ae5) */
/* WARNING: Removing unreachable block (ram,0x00496ad9) */
/* WARNING: Removing unreachable block (ram,0x00496add) */
/* WARNING: Removing unreachable block (ram,0x00496adf) */
/* WARNING: Removing unreachable block (ram,0x00496af4) */

void FUN_00495b00(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  int *piVar10;
  uint *puVar11;
  bool bVar12;
  undefined4 unaff_retaddr;
  undefined4 uVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  int iStack_7c;
  int *piStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 *puStack_6c;
  undefined4 *local_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_38;
  uint local_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_10;
  int iStack_8;
  undefined4 local_4;
  
  puVar8 = DAT_0075e02c;
  puVar2 = DAT_007181d4;
  local_4 = DAT_0070374c;
  bVar12 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = (undefined4 *)((int)DAT_0075e02c + 1);
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f2f74;
  if (bVar12) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar9 = param_1 + 2;
  *puVar9 = 0;
  param_1[3] = 0;
  param_1[4] = puVar8;
  local_68 = puVar9;
  if (puVar8 == puVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[5] = 0;
  FUN_0059ad40("LOADING PROFILE : Loading cars... ");
  puVar15 = &local_34;
  thunk_FUN_01066f30();
  thunk_FUN_0040afa5();
  puVar2 = *(undefined4 **)(SUB_0075dc74 + 0x6c);
  puStack_60 = (undefined4 *)puVar2[0x17];
  piStack_70 = (int *)puVar2[0x16];
  uStack_44 = *puVar2;
  if ((DAT_0075df6c == 0) || (thunk_FUN_01063160(), DAT_0075df6c == 0)) {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar12 = DAT_0075e73c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    uVar14 = 8;
    uVar13 = 0x6c;
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x6c,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 != 0) {
      uVar4 = FUN_0049f810(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x50));
      goto LAB_00495c8a;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar12 = DAT_0075e73c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    uVar14 = 8;
    uVar13 = 0x6c;
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x6c,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 != 0) {
      uVar4 = FUN_0049f810(DAT_0075dfc0);
      goto LAB_00495c8a;
    }
  }
  uVar4 = 0;
LAB_00495c8a:
  *(undefined4 *)(iStack_8 + 0x1c) = uVar4;
  *(undefined4 *)(iStack_8 + 0x18) = 0;
  bVar12 = DAT_0075df6c == 0;
  param_1[3] = *puVar9;
  iVar3 = SUB_0075dc74;
  if (bVar12) {
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0) {
      if ((iStack_4c == 3) || (iStack_4c == 1)) {
        fStack_54 = 0.0;
        thunk_FUN_010621b0();
        piStack_70 = (int *)(*(int *)(SUB_0075dc74 + 100) + 0x40);
        iVar3 = 0;
        do {
          if (*(char *)(*(int *)(*piStack_70 + *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x50) * 4) +
                        0xe + iVar3) != -1) {
            uStack_48 = 1;
            goto LAB_004968e3;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 10);
        uStack_48 = 0;
LAB_004968e3:
        puStack_6c = *(undefined4 **)(SUB_0075dc74 + 0x84);
        uStack_30 = *(undefined4 *)(SUB_0075dc74 + 0x54);
        uStack_44 = 0;
        puVar2 = (undefined4 *)FUN_0059af90();
        bVar12 = DAT_0075e73c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x14,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar12) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = thunk_FUN_01062890();
        }
        *(undefined4 *)(iStack_8 + 0x18) = uVar4;
        if (DAT_0075dc78 != 0) {
          iVar3 = puStack_6c[0x1e0];
          if (iVar3 == 0) {
            puStack_6c[0x1e1] = 3;
          }
          else if (iVar3 == 1) {
            puStack_6c[0x1e1] = 4;
          }
          else if (iVar3 == 2) {
            puStack_6c[0x1e1] = 6;
          }
        }
        puVar2 = (undefined4 *)0x0;
        if (local_68 != (undefined4 *)0x0) {
          fStack_50 = fStack_54 + 1.0;
          fStack_54 = (float)(unaff_EBX * 100);
          piStack_78 = (int *)(unaff_EBX << 4);
          do {
            puVar8 = puStack_6c;
            puVar9 = (undefined4 *)FUN_0059af90();
            bVar12 = DAT_0075e73c != 0;
            if (bVar12) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            iVar3 = (**(code **)(*(int *)*puVar9 + 4))(0xbc,8);
            if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar12) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (iVar3 == 0) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              puVar9 = (undefined4 *)thunk_FUN_0105cbb0();
            }
            do {
              uVar17 = _rand();
              iVar3 = puVar8[uVar17 % 0x3c + puVar8[0x1e1] * 0x3c];
            } while (iVar3 == 0);
            iVar5 = 0;
            for (puVar8 = (undefined4 *)*piStack_78; puVar8 != (undefined4 *)piStack_78[1];
                puVar8 = puVar8 + 1) {
              if (**(int **)*puVar8 == iVar3) goto LAB_00496c5d;
              iVar5 = iVar5 + 1;
            }
            iVar5 = 0;
LAB_00496c5d:
            *puVar9 = *(undefined4 *)((undefined4 *)*piStack_78)[iVar5];
            if (fStack_50 != 0.0) {
              iVar3 = thunk_FUN_01058550();
              if (iVar3 == 0) {
                uVar17 = _rand();
                uVar17 = uVar17 % 3;
              }
              else {
                uVar17 = 0xffffffff;
              }
              FUN_0048ef20(puVar9,iVar3 != 0,uVar17);
            }
            iVar7 = iStack_38;
            iVar3 = *(int *)(iStack_38 + 0x14);
            iVar5 = *(int *)(iStack_38 + 0x10);
            uVar17 = _rand();
            puVar8 = *(undefined4 **)
                      (*(int *)(iVar7 + 0x10) + (uVar17 % (uint)(iVar3 - iVar5 >> 2)) * 4);
            puVar9[6] = *puVar8;
            puVar9[7] = puVar8[1];
            puVar9[8] = puVar8[2];
            puVar9[9] = puVar8[3];
            puVar9[10] = puVar8[4];
            FUN_0048e500();
            if (((float)puVar9[0x22] <= fStack_58) || ((int)unaff_EBP < 1)) {
              uVar4 = 0xffffffff;
              if ((fStack_54 == 0.0) || (fStack_54 == 1.4013e-45)) {
                uVar4 = 0;
              }
              if (puVar9[0x2d] == 0) {
                FUN_00555b50(puVar9 + 0x2d);
              }
              puVar8 = (undefined4 *)((int)DAT_0075e02c + 1);
              if (DAT_0075e02c == DAT_007181d4) {
                DAT_0075e02c = puVar8;
                    /* WARNING: Subroutine does not return */
                __break();
              }
              puStack_64 = DAT_0075e02c;
              if (DAT_0075e02c == DAT_007181d4) {
                DAT_0075e02c = puVar8;
                    /* WARNING: Subroutine does not return */
                __break();
              }
              DAT_0075e02c = puVar8;
              puStack_6c = (undefined4 *)FUN_004eea60(0x10);
              puStack_60 = puStack_6c + 4;
              *(undefined2 *)puStack_6c = 0;
              local_68 = puStack_6c;
              FUN_0040abc0();
              puVar8 = (undefined4 *)FUN_0059af90();
              bVar12 = DAT_0075e73c != 0;
              if (bVar12) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              iVar3 = (**(code **)(*(int *)*puVar8 + 4))(0x514,8);
              if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar12) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              iVar5 = iStack_8;
              if (iVar3 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_00485200(iVar3,&puStack_64,*(int *)(iStack_8 + 0x1c),local_4,puVar9,
                                     *(int *)(*(int *)(iStack_8 + 0x1c) + 0x30) + 0x4c +
                                     (int)piStack_78,1,unaff_retaddr,uVar4,1);
              }
              iVar7 = SUB_0075dc74;
              piStack_78 = piStack_78 + 4;
              *(int *)(iVar3 + 0x47c) = unaff_EBX;
              iVar7 = *(int *)(*(int *)(iVar7 + 0x80) + 0x30);
              *(int *)(iVar3 + 0x480) = unaff_EBX;
              *(int *)((int)fStack_54 + 0x38 + iVar7) = iVar3;
              piVar10 = *(int **)(iVar5 + 0xc);
              fStack_54 = (float)((int)fStack_54 + 100);
              unaff_EBX = unaff_EBX + 1;
              if (piVar10 == *(int **)(iVar5 + 0x14)) {
                FUN_00596120(piVar10,&stack0xffffff7c,1,1);
              }
              else {
                if (piVar10 != (int *)0x0) {
                  *piVar10 = iVar3;
                }
                *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 4;
              }
              iVar3 = *(int *)(iVar5 + 0x18);
              puVar8 = *(undefined4 **)(iVar3 + 4);
              if (puVar8 == *(undefined4 **)(iVar3 + 0xc)) {
                FUN_00596120(puVar8,&stack0xffffff7c,1,1);
              }
              else {
                if (puVar8 != (undefined4 *)0x0) {
                  *puVar8 = puVar9;
                }
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
              }
              if (puStack_64 != (undefined4 *)0x0) goto LAB_00496ec8;
            }
            else {
              puVar9 = (undefined4 *)((int)unaff_EBP + -1);
              puVar15 = (uint *)((int)puVar15 + -1);
              FUN_00429dc0();
LAB_00496ec8:
              FUN_0059ade0(uVar13,uVar14,puVar15);
            }
            puVar2 = (undefined4 *)((int)puVar2 + 1);
            unaff_EBP = puVar9;
          } while (puVar2 < local_68);
        }
      }
      else if (iStack_4c == 0) {
        local_68 = *(undefined4 **)(SUB_0075dc74 + 0x8c);
        iVar5 = thunk_FUN_01062420();
        iVar3 = *(int *)(*(int *)(iVar3 + 0x80) + 0x30);
        thunk_FUN_010696f0();
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x7c) = 0;
        puVar2 = (undefined4 *)FUN_0059af90();
        bVar12 = DAT_0075e73c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar7 = (**(code **)(*(int *)*puVar2 + 4))(0x14,8);
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar12) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar7 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = thunk_FUN_01062890();
        }
        *(undefined4 *)(iStack_8 + 0x18) = uVar13;
        FUN_0042afa0();
        FUN_004094b0();
        uVar17 = 0;
        if (*(int *)(iVar5 + 0x28) != 0) {
          piVar10 = (int *)(iVar3 + 0x38);
          piStack_78 = (int *)0x0;
          puVar2 = (undefined4 *)(iVar5 + 0x34);
          do {
            iVar3 = puVar2[-1];
            iStack_4c = *(int *)(local_68[0x1442] + uVar17 * 4);
            if (puStack_64 != puStack_60) {
              *(undefined2 *)puStack_64 = 0;
              puStack_60 = puStack_64;
            }
            FUN_0040abc0();
            puVar8 = (undefined4 *)FUN_0059af90();
            bVar12 = DAT_0075e73c != 0;
            if (bVar12) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            uStack_2c = (uint)bVar12;
            iVar7 = (**(code **)(*(int *)*puVar8 + 4))(0x514,8);
            if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (uStack_2c != 0) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (iVar7 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = FUN_00485200(iVar7,&puStack_64,*(int *)(iStack_8 + 0x1c),local_4,iStack_4c,
                                   *(int *)(*(int *)(iStack_8 + 0x1c) + 0x30) + 0x4c +
                                   (int)piStack_78,iVar3 == 0,unaff_retaddr,0,1);
            }
            *(undefined4 *)(iVar3 + 0x47c) = *puVar2;
            *(uint *)(iVar3 + 0x480) = uVar17;
            *piVar10 = iVar3;
            piVar6 = *(int **)(iStack_74 + 4);
            if (piVar6 == *(int **)(iStack_74 + 0xc)) {
              FUN_00596120(piVar6,&stack0xffffff7c,1,1);
            }
            else {
              if (piVar6 != (int *)0x0) {
                *piVar6 = iVar3;
              }
              *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 4;
            }
            piStack_78 = (int *)((int)piStack_78 + 0x10);
            piVar10 = piVar10 + 0x19;
            uVar17 = uVar17 + 1;
            puVar2 = puVar2 + 5;
          } while (uVar17 < *(uint *)(iVar5 + 0x28));
        }
        if (puStack_64 != (undefined4 *)0x0) {
          FUN_0059ade0();
        }
      }
      else {
        puVar15 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x7c) = 0;
        puVar2 = (undefined4 *)FUN_0059af90();
        bVar12 = DAT_0075e73c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x14,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar12) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = thunk_FUN_01062890();
        }
        *(undefined4 *)(iStack_8 + 0x18) = uVar13;
        uVar17 = 0;
        if (*puVar15 != 0) {
          puVar11 = puVar15 + 7;
          do {
            puStack_6c = (undefined4 *)0x1;
            if ((puVar11[-2] == 0) && (puVar11[-3] == 0)) {
              puStack_6c = (undefined4 *)0x0;
            }
            piStack_70 = (int *)0x1;
            *(uint *)(*puVar11 + 0x10) = puVar11[-1];
            iVar3 = *(int *)(*(int *)*puVar11 + ((int *)*puVar11)[4] * 4);
            if (puVar11[-3] == 0) {
              piStack_70 = (int *)0x0;
            }
            else {
              FUN_004a8fc0();
            }
            if (puVar11[-3] != 0) {
              puVar2 = (undefined4 *)FUN_0059af90();
              bVar12 = DAT_0075e73c != 0;
              if (bVar12) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0xbc,8);
              if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar12) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (iVar3 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = thunk_FUN_0106bc20();
              }
              thunk_FUN_01062e40(iVar3);
            }
            if (*(int *)(iVar3 + 0xb4) == 0) {
              FUN_00555b50(iVar3 + 0xb4);
            }
            puVar2 = (undefined4 *)FUN_0059af90();
            bVar12 = DAT_0075e73c != 0;
            if (bVar12) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            iVar5 = (**(code **)(*(int *)*puVar2 + 4))(0x514,8);
            if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar12) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (iVar5 == 0) {
              uVar16 = 0;
            }
            else {
              uVar16 = FUN_00485200(iVar5,puVar11 + 1,*(int *)(iStack_8 + 0x1c),local_4,iVar3,
                                    puVar11[5] * 0x10 + 0x4c +
                                    *(int *)(*(int *)(iStack_8 + 0x1c) + 0x30),puStack_6c,
                                    unaff_retaddr,0,piStack_70);
            }
            *(uint *)(uVar16 + 0x47c) = puVar11[-3];
            *(uint *)(uVar16 + 0x480) = uVar17;
            puVar11[7] = uVar16;
            puVar1 = *(uint **)(iStack_8 + 0xc);
            if (puVar1 == *(uint **)(iStack_8 + 0x14)) {
              FUN_00596120(puVar1,&stack0xffffff7c,1,1);
            }
            else {
              if (puVar1 != (uint *)0x0) {
                *puVar1 = uVar16;
              }
              *(int *)(iStack_8 + 0xc) = *(int *)(iStack_8 + 0xc) + 4;
            }
            uVar17 = uVar17 + 1;
            puVar11 = puVar11 + 0x19;
          } while (uVar17 < *puVar15);
        }
      }
    }
    else {
      puStack_6c = *(undefined4 **)(SUB_0075dc74 + 0x9c);
      if ((puStack_6c[0x20b] != 0) && ((int)(puStack_6c[0x20e] - puStack_6c[0x20d]) >> 2 != 0)) {
        FUN_0059c000("Replay%d",0);
        FUN_00409370();
        FUN_0040935d();
        return;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar12 = DAT_0075e73c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x14,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = thunk_FUN_01062890();
    }
    *(undefined4 *)(iStack_8 + 0x18) = uVar13;
    uVar17 = (DAT_007691b4 - DAT_007691b0) / 0x208;
    puStack_6c = (undefined4 *)0x0;
    uVar16 = 0;
    if (uVar17 != 0) {
      iStack_7c = 0;
      iVar3 = 0;
      iVar5 = DAT_007691b0;
      do {
        if (((uVar16 < uVar17) &&
            (piVar10 = (int *)(iVar5 + 0xbc + iVar3), piStack_70 = piVar10,
            *(int *)(iVar5 + 0xbc + iVar3) == 0)) && (*(int *)(iVar5 + 0xdc + iVar3) == 0)) {
          puVar2 = (undefined4 *)FUN_0059af90();
          bVar12 = DAT_0075e73c != 0;
          if (bVar12) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar5 = (**(code **)(*(int *)*puVar2 + 4))(0xbc,8);
          if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar12) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar5 == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)thunk_FUN_0105cbb0();
          }
          thunk_FUN_010614d0();
          iVar5 = *(int *)(iStack_10 + 0x18);
          puVar2 = *(undefined4 **)(iVar5 + 4);
          piStack_70 = piVar6;
          if (puVar2 == *(undefined4 **)(iVar5 + 0xc)) {
            FUN_00596120(puVar2,&piStack_70,1,1);
          }
          else {
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = piVar6;
            }
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 4;
          }
          if (piVar6[0x2d] == 0) {
            FUN_00555b50(piVar6 + 0x2d);
          }
          FUN_00409510();
          if ((DAT_0075df64 == 0) || (DAT_0075df68 != 0)) {
            if (((uint *)((DAT_007691b4 - DAT_007691b0) / 0x208) <= puVar15) ||
               (*(int *)(DAT_007691b0 + uVar16) != -1)) {
              puVar2 = (undefined4 *)FUN_0059af90();
              bVar12 = DAT_0075e73c != 0;
              if (bVar12) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              local_34 = (uint)bVar12;
              iVar5 = (**(code **)(*(int *)*puVar2 + 4))(0x514,8);
              if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (uStack_2c != 0) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (iVar5 == 0) goto LAB_0049613a;
              iVar7 = piVar10[2];
              goto LAB_004960ff;
            }
            if (*(int *)(DAT_007691b0 + 4 + uVar16) == 0) {
              puVar2 = (undefined4 *)FUN_0059af90();
              bVar12 = DAT_0075e73c != 0;
              if (bVar12) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              iVar5 = (**(code **)(*(int *)*puVar2 + 4))(0x514,8);
              if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar12) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (iVar5 == 0) {
LAB_0049613a:
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_00485200(iVar5,&puStack_64,*(int *)(iStack_8 + 0x1c),local_4,piVar6,
                                     piVar10[2] * 0x10 + 0x4c +
                                     *(int *)(*(int *)(iStack_8 + 0x1c) + 0x30),0,unaff_retaddr,
                                     0xffffffff,1);
              }
            }
            else {
              puVar2 = (undefined4 *)FUN_0059af90();
              bVar12 = DAT_0075e73c != 0;
              if (bVar12) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              iVar5 = (**(code **)(*(int *)*puVar2 + 4))(0x514,8);
              if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar12) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (iVar5 == 0) goto LAB_0049613a;
              iVar5 = FUN_00485200(iVar5,&puStack_64,*(int *)(iStack_8 + 0x1c),local_4,piVar6,
                                   piVar10[2] * 0x10 + 0x4c +
                                   *(int *)(*(int *)(iStack_8 + 0x1c) + 0x30),1,unaff_retaddr,
                                   0xffffffff,1);
            }
          }
          else {
            puVar2 = (undefined4 *)FUN_0059af90();
            bVar12 = DAT_0075e73c != 0;
            if (bVar12) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            iVar5 = (**(code **)(*(int *)*puVar2 + 4))(0x514,8);
            if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar12) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (iVar5 == 0) goto LAB_0049613a;
            iVar7 = piVar10[2];
LAB_004960ff:
            iVar5 = FUN_00485200(iVar5,&puStack_64,*(int *)(iStack_8 + 0x1c),local_4,piVar6,
                                 iVar7 * 0x10 + 0x4c + *(int *)(*(int *)(iStack_8 + 0x1c) + 0x30),2,
                                 unaff_retaddr,0xffffffff,1);
            piVar10 = piStack_70;
          }
          *(undefined4 *)(iVar5 + 0x47c) = 0;
          *(int *)(iVar5 + 0x4f0) = piVar10[2];
          piVar10 = *(int **)(iStack_8 + 0xc);
          if (piVar10 == *(int **)(iStack_8 + 0x14)) {
            FUN_00596120(piVar10,&stack0xffffff7c,1,1);
          }
          else {
            if (piVar10 != (int *)0x0) {
              *piVar10 = iVar5;
            }
            *(int *)(iStack_8 + 0xc) = *(int *)(iStack_8 + 0xc) + 4;
          }
          if (uVar16 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            *(int *)(DAT_007691b0 + 0xf0 + iVar3) = iVar5;
          }
          iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
          *(undefined4 **)(iVar5 + 0x480) = puStack_6c;
          puStack_6c = (undefined4 *)((int)puStack_6c + 1);
          *(int *)(iVar7 + 0x38 + iStack_7c) = iVar5;
          iStack_7c = iStack_7c + 100;
          iVar5 = DAT_007691b0;
          if (puStack_64 != (undefined4 *)0x0) {
            FUN_0059ade0();
            iVar5 = DAT_007691b0;
          }
        }
        iVar3 = iVar3 + 0x208;
        uVar17 = (DAT_007691b4 - iVar5) / 0x208;
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar17);
    }
  }
  FUN_004201a3();
  return;
}

