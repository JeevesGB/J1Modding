// FUN_0043e520 at 0043e520

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0043e520(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0059c000(&DAT_006ef8ac,(int)ROUND(*(float *)(*(int *)(param_1 + 0xc) + 0xc0) * 100.0));
    iVar4 = *(int *)(param_1 + 0x18);
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
  }
  iVar4 = DAT_00766d30;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      puVar6 = (undefined4 *)(DAT_00766d30 + 0x10c);
      DAT_00766d28 = 0;
      puVar5 = (undefined2 *)*puVar6;
      if (puVar5 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
        *puVar5 = 0;
        *(undefined4 *)(iVar4 + 0x110) = *puVar6;
      }
      DAT_00766d40 = 0;
      DAT_00766d54 = 0;
      _DAT_00766d44 = 0;
      iVar8 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar8 + 0xbc) != 0) {
        DAT_00766d40 = 0;
        _DAT_00766d44 = 0;
        DAT_00766d54 = 0;
        return 1;
      }
      *(undefined4 *)(iVar8 + 0xbc) = 7;
      pcVar7 = (char *)(iVar8 + 0xc0);
      iVar8 = (int)"colourmenu" - (int)pcVar7;
      do {
        cVar3 = pcVar7[iVar8];
        *pcVar7 = cVar3;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      return 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (DAT_0075dcdc != 0) {
    fVar1 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar4 = *(int *)(DAT_0075dcdc + 0xc);
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(float *)(iVar4 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    if (DAT_00727aec == 1) {
      *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x24) = *(undefined4 *)(iVar4 + 0xc0);
    }
    else {
      *(float *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x28) = *(float *)(iVar4 + 0xc0) * 0.2;
    }
    FUN_0048bbf0();
  }
  if (iVar8 == 5) {
    if (DAT_00727aec == 1) {
      if (DAT_00727adc == 0) {
        DAT_0075dcd8 = DAT_0075dcd8 + 3000;
      }
      DAT_00727adc = 1;
    }
    else if (DAT_00727aec == 2) {
      if (DAT_00727ad8 == 0) {
        DAT_0075dcd8 = DAT_0075dcd8 + 5000;
      }
      DAT_00727ad8 = 1;
    }
    FUN_005a86c0("CLICK",0x3f800000);
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  else if (iVar8 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar8 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar8 + 0xbc) == 0) {
      pcVar7 = "colourchoose";
      *(undefined4 *)(iVar8 + 0xbc) = 7;
      do {
        cVar3 = *pcVar7;
        pcVar7[iVar8 + -0x6ef9f0] = cVar3;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
    }
  }
  return 1;
}

