// FUN_00632606 at 00632606

void __thiscall FUN_00632606(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int local_10;
  int local_c;
  int local_8;
  
  piVar15 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  iVar14 = param_3 * 100 + piVar15[1];
  local_8 = param_1;
  iVar10 = (**(code **)(**(int **)(iVar14 + 0x38) + 0xc))(*(int **)(iVar14 + 0x38));
  local_c = *(int *)(iVar10 + 0xc) + *piVar15;
  uVar4 = *(undefined4 *)(iVar10 + 4);
  local_10 = 0;
  param_2 = 0;
  if ((*(byte *)(local_8 + 0x118) & 1) == 0) {
    uVar11 = FUN_005cce8a(0,0);
    *(undefined4 *)(local_8 + 0x114) = uVar11;
    FUN_005cce8a(0,0x30000);
    *(uint *)(local_8 + 0x118) = *(uint *)(local_8 + 0x118) | 1;
  }
  if (*(int *)(iVar14 + 0x3c) != 0) {
    iVar5 = *piVar15;
    iVar6 = *(int *)(iVar10 + 0x10);
    iVar7 = *(int *)(iVar10 + 0x14);
    iVar8 = *(int *)(iVar10 + 0x18);
    uVar1 = 0;
    if (*(short *)(iVar14 + 0x4e) != 0) {
      do {
        piVar13 = (int *)((uint)uVar1 * 0x20 + *(int *)(iVar14 + 0x34));
        if (*piVar13 != 0) {
          *piVar13 = piVar13[1];
          iVar9 = piVar13[4];
          sVar2 = *(short *)(iVar9 + 4);
          if (sVar2 == 0) {
            FUN_00631e39(piVar13[3],iVar7 + iVar5 + (uint)*(ushort *)(iVar9 + 6) * 8,
                         *(undefined2 *)(iVar9 + 8),*(undefined4 *)(iVar14 + 0x3c),iVar9,&local_10,
                         0xffffffff);
          }
          else {
            if (sVar2 == 1) {
              uVar3 = *(undefined2 *)(iVar9 + 8);
              iVar12 = (uint)*(ushort *)(iVar9 + 6) * 0x20 + iVar8 + iVar5;
            }
            else {
              if (sVar2 != 2) goto LAB_00632736;
              uVar3 = *(undefined2 *)(iVar9 + 8);
              iVar12 = (uint)*(ushort *)(iVar9 + 6) * 0x20 + iVar6 + iVar5;
            }
            FUN_00631aa0(piVar13[3],iVar12,uVar3,*(undefined4 *)(iVar14 + 0x3c),iVar9,&local_10,
                         0xffffffff);
          }
        }
LAB_00632736:
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ushort *)(iVar14 + 0x4e));
    }
    local_10 = *piVar15 + *(int *)(iVar10 + 0x10);
    param_2 = *(undefined4 *)(iVar10 + 8);
  }
  FUN_005f6591(*(undefined4 *)(iVar14 + 0x40),*(undefined4 *)(iVar14 + 0x44),0,local_10,0,local_c,
               local_c,local_c,0,param_2,0,uVar4,uVar4,uVar4);
  return;
}

