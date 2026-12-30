// FUN_004972c0 at 004972c0

void FUN_004972c0(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iStack_f0;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0049fbc0();
  }
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != *(int **)(param_1 + 0xc)) {
    do {
      iVar1 = *piVar3;
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 6) {
        *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x380) = 0x40200000;
      }
      FUN_00486b60(iVar1);
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0) {
        *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x37c) =
             *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x168) + 200) + 0x16c);
      }
      *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x364) = 0;
      *(undefined4 *)(*(int *)(iVar1 + 0x494) + 0x68) = 0;
      *(undefined4 *)(*(int *)(iVar1 + 0x494) + 0x6c) = 0;
      *(undefined4 *)(*(int *)(iVar1 + 0x494) + 0x70) = 0;
      FUN_0053e300();
      FUN_00429ce0();
      FUN_004f2e90(1);
      if (*(int *)(iVar1 + 0x184) != 0) {
        if (*(float *)(*(int *)(iVar1 + 0x4e4) + 0x84) == 0.0) {
          *(undefined4 *)(iVar1 + 0x198) = 1;
        }
        else {
          *(undefined4 *)(iVar1 + 0x198) = 0;
        }
      }
      bVar2 = true;
      iStack_f0 = 0;
      if (0 < DAT_00724538) {
        do {
          iVar8 = *(int *)(iVar1 + 0x168);
          *(undefined4 *)(iVar8 + 0x36c) = *(undefined4 *)(iVar8 + 0x368);
          *(undefined4 *)(iVar8 + 0x368) = 1;
          *(undefined4 *)(iVar8 + 0x370) = 0;
          *(undefined4 *)(iVar8 + 0x374) = 0;
          *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x34c) = 0;
          uVar6 = DAT_00724534;
          *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x344) = 0;
          DAT_0075e030 = 0;
          DAT_0075e034 = 0;
          DAT_0075e038 = 0;
          (**(code **)(**(int **)(iVar1 + 0x168) + 0xc))(uVar6);
          (**(code **)(**(int **)(iVar1 + 0x168) + 0x10))(DAT_00724534);
          if ((bVar2) && (uVar7 = *(uint *)(*(int *)(iVar1 + 0x168) + 0x394), uVar7 != 0)) {
            iVar8 = uVar7 * 0xcc;
            do {
              uVar7 = uVar7 - 1;
              iVar8 = iVar8 + -0xcc;
              if (((uVar7 < *(uint *)(*(int *)(iVar1 + 0x168) + 0x394)) &&
                  (iVar4 = *(int *)(*(int *)(iVar1 + 0x168) + 0x390) + iVar8, iVar4 != 0)) &&
                 (0.5 < *(float *)(iVar4 + 0x14))) {
                bVar2 = false;
                FUN_004f2cc0();
                FUN_004f2dc0();
                FUN_004f2e90(1);
              }
            } while (uVar7 != 0);
          }
          iStack_f0 = iStack_f0 + 1;
        } while (iStack_f0 < DAT_00724538);
      }
      FUN_004f2cc0();
      FUN_004f2dc0();
      FUN_004f2e90(1);
      DAT_00724538 = 0x32;
      iVar8 = 0;
      do {
        iVar4 = *(int *)(iVar1 + 0x168);
        *(undefined4 *)(iVar4 + 0x36c) = *(undefined4 *)(iVar4 + 0x368);
        *(undefined4 *)(iVar4 + 0x368) = 1;
        *(undefined4 *)(iVar4 + 0x370) = 0;
        *(undefined4 *)(iVar4 + 0x374) = 0;
        *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x34c) = 0;
        *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x344) = 0;
        DAT_0075e030 = 0;
        DAT_0075e034 = 0;
        DAT_0075e038 = 0;
        (**(code **)(**(int **)(iVar1 + 0x168) + 0xc))(DAT_00724534);
        (**(code **)(**(int **)(iVar1 + 0x168) + 0x10))(DAT_00724534);
        iVar8 = iVar8 + 1;
      } while (iVar8 < DAT_00724538);
      FUN_004f2cc0();
      FUN_004f2dc0();
      if (*(int *)(iVar1 + 0x4d4) != 0) {
        pfVar5 = (float *)FUN_00407b90();
        iVar8 = *(int *)(iVar1 + 0x4d4);
        if (*(int *)(iVar8 + 0x14) != 0) {
          uVar6 = FUN_0041ba40(*pfVar5 * 100.0,pfVar5[1] * 100.0,pfVar5[2] * 100.0,pfVar5[3]);
          *(undefined4 *)(iVar8 + 8) = uVar6;
        }
      }
      if (*(int **)(iVar1 + 0x498) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x498) + 0x34))();
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0xc));
  }
  return;
}

