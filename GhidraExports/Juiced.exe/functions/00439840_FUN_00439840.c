// FUN_00439840 at 00439840

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00439840(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar5 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if (DAT_00766d54 != 0) {
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar7 = "stylingmenu";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar4 = *pcVar7;
        pcVar7[iVar5 + -0x6efb00] = cVar4;
        pcVar7 = pcVar7 + 1;
      } while (cVar4 != '\0');
    }
    iVar5 = DAT_0075dcdc;
    FUN_0048b0a0(DAT_0075dcdc);
    FUN_0048b2f0(iVar5);
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x40) = 0;
    return 1;
  }
  if ((DAT_00714c30 == -1) && (iVar10 = *(int *)(param_2 + 0x40), *(int *)(iVar10 + 0xbc) == 0)) {
    pcVar7 = "suppliers";
    *(undefined4 *)(iVar10 + 0xbc) = 7;
    do {
      cVar4 = *pcVar7;
      pcVar7[iVar10 + -0x6efa78] = cVar4;
      pcVar7 = pcVar7 + 1;
    } while (cVar4 != '\0');
  }
  iVar10 = *(int *)(SUB_0075dc74 + 0x58);
  if ((*(int *)(param_1 + 0x18) != 0) && (iVar8 = FUN_005af7a0(), iVar8 != 0)) {
    iVar1 = (int)ROUND(*(float *)(iVar8 + 0x24));
    if ((iVar1 < 0) || (*(int *)(iVar10 + 0x108) - *(int *)(iVar10 + 0x104) >> 2 <= iVar1)) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(*(int *)(iVar10 + 0x104) + iVar1 * 4);
      if (iVar10 != 0) {
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_005b1520();
        }
        thunk_FUN_0105fa60();
        if (*(int *)(param_1 + 0x14) != 0) {
          FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(iVar10 + 0x1c)));
          FUN_005b1560();
        }
      }
    }
    if (*(int *)(param_1 + 0x1c) != iVar8) {
      FUN_0048b4c0(DAT_0075dcdc,0);
      FUN_0045faf0();
      *(int *)(param_1 + 0x1c) = iVar8;
    }
    if (iVar5 == 5) {
      if (*(int *)(param_1 + 0x20) == (int)*(short *)(iVar10 + 0x24)) {
        FUN_00429e20();
        FUN_005a7f40(1);
      }
      else {
        FUN_005a86c0("CLICK",0x3f800000);
        iVar5 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar5 + 0xbc) == 0) {
          pcVar7 = "buymod";
          *(undefined4 *)(iVar5 + 0xbc) = 5;
          do {
            cVar4 = *pcVar7;
            pcVar7[iVar5 + -0x6efadc] = cVar4;
            pcVar7 = pcVar7 + 1;
          } while (cVar4 != '\0');
        }
      }
      goto LAB_00439b90;
    }
  }
  if (iVar5 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar7 = "suppliers";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar4 = *pcVar7;
        pcVar7[iVar5 + -0x6efa78] = cVar4;
        pcVar7 = pcVar7 + 1;
      } while (cVar4 != '\0');
    }
    FUN_0048b4c0(DAT_0075dcdc,0);
    FUN_0045faf0();
    FUN_0048c0a0();
    iVar5 = DAT_00766d30;
    puVar9 = (undefined4 *)(DAT_00766d30 + 0x10c);
    DAT_00766d28 = 0;
    puVar6 = (undefined2 *)*puVar9;
    if (puVar6 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
      *puVar6 = 0;
      *(undefined4 *)(iVar5 + 0x110) = *puVar9;
    }
    DAT_00766d40 = 0;
    DAT_00766d54 = 0;
    _DAT_00766d44 = 0;
  }
LAB_00439b90:
  if (DAT_0075dcdc != 0) {
    fVar2 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    fVar3 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar5 = *(int *)(DAT_0075dcdc + 0xc);
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    *(float *)(iVar5 + 0x20) = -(fVar2 * fVar3);
    FUN_00534170();
  }
  return 1;
}

