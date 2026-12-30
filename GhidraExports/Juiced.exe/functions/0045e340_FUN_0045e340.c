// FUN_0045e340 at 0045e340

undefined4 __thiscall FUN_0045e340(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iStack_10;
  int iStack_8;
  
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x18) + 0x2c) = 0xffffffff;
  iVar5 = FUN_005a9910("CarMenu");
  *(int *)(param_1 + 0xc) = iVar5;
  if (iVar5 != 0) {
    FUN_005aeb60();
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  iVar6 = FUN_005a9910(&DAT_006eec5c);
  iVar5 = SUB_0075dc74;
  iVar9 = DAT_007243a8;
  uVar8 = 0;
  *(int *)(param_1 + 0x14) = iVar6;
  *(undefined4 *)(iVar6 + 0x178) = 1;
  iStack_10 = 0;
  iStack_8 = 0;
  do {
    iVar6 = *(int *)(iVar5 + 0x84);
    iVar1 = *(int *)(iStack_8 + iVar6);
    iVar3 = DAT_0075df6c;
    iVar11 = iStack_10;
    iVar4 = iStack_8;
    while (DAT_0075df6c = iVar3, iVar1 != 0) {
      if ((*(int *)(*(int *)(iVar5 + 0x8c) + 0x52f0 + *(int *)(iVar6 + iVar4) * 4) == 0) &&
         (iVar9 != 0)) {
        iVar9 = *(int *)(param_1 + 0x14);
        uVar7 = uVar8;
        if ((*(int *)(iVar9 + 0x120) - *(int *)(iVar9 + 0x11c) >> 2) - 1U < uVar8) {
          uVar7 = 0;
        }
        fVar2 = (float)(int)uVar7;
        *(uint *)(iVar9 + 0x13c) = uVar7;
        if ((int)uVar7 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        iVar6 = *(int *)(iVar9 + 0x184);
        *(float *)(iVar9 + 0x148) = fVar2;
        if ((((iVar6 != 0) && (-1 < (int)uVar7)) &&
            ((int)uVar7 < *(int *)(iVar9 + 0x120) - *(int *)(iVar9 + 0x11c) >> 2)) &&
           (*(int *)(*(int *)(iVar9 + 0x11c) + uVar7 * 4) != 0)) {
          FUN_005b2390();
          iVar5 = *(int *)(iVar6 + 0x108);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
            *(undefined4 *)(iVar5 + 0x18) = 1;
            *(undefined4 *)(iVar5 + 0x1c) = 0;
            *(undefined4 *)(iVar5 + 0x20) = 0;
            *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
          }
          FUN_005b4e60();
          iVar5 = SUB_0075dc74;
        }
        iVar9 = 0;
        DAT_007243a8 = 0;
      }
      iVar6 = *(int *)(iVar5 + 0x84);
      iVar11 = iVar11 + 4;
      iVar3 = DAT_0075df6c;
      iVar4 = iVar11;
      iVar1 = *(int *)(iVar11 + iVar6);
    }
    iStack_10 = iStack_10 + 0xf0;
    iStack_8 = iStack_8 + 0xf0;
    uVar8 = uVar8 + 1;
  } while (iStack_8 < 0x780);
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 0)) {
    iVar5 = FUN_005a9910("TITLE");
    if (iVar5 != 0) {
      FUN_005b2390();
      iVar5 = *(int *)(iVar5 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
    }
    piVar10 = *(int **)(param_2 + 0x5c);
    if (piVar10 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar10;
        iVar9 = FUN_005cbe06(iVar5 + 0x38,"sel_text");
        if (iVar9 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    piVar10 = *(int **)(param_2 + 0x5c);
    iVar5 = SUB_0075dc74;
    if (piVar10 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar10;
        iVar9 = FUN_005cbe06(iVar5 + 0x38,"selecta");
        if (iVar9 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar10 = piVar10 + 1;
        iVar5 = SUB_0075dc74;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
  }
  iVar5 = *(int *)(iVar5 + 100);
  iVar9 = *(int *)(iVar5 + 0x40);
  uVar8 = 0;
  if (*(int *)(iVar5 + 0x44) - iVar9 >> 2 != 0) {
    do {
      iVar9 = *(int *)(iVar9 + uVar8 * 4);
      *(undefined4 *)(iVar9 + 0x58) = 0;
      *(undefined4 *)(iVar9 + 0x44) = 0;
      iVar6 = 0;
      do {
        if (iVar6 == 8) {
          *(undefined1 *)(iVar9 + 0xc) = 0xff;
        }
        else if (iVar6 == 9) {
          *(undefined1 *)(iVar9 + 0xd) = 0xff;
        }
        else {
          *(undefined1 *)(iVar9 + 4 + iVar6) = 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 10);
      *(undefined4 *)(iVar9 + 0xe) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x12) = 0xffffffff;
      *(undefined2 *)(iVar9 + 0x16) = 0xffff;
      iVar9 = *(int *)(iVar5 + 0x40);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(iVar5 + 0x44) - iVar9 >> 2));
  }
  return 1;
}

