// FUN_00632785 at 00632785

int __thiscall FUN_00632785(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  double *pdVar24;
  int *piVar25;
  int iVar26;
  float *pfVar27;
  
  piVar25 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  iVar26 = (int)param_3 * 100 + piVar25[1];
  iVar14 = (**(code **)(**(int **)(iVar26 + 0x38) + 0xc))(*(int **)(iVar26 + 0x38));
  iVar17 = *piVar25;
  iVar21 = *(int *)(iVar14 + 0x1c) + iVar17;
  iVar5 = *(int *)(iVar14 + 0x20);
  iVar6 = *(int *)(iVar14 + 0x24);
  uVar20 = *(undefined4 *)(iVar14 + 0xc);
  uVar7 = *(undefined4 *)(iVar14 + 0x10);
  uVar8 = *(undefined4 *)(iVar14 + 0x14);
  param_3 = (undefined4 *)0x0;
  param_2 = 0;
  if ((*(byte *)(param_1 + 0x118) & 1) == 0) {
    uVar15 = FUN_005cce8a(0,0);
    *(undefined4 *)(param_1 + 0x114) = uVar15;
    FUN_005cce8a(0,0x30000);
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 1;
  }
  if (*(int *)(iVar26 + 0x3c) != 0) {
    iVar9 = *piVar25;
    iVar10 = *(int *)(iVar14 + 0x34);
    iVar11 = *(int *)(iVar14 + 0x38);
    iVar12 = *(int *)(iVar14 + 0x3c);
    uVar2 = 0;
    if (*(short *)(iVar26 + 0x4e) != 0) {
      do {
        piVar22 = (int *)((uint)uVar2 * 0x20 + *(int *)(iVar26 + 0x34));
        if (*piVar22 != 0) {
          *piVar22 = piVar22[1];
          iVar13 = piVar22[4];
          sVar3 = *(short *)(iVar13 + 4);
          if (sVar3 == 0) {
            FUN_00631e39(piVar22[3],iVar11 + iVar9 + (uint)*(ushort *)(iVar13 + 6) * 8,
                         *(undefined2 *)(iVar13 + 8),*(undefined4 *)(iVar26 + 0x3c),iVar13,&param_3,
                         0xffffffff);
          }
          else {
            if (sVar3 == 1) {
              uVar4 = *(undefined2 *)(iVar13 + 8);
              iVar16 = (uint)*(ushort *)(iVar13 + 6) * 0x20 + iVar12 + iVar9;
            }
            else {
              if (sVar3 != 2) goto LAB_006328d3;
              uVar4 = *(undefined2 *)(iVar13 + 8);
              iVar16 = (uint)*(ushort *)(iVar13 + 6) * 0x20 + iVar10 + iVar9;
            }
            FUN_00631aa0(piVar22[3],iVar16,uVar4,*(undefined4 *)(iVar26 + 0x3c),iVar13,&param_3,
                         0xffffffff);
          }
        }
LAB_006328d3:
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(iVar26 + 0x4e));
    }
    param_3 = (undefined4 *)(*piVar25 + *(int *)(iVar14 + 0x34));
    param_2 = *(undefined4 *)(iVar14 + 0x18);
  }
  iVar17 = FUN_005f6591(*(undefined4 *)(iVar26 + 0x40),*(undefined4 *)(iVar26 + 0x44),0,param_3,0,
                        iVar21,iVar6 + iVar17,iVar5 + iVar17,0,param_2,0,uVar20,uVar8,uVar7);
  if (-1 < iVar17) {
    if (*(int *)(iVar14 + 0x4c) != 0) {
      iVar6 = *(int *)(iVar14 + 0x28);
      iVar26 = *piVar25;
      piVar23 = (int *)(*(int *)(iVar14 + 0x5c) + iVar14);
      piVar22 = piVar23 + 1;
      for (iVar5 = *piVar23; iVar5 != 0; iVar5 = iVar5 + -1) {
        pfVar18 = (float *)(*piVar22 * 0x10 + iVar6 + iVar26);
        pdVar24 = (double *)(*piVar22 * 0x20 + iVar21);
        pfVar27 = pfVar18 + piVar22[1] * 4;
        for (; pfVar18 < pfVar27; pfVar18 = pfVar18 + 4) {
          *pfVar18 = (float)*pdVar24;
          pfVar18[1] = (float)pdVar24[1];
          pfVar18[2] = (float)pdVar24[2];
          pfVar18[3] = (float)pdVar24[3];
          pdVar24 = pdVar24 + 4;
        }
        piVar22 = piVar22 + 2;
      }
    }
    if (*(int *)(iVar14 + 0x54) != 0) {
      iVar6 = *(int *)(iVar14 + 0x30);
      iVar21 = *piVar25;
      piVar23 = (int *)(*(int *)(iVar14 + 100) + iVar14);
      piVar22 = piVar23 + 1;
      for (iVar5 = *piVar23; iVar5 != 0; iVar5 = iVar5 + -1) {
        param_3 = (undefined4 *)(*piVar22 * 0x10 + iVar6 + iVar21);
        puVar19 = param_3 + piVar22[1] * 4;
        for (; param_3 < puVar19; param_3 = param_3 + 1) {
          uVar20 = __ftol();
          *param_3 = uVar20;
        }
        piVar22 = piVar22 + 2;
      }
    }
    if (*(int *)(iVar14 + 0x50) != 0) {
      iVar5 = *(int *)(iVar14 + 0x2c);
      iVar6 = *piVar25;
      piVar22 = (int *)(*(int *)(iVar14 + 0x60) + iVar14);
      piVar25 = piVar22 + 1;
      for (param_3 = (undefined4 *)*piVar22; param_3 != (undefined4 *)0x0;
          param_3 = (undefined4 *)((int)param_3 + -1)) {
        puVar19 = (undefined4 *)(iVar5 + iVar6 + *piVar25 * 4);
        puVar1 = puVar19 + piVar25[1];
        for (; puVar19 < puVar1; puVar19 = puVar19 + 1) {
          uVar20 = __ftol();
          *puVar19 = uVar20;
        }
        piVar25 = piVar25 + 2;
      }
    }
  }
  return iVar17;
}

