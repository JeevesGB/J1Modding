// FUN_004412d0 at 004412d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004412d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  float10 fVar11;
  
  iVar10 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  iVar6 = FUN_005a9910(&DAT_006eec5c);
  if (iVar6 != 0) {
    iVar7 = FUN_005af7a0();
    iVar6 = *(int *)(iVar6 + 0x13c);
    if (iVar7 != 0) {
      if (iVar6 != *(int *)(param_1 + 0x14)) {
        if (DAT_0075dcdc != 0) {
          thunk_FUN_0106baa0();
          FUN_0045faf0();
        }
        *(int *)(param_1 + 0x14) = iVar6;
      }
      DAT_0075dce4 = *(undefined4 *)(param_1 + 0x14);
      if (iVar10 == 5) {
        if ((int)ROUND(*(float *)(iVar7 + 0x24)) == *(int *)(param_1 + 0x18)) {
          FUN_00429e20();
          FUN_005a7f40(1);
        }
        else {
          uVar5 = FUN_005c9ea0();
          *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xe + DAT_00714c2c) = uVar5;
          fVar11 = (float10)FUN_0048e500();
          *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xf) = *(undefined1 *)(param_1 + 0x18);
          FUN_0048e500();
          DAT_00766d40 = (float)fVar11;
          FUN_005a86c0("CLICK",0x3f800000);
          iVar6 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar6 + 0xbc) == 0) {
            pcVar8 = "buymod";
            *(undefined4 *)(iVar6 + 0xbc) = 5;
            do {
              cVar3 = *pcVar8;
              pcVar8[iVar6 + -0x6efadc] = cVar3;
              pcVar8 = pcVar8 + 1;
            } while (cVar3 != '\0');
          }
        }
      }
      if (DAT_00766d54 != 0) {
        uVar5 = FUN_005c9ea0();
        *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xf) = uVar5;
        iVar10 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar10 + 0xbc) != 0) {
          return 1;
        }
        pcVar8 = (char *)(iVar10 + 0xc0);
        *(undefined4 *)(iVar10 + 0xbc) = 7;
        iVar10 = (int)"tuningmenu" - (int)pcVar8;
        do {
          cVar3 = pcVar8[iVar10];
          *pcVar8 = cVar3;
          pcVar8 = pcVar8 + 1;
        } while (cVar3 != '\0');
        return 1;
      }
      iVar6 = *(int *)(SUB_0075dc74 + 0x58);
      iVar7 = *(int *)(param_1 + 0x14);
      if (((-1 < iVar7) && (iVar7 < *(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x104) >> 2)) &&
         (*(int *)(*(int *)(iVar6 + 0x104) + iVar7 * 4) != 0)) {
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_005b1520();
        }
        thunk_FUN_0105fa60();
      }
    }
  }
  iVar6 = *(int *)(param_2 + 0x40);
  if ((*(int *)(iVar6 + 0x30) == 0) && (*(int *)(iVar6 + 0xbc) == 0)) {
    *(undefined4 *)(iVar6 + 0xbc) = 8;
    pcVar8 = "performance";
    do {
      cVar3 = *pcVar8;
      pcVar8[iVar6 + -0x6ef6ac] = cVar3;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
  }
  if (iVar10 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar10 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar10 + 0xbc) == 0) {
      pcVar8 = "suppliers";
      *(undefined4 *)(iVar10 + 0xbc) = 7;
      do {
        cVar3 = *pcVar8;
        pcVar8[iVar10 + -0x6efa78] = cVar3;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
    }
    if (DAT_0075dcdc != 0) {
      thunk_FUN_0106baa0();
      FUN_0045faf0();
    }
    iVar10 = DAT_00766d30;
    puVar9 = (undefined4 *)(DAT_00766d30 + 0x10c);
    DAT_00766d28 = 0;
    puVar4 = (undefined2 *)*puVar9;
    if (puVar4 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
      *puVar4 = 0;
      *(undefined4 *)(iVar10 + 0x110) = *puVar9;
    }
    DAT_00766d40 = 0.0;
    DAT_00766d54 = 0;
    _DAT_00766d44 = 0;
  }
  if (DAT_0075dcdc != 0) {
    fVar1 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar10 = *(int *)(DAT_0075dcdc + 0xc);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined4 *)(iVar10 + 0x30) = 0;
    *(float *)(iVar10 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  return 1;
}

