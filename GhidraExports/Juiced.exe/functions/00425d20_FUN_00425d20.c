// FUN_00425d20 at 00425d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00425d20(int param_1)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int local_8;
  
  iVar12 = SUB_0075dc74;
  FUN_00425be0(*(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c));
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (DAT_0075df6c != 0) {
      thunk_FUN_0105f850();
      iVar12 = SUB_0075dc74;
    }
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  local_8 = 0x3f800000;
  if (*(int *)(*(int *)(iVar12 + 0x9c) + 0x828) != 0) {
    local_8 = *(int *)(*(int *)(iVar12 + 0x9c) + 0x30);
  }
  piVar4 = (int *)(**(code **)(**(int **)(iVar12 + 4) + 4))();
  (**(code **)(*piVar4 + 0x18))(local_8);
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x824) != 0) {
    FUN_004262e0(param_1);
    iVar12 = SUB_0075dc74;
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x824) = 0;
    if ((**(int **)(iVar12 + 0x6c) != 4) &&
       (iVar12 = *(int *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 4), iVar12 != 0)) {
      *(undefined4 *)(iVar12 + 8) = 1;
    }
  }
  if ((_DAT_007a1ee4 & 1) == 0) {
    _DAT_007a1ee4 = _DAT_007a1ee4 | 1;
    if (DAT_0075e784 == 0) {
      DAT_007a1ee0 = -1;
      goto LAB_00425e67;
    }
    DAT_007a1ee0 = FUN_0059d130();
  }
  iVar13 = DAT_007a1ee0;
  iVar12 = DAT_0075e784;
  if (DAT_0075e784 != 0) {
    piVar4 = (int *)(**(code **)(**(int **)(DAT_0075e784 + 8) + 4))();
    iVar2 = iVar12 + iVar13 * 0x68;
    uVar5 = (**(code **)(*piVar4 + 0x10))();
    *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + 1;
    *(undefined4 *)(iVar2 + 0x24) = uVar5;
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar12 + 0xc48);
    *(int *)(iVar12 + 0xc48) = iVar13;
  }
LAB_00425e67:
  uVar8 = 1;
  DAT_0071493c = 1;
  if (0.05 < *(float *)(param_1 + 0x74)) {
    uVar8 = 2;
    DAT_0071493c = 2;
  }
  if (0.1 < *(float *)(param_1 + 0x74)) {
    uVar8 = 3;
    DAT_0071493c = 3;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar10 = 0;
    if (uVar8 != 0) {
      do {
        fVar3 = (float)(int)uVar8;
        DAT_0075e030 = 0;
        DAT_0075e034 = 0;
        DAT_0075e038 = 0;
        if ((int)uVar8 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        FUN_0053eb40(*(float *)(param_1 + 0x74) / fVar3);
        uVar10 = uVar10 + 1;
        uVar8 = DAT_0071493c;
      } while (uVar10 < DAT_0071493c);
    }
    iVar12 = *(int *)(param_1 + 8);
    iVar13 = *(int *)(iVar12 + 0xc);
    if (iVar13 == 0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      piVar4 = (int *)(iVar13 + 4);
      *piVar4 = *piVar4 + 1;
      puVar11 = *(undefined4 **)(iVar12 + 0xc);
    }
    FUN_00533d30(*(undefined4 *)(param_1 + 0x74));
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
    if (*(int *)(param_1 + 0x10) != 0) {
      if ((*(int *)(param_1 + 0x24) == 0) &&
         (*(float *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x38) < 4.005)) {
        if (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x828) == 0) {
          FUN_00427090(*(undefined4 *)(param_1 + 0x74));
          FUN_00426e80();
        }
        *(undefined4 *)(param_1 + 0x24) = 1;
      }
      FUN_00427090(*(undefined4 *)(param_1 + 0x74));
      FUN_00497970(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x74));
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_00422b60(*(undefined4 *)(param_1 + 0x74));
    }
  }
  else if (DAT_0075df6c != 0) {
    iVar12 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
    if (iVar12 != 0) {
      FUN_0049fff0(iVar12,*(undefined4 *)(param_1 + 0x74));
    }
    iVar12 = *(int *)(param_1 + 0x10);
    if ((*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) & 0xfffffffcU) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = **(int **)(iVar12 + 8);
    }
    iVar13 = iVar12;
    if (iVar12 != 0) {
      do {
        iVar2 = *(int *)(param_1 + 0x10);
        if ((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) & 0xfffffffcU) == 0) {
LAB_00426072:
          iVar13 = 0;
        }
        else {
          if (iVar13 != 0) {
            iVar9 = 0;
            piVar4 = *(int **)(iVar2 + 8);
            for (piVar6 = piVar4; piVar6 != *(int **)(iVar2 + 0xc); piVar6 = piVar6 + 1) {
              iVar9 = iVar9 + 1;
              if (iVar13 == *piVar6) {
                if (iVar9 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) {
                  iVar13 = piVar4[iVar9];
                }
                else {
                  iVar13 = *piVar4;
                }
                goto LAB_00426074;
              }
            }
            goto LAB_00426072;
          }
          iVar13 = **(int **)(iVar2 + 8);
        }
LAB_00426074:
        FUN_00488d10();
      } while (iVar13 != iVar12);
    }
  }
  iVar12 = DAT_0075e784;
  if (DAT_0075e784 != 0) {
    iVar2 = *(int *)(DAT_0075e784 + 0xc48);
    puVar11 = (undefined4 *)(DAT_0075e784 + 8);
    piVar4 = (int *)(DAT_0075e784 + 0xc48);
    (**(code **)(**(int **)(DAT_0075e784 + 8) + 4))();
    piVar6 = (int *)(**(code **)(*(int *)*puVar11 + 4))();
    iVar7 = (**(code **)(*piVar6 + 0x10))();
    iVar9 = *(int *)(iVar12 + 0x24 + iVar2 * 0x68);
    iVar13 = iVar12 + iVar2 * 0x68;
    uVar10 = iVar7 - iVar9;
    puVar1 = (uint *)(iVar13 + 0x18);
    uVar8 = *puVar1;
    *puVar1 = *puVar1 + uVar10;
    *(int *)(iVar13 + 0x28) = iVar7;
    *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + (uint)CARRY4(uVar8,uVar10);
    if (iVar2 != 0) {
      *(int *)(iVar13 + 0x24) = iVar9 - *(int *)(iVar12 + 0x24);
      *(int *)(iVar13 + 0x28) = iVar7 - *(int *)(iVar12 + 0x24);
    }
    *piVar4 = *(int *)(iVar12 + 0x34 + *piVar4 * 0x68);
    param_1 = local_8;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00420540(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x74));
  }
  FUN_0041a180();
  return;
}

