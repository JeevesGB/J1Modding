// FUN_0043de70 at 0043de70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0043de70(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar11;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  int iVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  
  iVar6 = param_2;
  iVar12 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if (DAT_0071ec78 != 0) {
    *(undefined4 *)(DAT_0071ec78 + 0x18c) = 0x3f800000;
  }
  iVar10 = DAT_00766d30;
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      puVar8 = (undefined4 *)(DAT_00766d30 + 0x10c);
      DAT_00766d28 = 0;
      puVar4 = (undefined2 *)*puVar8;
      if (puVar4 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
        *puVar4 = 0;
        *(undefined4 *)(iVar10 + 0x110) = *puVar8;
      }
      DAT_00766d40 = 0;
      DAT_00766d54 = 0;
      _DAT_00766d44 = 0;
      iVar12 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar12 + 0xbc) != 0) {
        DAT_00766d40 = 0;
        _DAT_00766d44 = 0;
        DAT_00766d54 = 0;
        return 1;
      }
      pcVar9 = (char *)(iVar12 + 0xc0);
      *(undefined4 *)(iVar12 + 0xbc) = 7;
      iVar12 = (int)"colourmenu" - (int)pcVar9;
      do {
        cVar3 = pcVar9[iVar12];
        *pcVar9 = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      return 1;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (DAT_0075dcec != 0) {
    iVar12 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar12 + 0xbc) == 0) {
      pcVar9 = "colourmenu";
      *(undefined4 *)(iVar12 + 0xbc) = 7;
      do {
        cVar3 = *pcVar9;
        pcVar9[iVar12 + -0x6efaec] = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
    }
    DAT_0075dcec = 0;
    return 1;
  }
  if (DAT_0075dcdc != 0) {
    fVar1 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar10 = *(int *)(DAT_0075dcdc + 0xc);
    fVar2 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined4 *)(iVar10 + 0x30) = 0;
    *(float *)(iVar10 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  iVar13 = DAT_0075dcdc;
  iVar10 = *(int *)(param_1 + 0xc);
  if ((iVar10 == 0) || (*(int *)(iVar10 + 0xd4) != 0)) goto LAB_0043e117;
  uVar5 = *(undefined4 *)(iVar10 + 0xd8);
  uVar7 = (undefined1)uVar5;
  uVar11 = (undefined1)((uint)uVar5 >> 8);
  param_2._2_1_ = (undefined1)((uint)uVar5 >> 0x10);
  if (DAT_00727aec == 1) {
    *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x1e) = param_2._2_1_;
    *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x1d) = uVar11;
    *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x1c) = uVar7;
LAB_0043e0ad:
    DAT_00714c24 = 0;
  }
  else {
    if (DAT_00727aec == 2) {
      *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x22) = param_2._2_1_;
      *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x21) = uVar11;
      *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x20) = uVar7;
      goto LAB_0043e0ad;
    }
    if (DAT_00727aec == 3) {
      *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x4c) = uVar5;
      FUN_0048b0a0(iVar13);
      FUN_0048b2f0(iVar13);
      iVar13 = DAT_0075dcdc;
    }
    else {
      bVar15 = DAT_00714c24 != 0;
      *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x1a) = param_2._2_1_;
      *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x19) = uVar11;
      *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x18) = uVar7;
      if (bVar15) {
        *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x1e) = 0;
        *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x1d) = 0;
        *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x1c) = 0;
      }
      *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x22) = param_2._2_1_;
      *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x21) = uVar11;
      *(undefined1 *)(*(int *)(iVar13 + 0x8c) + 0x20) = uVar7;
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0059c000(&DAT_006efae4,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0));
    FUN_005b1560();
    iVar13 = DAT_0075dcdc;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0059c000(&DAT_006efae0,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc4));
    FUN_005b1560();
    iVar13 = DAT_0075dcdc;
  }
