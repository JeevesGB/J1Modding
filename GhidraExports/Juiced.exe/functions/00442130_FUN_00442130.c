// FUN_00442130 at 00442130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00442130(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float10 fVar12;
  
  iVar5 = *(int *)(param_2 + 0x88);
  iVar6 = *(int *)(SUB_0075dc74 + 0x58);
  DAT_0075e0e8 = 2;
  if ((DAT_00766d54 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    FUN_0048b9d0((int)*(short *)(*(int *)(param_1 + 0x14) + 0x24));
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar8 = "tuningmenu";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar3 = *pcVar8;
      pcVar8[iVar5 + -0x6efb14] = cVar3;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    return 1;
  }
  iVar9 = *(int *)(param_2 + 0x40);
  if ((*(int *)(iVar9 + 0x30) == 0) && (*(int *)(iVar9 + 0xbc) == 0)) {
    pcVar8 = "performance";
    *(undefined4 *)(iVar9 + 0xbc) = 8;
    do {
      cVar3 = *pcVar8;
      pcVar8[iVar9 + -0x6ef6ac] = cVar3;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
  }
  if ((((*(int *)(iVar6 + 0xf4) - *(int *)(iVar6 + 0xf0) & 0xfffffffcU) != 0) &&
      (iVar9 = FUN_005a9910(&DAT_006eec5c), iVar9 != 0)) && (iVar9 = FUN_005af7a0(), iVar9 != 0)) {
    if ((int)ROUND(*(float *)(iVar9 + 0x24)) == -1) {
      DAT_00714c30 = 0xffffffff;
    }
    else {
      DAT_00714c30 = *(undefined4 *)
                      (*(int *)(iVar6 + 0xf0) + (int)ROUND(*(float *)(iVar9 + 0x24)) * 4);
    }
    thunk_FUN_0105da10(iVar6,DAT_00714c30);
    if ((int)(*(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x104) & 0xfffffffcU) < 1) {
      iVar9 = 0;
    }
    else {
      iVar9 = **(int **)(iVar6 + 0x104);
    }
    *(int *)(param_1 + 0x14) = iVar9;
    if (iVar9 != 0) {
      thunk_FUN_0105fa60();
    }
    if (iVar5 == 5) {
      if ((int)*(short *)(*(int *)(param_1 + 0x14) + 0x24) == *(int *)(param_1 + 0x10)) {
        FUN_00429e20();
        FUN_005a7f40(1);
      }
      else {
        uVar4 = *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xe + DAT_00714c2c);
        *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xe + DAT_00714c2c) =
             *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x24);
        fVar12 = (float10)FUN_0048e500();
        *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xe + DAT_00714c2c) = uVar4;
        FUN_0048e500();
        if (((DAT_00714c2c == 6) || (DAT_00714c2c == 9)) ||
           ((DAT_00714c2c == 2 ||
            ((DAT_00714c2c == 5 || (DAT_00766d40 = (float)fVar12, DAT_00714c2c == 0)))))) {
          DAT_00766d40 = 0.0;
        }
        if ((int)(*(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x104) & 0xfffffffcU) < 1) {
          uVar10 = 0;
        }
        else {
          uVar10 = **(undefined4 **)(iVar6 + 0x104);
        }
        *(undefined4 *)(param_1 + 0x14) = uVar10;
        _DAT_00766d44 = 0;
        FUN_005a86c0("CLICK",0x3f800000);
        iVar5 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar5 + 0xbc) == 0) {
          pcVar8 = "buymod";
          *(undefined4 *)(iVar5 + 0xbc) = 5;
          do {
            cVar3 = *pcVar8;
            pcVar8[iVar5 + -0x6efadc] = cVar3;
            pcVar8 = pcVar8 + 1;
          } while (cVar3 != '\0');
        }
      }
      goto LAB_0044248c;
    }
  }
  if (iVar5 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar8 = "performtype";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar3 = *pcVar8;
        pcVar8[iVar5 + -0x6ef9d0] = cVar3;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
    }
    iVar5 = DAT_00766d30;
    puVar11 = (undefined4 *)(DAT_00766d30 + 0x10c);
    DAT_00766d28 = 0;
    puVar7 = (undefined2 *)*puVar11;
    if (puVar7 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
      *puVar7 = 0;
      *(undefined4 *)(iVar5 + 0x110) = *puVar11;
    }
    DAT_00766d40 = 0.0;
    DAT_00766d54 = 0;
    _DAT_00766d44 = 0;
  }
LAB_0044248c:
  if (DAT_0075dcdc != 0) {
    fVar1 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar5 = *(int *)(DAT_0075dcdc + 0xc);
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    *(float *)(iVar5 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  return 1;
}

