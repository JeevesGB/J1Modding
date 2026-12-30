// FUN_004427c0 at 004427c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004427c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 extraout_ECX;
  int iVar10;
  int iVar11;
  undefined2 *puStack_24;
  undefined2 *puStack_20;
  
  iVar11 = *(int *)(param_2 + 0x88);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd4) = 1;
  DAT_0075e0e8 = 2;
  iVar10 = DAT_0075dcdc;
  if (DAT_0075dcdc != 0) {
    fVar1 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar10 = *(int *)(DAT_0075dcdc + 0xc);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined4 *)(iVar10 + 0x30) = 0;
    *(float *)(iVar10 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
    iVar10 = DAT_0075dcdc;
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x5c) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x14) == 1) {
      iVar10 = *(int *)(DAT_0075dcd4 + 4);
      piVar4 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
      iVar9 = -DAT_00766d28;
      if (DAT_00766d28 == 0 || iVar9 < 0) {
        *piVar4 = *piVar4 + DAT_00766d28;
      }
      else {
        piVar4[1] = piVar4[1] + iVar9;
      }
      piVar4 = (int *)(iVar10 + 0xc);
      *piVar4 = *piVar4 + iVar9;
      if (*piVar4 < 0) {
        *(undefined4 *)(iVar10 + 0xc) = 0;
      }
      FUN_0048eed0((float)DAT_00766d28);
      FUN_005a86c0("CLICK",0x3f800000);
      iVar10 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar10 + 0xbc) == 0) {
        *(undefined4 *)(iVar10 + 0xbc) = 7;
        pcVar6 = (char *)(iVar10 + 0xc0);
        iVar10 = (int)"tuningmenu" - (int)pcVar6;
        do {
          cVar3 = pcVar6[iVar10];
          *pcVar6 = cVar3;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
      }
      *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x17) = 1;
      thunk_FUN_0105a7a0();
      thunk_FUN_01066610(extraout_ECX);
      iVar10 = DAT_0075dcdc;
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    }
  }
  if (iVar11 == 5) {
    if (*(float *)(param_1 + 0x10) != *(float *)(*(int *)(iVar10 + 0x8c) + 0x5c)) {
      if (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc) < DAT_00766d28) {
        FUN_00429e20();
        FUN_005a7f40(0);
        FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
        return 1;
      }
      FUN_004094b0();
      if (puStack_24 != puStack_20) {
        *puStack_24 = 0;
      }
      uVar7 = FUN_00409e10();
      return uVar7;
    }
    FUN_005a86c0("CLICK",0x3f800000);
    iVar11 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar11 + 0xbc) == 0) {
      pcVar6 = "tuningmenu";
      *(undefined4 *)(iVar11 + 0xbc) = 7;
      do {
        cVar3 = *pcVar6;
        pcVar6[iVar11 + -0x6efb14] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
    }
  }
  else {
    if (iVar11 != 0xc) {
      return 1;
    }
    *(undefined4 *)(*(int *)(iVar10 + 0x8c) + 0x5c) = *(undefined4 *)(param_1 + 0x10);
    FUN_005a86c0("CLICK",0x3f800000);
    iVar11 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar11 + 0xbc) == 0) {
      pcVar6 = (char *)(iVar11 + 0xc0);
      *(undefined4 *)(iVar11 + 0xbc) = 7;
      iVar11 = (int)"tuningmenu" - (int)pcVar6;
      do {
        cVar3 = pcVar6[iVar11];
        *pcVar6 = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
    }
  }
  iVar11 = DAT_00766d30;
  puVar8 = (undefined4 *)(DAT_00766d30 + 0x10c);
  DAT_00766d28 = 0;
  puVar5 = (undefined2 *)*puVar8;
  if (puVar5 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
    *puVar5 = 0;
    *(undefined4 *)(iVar11 + 0x110) = *puVar8;
  }
  DAT_00766d54 = 0;
  _DAT_00766d44 = 0;
  DAT_00766d40 = 0;
  return 1;
}