LAB_0043e117:
  if (iVar12 == 0xc) {
    if (DAT_00727aec == 1) {
      *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x1c) = DAT_00766d58;
      *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x24) = DAT_00727ae8;
    }
    else if (DAT_00727aec == 2) {
      *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x20) = DAT_00766d5c;
      *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x28) = DAT_00727ae4;
    }
    else {
      if (DAT_00727aec == 3) {
        *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x4c) = *(undefined4 *)(param_1 + 0x10);
        FUN_0048b0a0(iVar13);
        FUN_0048b2f0(iVar13);
        FUN_005a86c0("CLICK",0x3f800000);
        iVar12 = *(int *)(iVar6 + 0x40);
        if (*(int *)(iVar12 + 0xbc) != 0) {
          return 1;
        }
        pcVar9 = "sponsordecalmenu";
        *(undefined4 *)(iVar12 + 0xbc) = 7;
        do {
          cVar3 = *pcVar9;
          pcVar9[iVar12 + -0x6ef8a8] = cVar3;
          pcVar9 = pcVar9 + 1;
        } while (cVar3 != '\0');
        return 1;
      }
      *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x18) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x1c) = DAT_00766d58;
      *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x20) = DAT_00766d5c;
    }
    *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x24) = DAT_00727ae8;
    *(undefined4 *)(*(int *)(iVar13 + 0x8c) + 0x28) = DAT_00727ae4;
    FUN_005a86c0("CLICK",0x3f800000);
    iVar12 = *(int *)(iVar6 + 0x40);
    if (*(int *)(iVar12 + 0xbc) == 0) {
      pcVar9 = "colourmenu";
      *(undefined4 *)(iVar12 + 0xbc) = 7;
      do {
        cVar3 = *pcVar9;
        pcVar9[iVar12 + -0x6efaec] = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
    }
  }
  else if (iVar12 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar12 = DAT_0075dcdc;
    if (DAT_00727aec == 3) {
      FUN_0048b0a0(DAT_0075dcdc);
      FUN_0048b2f0(iVar12);
      FUN_005a86c0("CLICK",0x3f800000);
      iVar12 = *(int *)(iVar6 + 0x40);
      if (*(int *)(iVar12 + 0xbc) != 0) {
        return 1;
      }
      pcVar9 = "stylingmenu";
      *(undefined4 *)(iVar12 + 0xbc) = 7;
      do {
        cVar3 = *pcVar9;
        pcVar9[iVar12 + -0x6efb00] = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      return 1;
    }
    if ((DAT_00727aec == 0) || (*(int *)(*(int *)(DAT_0075dcd4 + 4) + 0xc) <= DAT_00766d28)) {
      *(undefined4 *)(param_1 + 0x20) = 1;
      if (DAT_00727ae0 == 0) {
        DAT_0075dcd8 = DAT_0075dcd8 + 1000;
      }
      DAT_00727ae0 = 1;
      *(undefined4 *)(param_1 + 0x1c) = 1;
    }
    else {
      piVar14 = *(int **)(iVar6 + 0x5c);
      if (piVar14 != *(int **)(iVar6 + 0x60)) {
        do {
          iVar12 = *piVar14;
          iVar10 = FUN_005cbe06(iVar12 + 0x38,&DAT_006ef8e4);
          if (iVar10 == 0) {
            *(undefined4 *)(iVar12 + 0x58) = 1;
          }
          piVar14 = piVar14 + 1;
        } while (piVar14 != *(int **)(iVar6 + 0x60));
      }
      iVar12 = *(int *)(iVar6 + 0x40);
      if (*(int *)(iVar12 + 0xbc) == 0) {
        pcVar9 = "colourfocus";
        *(undefined4 *)(iVar12 + 0xbc) = 7;
        do {
          cVar3 = *pcVar9;
          pcVar9[iVar12 + -0x6ef7fc] = cVar3;
          pcVar9 = pcVar9 + 1;
        } while (cVar3 != '\0');
      }
    }
  }
  FUN_0048bbf0();
  return 1;
}

