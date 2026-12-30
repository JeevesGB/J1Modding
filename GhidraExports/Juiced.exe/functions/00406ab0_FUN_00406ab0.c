// FUN_00406ab0 at 00406ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406ab0(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar5 = *(int *)(SUB_0075dc74 + 0x34);
  if ((DAT_0075df6c == 0) || (DAT_0075df7c == 0)) {
    if ((*(int *)(iVar5 + 0x20) == 0) && (*(int *)(unaff_EBX + 0x18) != 0xe)) {
      iVar6 = FUN_004015d0();
      if (iVar6 != 0) {
        if (4.0 < *(float *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x1c) + 0x38)) {
          if (DAT_0075df6c == 0) {
            FUN_004972c0(*(int *)(iVar5 + 0x10));
            *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x1c) + 0x38) = 0x40800000;
          }
          *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x3c) + 8) + 0x10c) = 0x3f800000;
        }
        switch(*(undefined4 *)(unaff_EBX + 0x18)) {
        case 0:
          uVar10 = 0;
          uVar9 = 1;
          break;
        case 1:
          uVar10 = 1;
          uVar9 = 6;
          break;
        default:
          uVar10 = 1;
          uVar9 = 0;
        }
        thunk_FUN_0105c4d0(uVar9,uVar10);
        iVar5 = SUB_0075dc74;
        piVar2 = *(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x18);
        if (piVar2 == (int *)0x0) {
          *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c) = *(undefined4 *)(unaff_EBX + 0x18);
        }
        else {
          *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c + *piVar2 * 4) =
               *(undefined4 *)(unaff_EBX + 0x18);
        }
        if (*(int *)(unaff_EBX + 0x1ec) != 0) {
          FUN_00408750();
          iVar5 = SUB_0075dc74;
        }
        iVar6 = *(int *)(iVar5 + 0x34);
        *(undefined4 *)(*(int *)(iVar5 + 0x20) + 0x98) = 0;
        if (*(int *)(iVar6 + 0x20) != 0) {
          iVar3 = *(int *)(iVar5 + 0x48);
          if ((iVar3 != 0) && (*(int **)(iVar3 + 8) != (int *)0x0)) {
            *(undefined4 *)(iVar3 + 0x58) = 0;
            if (*(int *)(iVar3 + 0x10) != 0) {
              (**(code **)(**(int **)(iVar3 + 8) + 0x28))(*(int *)(iVar3 + 0x10));
              iVar5 = SUB_0075dc74;
            }
          }
          iVar3 = *(int *)(iVar5 + 0x4c);
          if ((iVar3 != 0) && (*(int **)(iVar3 + 8) != (int *)0x0)) {
            *(undefined4 *)(iVar3 + 0xc) = 0;
            (**(code **)(**(int **)(iVar3 + 8) + 0xb8))();
            iVar5 = SUB_0075dc74;
          }
        }
        if ((*(int *)(iVar5 + 0x50) != 0) &&
           (piVar2 = *(int **)(*(int *)(iVar5 + 0x50) + 0x1c), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0x20))(0);
        }
        iVar5 = *(int *)(iVar6 + 8);
        if (*(int *)(iVar5 + 0x18) != 0) {
          *(undefined4 *)(iVar5 + 0x18) = 0;
          *(float *)(iVar5 + 0x20) =
               *(float *)(*(int *)(iVar5 + 8) + 0x18) - *(float *)(iVar5 + 0x1c);
        }
        *(undefined4 *)(iVar6 + 0x20) = 0;
      }
      iVar5 = *(int *)(unaff_EBX + 0x18);
      if ((((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) || ((iVar5 == 5 || (iVar5 == 6)))) {
        iVar5 = FUN_004015d0();
        if ((iVar5 == 0) && (*(float *)(unaff_EBX + 0xf4) == 0.0)) {
          *(undefined4 *)(unaff_EBX + 0xa8) = 0;
        }
        else {
          *(undefined4 *)(unaff_EBX + 0xa8) = 1;
        }
      }
      else {
        *(undefined4 *)(unaff_EBX + 0xa8) = 0;
      }
      if (*(int *)(unaff_EBX + 0xac) != *(int *)(unaff_EBX + 0xa8)) {
        *(undefined4 *)(unaff_EBX + 0xb0) = 1;
      }
      fVar7 = (float10)FUN_00401640();
      fVar7 = -fVar7;
      *(float *)(unaff_EBX + 0xcc) = (float)fVar7;
      fVar8 = (float10)_DAT_00710470 * (float10)*(float *)(unaff_EBX + 0xd0) *
              (fVar7 - (float10)*(float *)(unaff_EBX + 200)) + (float10)*(float *)(unaff_EBX + 200);
      fVar1 = (float)fVar8;
      *(float *)(unaff_EBX + 200) = (float)fVar8;
      if (fVar7 == (float10)0.0) {
        fVar4 = _DAT_0071046c * *(float *)(unaff_EBX + 0xd0);
        if (fVar1 <= 0.0) {
          fVar4 = fVar4 + fVar1;
          *(float *)(unaff_EBX + 200) = fVar4;
          if (0.0 < fVar4) {
            *(undefined4 *)(unaff_EBX + 200) = 0;
          }
        }
        else {
          fVar1 = fVar1 - fVar4;
          *(float *)(unaff_EBX + 200) = fVar1;
          if (fVar1 < 0.0) {
            *(undefined4 *)(unaff_EBX + 200) = 0;
            return;
          }
        }
      }
    }
  }
  else if ((*(int *)(iVar5 + 0x20) == 0) && (iVar5 = FUN_004015d0(), iVar5 != 0)) {
    thunk_FUN_01062450();
    return;
  }
  return;
}

