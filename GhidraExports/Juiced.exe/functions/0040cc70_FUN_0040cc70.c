// FUN_0040cc70 at 0040cc70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040cc70(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  
  if (SUB_0075dc74 != 0) {
    uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x14);
    while ((~uVar4 & 1) == 0) {
      bVar7 = false;
      _DAT_0075e044 = 0;
      _DAT_0075e820 = 0;
      if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x18))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
      }
      if (*(int **)(param_1 + 0x40) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x40) + 4))();
        bVar7 = true;
        iVar8 = (**(code **)(**(int **)(param_1 + 0x40) + 8))();
        if (iVar8 != 0) {
          puVar5 = *(undefined4 **)(param_1 + 0x40);
          puVar5[1] = puVar5[1] + -1;
          uVar4 = puVar5[1];
          if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
            if ((int)uVar4 < 0) {
              (**(code **)*puVar5)(0);
              *(undefined4 *)(param_1 + 0x40) = 0;
              *(undefined4 *)(param_1 + 0x98) = 1;
              goto LAB_0040cd24;
            }
            (**(code **)*puVar5)(1);
          }
          *(undefined4 *)(param_1 + 0x40) = 0;
        }
        *(undefined4 *)(param_1 + 0x98) = 1;
      }
LAB_0040cd24:
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_004bde40(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x74));
        (**(code **)(**(int **)(param_1 + 0x34) + 4))();
        bVar7 = true;
        if ((_DAT_007a1f30 & 1) == 0) {
          _DAT_007a1f30 = _DAT_007a1f30 | 1;
          if (DAT_0075e784 != 0) {
            DAT_007a1f2c = FUN_0059d130();
            goto LAB_0040cd7a;
          }
          DAT_007a1f2c = -1;
        }
        else {
LAB_0040cd7a:
          iVar3 = DAT_007a1f2c;
          iVar8 = DAT_0075e784;
          if (DAT_0075e784 != 0) {
            piVar9 = (int *)(**(code **)(**(int **)(DAT_0075e784 + 8) + 4))();
            iVar2 = iVar8 + iVar3 * 0x68;
            uVar10 = (**(code **)(*piVar9 + 0x10))();
            *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + 1;
            *(undefined4 *)(iVar2 + 0x24) = uVar10;
            *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar8 + 0xc48);
            *(int *)(iVar8 + 0xc48) = iVar3;
          }
        }
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_005b92a0(*(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c));
        }
        iVar8 = DAT_0075e784;
        if (DAT_0075e784 != 0) {
          iVar2 = *(int *)(DAT_0075e784 + 0xc48);
          puVar5 = (undefined4 *)(DAT_0075e784 + 8);
          piVar9 = (int *)(DAT_0075e784 + 0xc48);
          (**(code **)(**(int **)(DAT_0075e784 + 8) + 4))();
          piVar11 = (int *)(**(code **)(*(int *)*puVar5 + 4))();
          iVar12 = (**(code **)(*piVar11 + 0x10))();
          iVar6 = *(int *)(iVar8 + 0x24 + iVar2 * 0x68);
          iVar3 = iVar8 + iVar2 * 0x68;
          uVar13 = iVar12 - iVar6;
          puVar1 = (uint *)(iVar3 + 0x18);
          uVar4 = *puVar1;
          *puVar1 = *puVar1 + uVar13;
          *(int *)(iVar3 + 0x28) = iVar12;
          *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + (uint)CARRY4(uVar4,uVar13);
          if (iVar2 != 0) {
            *(int *)(iVar3 + 0x24) = iVar6 - *(int *)(iVar8 + 0x24);
            *(int *)(iVar3 + 0x28) = iVar12 - *(int *)(iVar8 + 0x24);
          }
          *piVar9 = *(int *)(iVar8 + 0x34 + *piVar9 * 0x68);
        }
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        FUN_0040b4a0(*(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c));
      }
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_004090d0(DAT_0075df08 == 0);
      }
      (**(code **)(**(int **)(param_1 + 4) + 0x4c))();
      if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
        DAT_0075e0e8 = 1;
        (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
        bVar7 = true;
      }
      if (*(int **)(param_1 + 0x38) != (int *)0x0) {
        DAT_0075e0e8 = 0;
        (**(code **)(**(int **)(param_1 + 0x38) + 4))();
        bVar7 = true;
      }
      if ((*(int **)(param_1 + 0x44) != (int *)0x0) && (*(int *)(param_1 + 0x40) == 0)) {
        (**(code **)(**(int **)(param_1 + 0x44) + 4))
                  (*(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c),0);
      }
      if (DAT_0075df6c != 0) {
        FUN_004eb9f0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
      }
      if (DAT_0075e020 != (int *)0x0) {
        (**(code **)(*DAT_0075e020 + 0x84))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
      }
      if (*(int *)(SUB_0075dc74 + 0x38) != 0) {
        FUN_004e15c0();
      }
      if (DAT_0075df5c != (int *)0x0) {
        (**(code **)(*DAT_0075df5c + 0x7c))();
      }
      if (DAT_0075df64 != (int *)0x0) {
        (**(code **)(*DAT_0075df64 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
      }
      FUN_004ec370();
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
      if (*(int *)(SUB_0075dc74 + 0x38) != 0) {
        FUN_004ee8b0();
      }
      if (DAT_0075e024 != (int *)0x0) {
        (**(code **)(*DAT_0075e024 + 0x74))(uVar10);
      }
      if (bVar7) {
        FUN_005143d0(*(undefined4 *)(param_1 + 4));
      }
      if ((*(int *)(SUB_0075dc74 + 0x18) != 0) && (DAT_0075e75c != 0)) {
        DAT_0075e75c = 0;
        (**(code **)(**(int **)(param_1 + 4) + 0x30))();
      }
      *(uint *)(param_1 + 0x98) = (uint)(*(int *)(param_1 + 0x98) == 0);
      uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x14);
    }
  }
  return;
}

