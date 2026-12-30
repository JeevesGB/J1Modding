// FUN_00497970 at 00497970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00497970(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_4;
  
  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 != *(int **)(param_1 + 0xc)) {
    do {
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      *(undefined4 *)(iVar2 + 0x440) = 0;
      *(undefined4 *)(iVar2 + 0x444) = 0;
    } while (piVar4 != *(int **)(param_1 + 0xc));
  }
  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 != *(int **)(param_1 + 0xc)) {
    do {
      iVar2 = *piVar4;
      FUN_00488b40(param_2);
      FUN_00488d10();
      if (((*(int *)(iVar2 + 8) == 1) && (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x828) == 0)) ||
         (5.0 < *(float *)(*(int *)(*(int *)(iVar2 + 0x494) + 4) + 0x38))) {
        iVar5 = *(int *)(iVar2 + 0x168);
        if (*(float *)(*(int *)(iVar2 + 0x494) + 0xb4) <= 0.0) {
          if ((*(uint *)(iVar5 + 0x368) < 2) && (iVar3 = *(int *)(iVar5 + 0x368), iVar3 != 2)) {
            if (*(int *)(iVar5 + 0x338) != 0) {
              *(undefined4 *)(iVar5 + 0x338) = 1;
              *(undefined4 *)(iVar5 + 0x340) = 0;
              *(undefined4 *)(iVar5 + 0x33c) = 0;
            }
            *(undefined4 *)(iVar5 + 0x368) = 2;
            *(int *)(iVar5 + 0x36c) = iVar3;
            fVar1 = **(float **)(*(int *)(iVar5 + 200) + 300);
            *(float *)(iVar5 + 0x370) = fVar1;
            if (fVar1 == 0.0) {
              *(undefined4 *)(iVar5 + 0x374) = 0;
            }
            else {
              *(float *)(iVar5 + 0x374) = 1.0 / fVar1;
            }
          }
        }
        else {
          if (*(int *)(iVar5 + 0x368) != 0) {
            if (*(int *)(iVar5 + 0x338) != 0) {
              *(undefined4 *)(iVar5 + 0x338) = 1;
              *(undefined4 *)(iVar5 + 0x340) = 0;
              *(undefined4 *)(iVar5 + 0x33c) = 0;
            }
            *(int *)(iVar5 + 0x36c) = *(int *)(iVar5 + 0x368);
            *(undefined4 *)(iVar5 + 0x368) = 0;
            fVar1 = *(float *)(*(int *)(iVar5 + 200) + 0x128);
            *(float *)(iVar5 + 0x370) = fVar1;
            if (fVar1 == 0.0) {
              *(undefined4 *)(iVar5 + 0x374) = 0;
            }
            else {
              *(float *)(iVar5 + 0x374) = 1.0 / fVar1;
            }
          }
          *(undefined4 *)(*(int *)(iVar2 + 0x168) + 0x344) = 0x3dfae147;
        }
        fVar1 = *(float *)(*(int *)(iVar2 + 0x494) + 0x34);
        *(float *)(*(int *)(iVar2 + 0x168) + 0x344) = fVar1 * fVar1;
        fVar1 = *(float *)(*(int *)(iVar2 + 0x494) + 0x38);
        if (-1.0 <= fVar1) {
          if (1.0 < fVar1) {
            fVar1 = 1.0;
          }
        }
        else {
          fVar1 = -1.0;
        }
        *(float *)(*(int *)(iVar2 + 0x168) + 0x354) = fVar1;
        fVar1 = *(float *)(*(int *)(iVar2 + 0x494) + 0x3c);
        *(float *)(*(int *)(iVar2 + 0x168) + 0x34c) = fVar1 * fVar1 * fVar1;
        iVar5 = SUB_0075dc74;
        *(undefined4 *)(*(int *)(iVar2 + 0x168) + 0x350) =
             *(undefined4 *)(*(int *)(iVar2 + 0x494) + 0x40);
        if (*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) == 0) {
          iVar5 = FUN_0049f090();
          if (*(int **)(iVar2 + 0x4c0) != (int *)0x0) {
            (**(code **)(**(int **)(iVar2 + 0x4c0) + 0x2c))(_DAT_00716964);
            if (iVar5 == 0) {
              (**(code **)(**(int **)(iVar2 + 0x4c0) + 8))();
            }
            else {
              (**(code **)(**(int **)(iVar2 + 0x4c0) + 4))();
            }
          }
        }
        else if (*(int **)(iVar2 + 0x4c0) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x4c0) + 0x2c))(_DAT_00716964);
          (**(code **)(**(int **)(iVar2 + 0x4c0) + 8))();
        }
        if (*(int *)(*(int *)(iVar2 + 0x494) + 0x48) == 0) {
          iVar5 = *(int *)(iVar2 + 400);
          *(undefined4 *)(iVar2 + 400) = 0;
          if (*(int *)(iVar2 + 0x188) != 0) {
            *(int *)(iVar2 + 0x188) = *(int *)(iVar2 + 0x188) + -1;
          }
          *(uint *)(iVar2 + 0x18c) = (uint)(iVar5 != 0);
        }
        else {
          iVar5 = *(int *)(iVar2 + 400);
          if ((0.0 < *(float *)(*(int *)(iVar2 + 0x168) + 0x37c)) ||
             (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) != 0)) {
            *(undefined4 *)(iVar2 + 400) = 1;
          }
          else {
            *(undefined4 *)(iVar2 + 400) = 0;
          }
          iVar3 = *(int *)(iVar2 + 400);
          if ((iVar3 != 0) && (iVar3 != iVar5)) {
            *(undefined4 *)(iVar2 + 0x188) = DAT_00715168;
          }
          if (*(int *)(iVar2 + 0x188) != 0) {
            *(int *)(iVar2 + 0x188) = *(int *)(iVar2 + 0x188) + -1;
          }
          *(uint *)(iVar2 + 0x18c) = (uint)(iVar3 != iVar5);
        }
      }
      else if (DAT_0076799c != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x168) + 0x344) = 0;
        *(undefined4 *)(*(int *)(iVar2 + 0x168) + 0x354) = 0;
        *(undefined4 *)(*(int *)(iVar2 + 0x168) + 0x34c) = 0x3f800000;
        *(undefined4 *)(*(int *)(iVar2 + 0x168) + 0x350) = 0;
      }
      if (*(int *)(iVar2 + 0x4e8) != 0) {
        iVar2 = *(int *)(iVar2 + 0x168);
        *(undefined4 *)(iVar2 + 0x138) = 0;
        *(undefined4 *)(iVar2 + 0x13c) = 0;
        *(undefined4 *)(iVar2 + 0x140) = 0xc9742400;
        *(undefined4 *)(iVar2 + 0x144) = uStack_4;
        FUN_004eff20();
        *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar2 + 0x104) * 4) =
             *(undefined4 *)(iVar2 + 0x138);
        *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar2 + 0x108) * 4) =
             *(undefined4 *)(iVar2 + 0x13c);
        *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar2 + 0x10c) * 4) =
             *(undefined4 *)(iVar2 + 0x140);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0xc));
  }
  fVar1 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  if (fVar1 < 0.0) {
    FUN_0049fff0();
    return;
  }
  if (fVar1 <= 0.2) {
    FUN_0049fff0();
    return;
  }
  FUN_0049fff0();
  return;
}

