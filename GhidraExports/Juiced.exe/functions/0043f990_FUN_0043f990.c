// FUN_0043f990 at 0043f990

undefined4 __thiscall FUN_0043f990(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint local_c;
  
  FUN_005a5d80(param_2);
  iVar3 = DAT_00766d30;
  iVar6 = *(int *)(SUB_0075dc74 + 0x58);
  if (*(int *)(DAT_00766d30 + 0x34) == 0) {
    *(undefined4 *)(DAT_00766d30 + 0x58) = 0;
  }
  else {
    iVar4 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar4 + 0x24) = 0;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 0;
    }
  }
  iVar3 = DAT_00766d38;
  if (DAT_00766d38 != 0) {
    if (*(int *)(DAT_00766d38 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
    }
    else {
      iVar4 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar3 + 0x58) = 0;
      }
    }
  }
  thunk_FUN_0105fa60();
  *(int *)(param_1 + 0x18) = (int)*(char *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x15);
  iVar3 = FUN_005a9910(&DAT_006efad8);
  *(int *)(param_1 + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    local_c = 0;
    FUN_005aeb60();
    FUN_005af510(0);
    *(undefined4 *)(iVar6 + 0x100) = 0;
    iVar3 = thunk_FUN_0105da10(iVar6,0x28);
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        if (((-1 < iVar3) && (iVar3 < *(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x104) >> 2)) &&
           (iVar4 = *(int *)(*(int *)(iVar6 + 0x104) + iVar3 * 4), iVar4 != 0)) {
          FUN_005af0f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar4 + 0x14),0,0,
                       (float)(int)*(short *)(iVar4 + 0x24),*(undefined4 *)(iVar4 + 0x10),0,
                       0xffffffff);
          if ((int)*(short *)(iVar4 + 0x24) == *(int *)(param_1 + 0x18)) {
            FUN_005af510(0);
          }
          local_c = local_c + 1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = thunk_FUN_0105da10(iVar6,0x28);
      } while (iVar3 < iVar4);
    }
    iVar4 = 0;
    iVar3 = thunk_FUN_0105da10(iVar6,0x29);
    if (0 < iVar3) {
      do {
        if (((-1 < iVar4) && (iVar4 < *(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x104) >> 2)) &&
           (iVar3 = *(int *)(*(int *)(iVar6 + 0x104) + iVar4 * 4), iVar3 != 0)) {
          FUN_005af0f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar3 + 0x14),0,0,
                       (float)(int)*(short *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x10),0,
                       0xffffffff);
          if ((int)*(short *)(iVar3 + 0x24) == *(int *)(param_1 + 0x18)) {
            iVar3 = *(int *)(param_1 + 0xc);
            uVar5 = local_c;
            if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) - 1U < local_c) {
              uVar5 = 0;
            }
            fVar2 = (float)(int)uVar5;
            *(uint *)(iVar3 + 0x13c) = uVar5;
            if ((int)uVar5 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            iVar1 = *(int *)(iVar3 + 0x184);
            *(float *)(iVar3 + 0x148) = fVar2;
            if (((iVar1 != 0) && (-1 < (int)uVar5)) &&
               (((int)uVar5 < *(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(iVar3 + 0x11c) + uVar5 * 4) != 0)))) {
              FUN_005b2390();
              iVar3 = *(int *)(iVar1 + 0x108);
              if (iVar3 != 0) {
                *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
                *(undefined4 *)(iVar3 + 0x18) = 1;
                *(undefined4 *)(iVar3 + 0x1c) = 0;
                *(undefined4 *)(iVar3 + 0x20) = 0;
                *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
          }
          local_c = local_c + 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = thunk_FUN_0105da10(iVar6,0x29);
      } while (iVar4 < iVar3);
    }
  }
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar6 = *piVar7;
      iVar3 = FUN_005cbe06(iVar6 + 0x38,"HEAD_LOGO");
      if (iVar3 == 0) goto LAB_0043fc81;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar6 = 0;
LAB_0043fc81:
  *(int *)(param_1 + 0x14) = iVar6;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar6 = *piVar7;
      iVar3 = FUN_005cbe06(iVar6 + 0x38,"HEAD_NAME");
      if (iVar3 == 0) {
        *(int *)(param_1 + 0x10) = iVar6;
        return 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}

