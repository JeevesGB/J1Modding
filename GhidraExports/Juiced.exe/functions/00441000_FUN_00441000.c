// FUN_00441000 at 00441000

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00441000(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar6 = DAT_0071ec78;
  *(undefined4 *)(DAT_0071ec78 + 0x164) = DAT_0079d76c;
  iVar3 = SUB_0075dc74;
  *(undefined4 *)(iVar6 + 0x160) = DAT_0079d768;
  *(undefined4 *)(DAT_0071ec78 + 400) = 0;
  *(undefined4 *)(DAT_0071ec78 + 0x198) = 0x3e800000;
  iVar6 = *(int *)(iVar3 + 0x58);
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  *(int *)(param_1 + 0x18) = (int)*(char *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xf);
  if (iVar3 != 0) {
    FUN_005aeb60();
    if (DAT_0075dcdc != 0) {
      iVar8 = 0;
      iVar4 = thunk_FUN_0105da10(iVar6,DAT_00714c30);
      if (0 < iVar4) {
        do {
          if (((-1 < iVar8) && (iVar8 < *(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x104) >> 2)) &&
             (iVar4 = *(int *)(*(int *)(iVar6 + 0x104) + iVar8 * 4), iVar4 != 0)) {
            iVar1 = *(int *)(*(int *)(iVar6 + 0x18) + *(short *)(iVar4 + 0x24) * 4);
            FUN_005af0f0(iVar3,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14),0,
                         (float)(int)*(short *)(iVar4 + 0x24),*(undefined4 *)(iVar4 + 0x10),
                         L"Select Type",0xffffffff);
          }
          iVar8 = iVar8 + 1;
          iVar4 = thunk_FUN_0105da10(iVar6,DAT_00714c30);
        } while (iVar8 < iVar4);
      }
    }
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x13c);
    if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) != 0) {
      if ((uint)(*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) <= *(uint *)(iVar3 + 0x13c)
         ) {
        *(undefined4 *)(iVar3 + 0x13c) = 0;
      }
      if (*(int *)(*(int *)(iVar3 + 0x11c) + *(int *)(iVar3 + 0x13c) * 4) != 0) {
        thunk_FUN_0106baa0();
      }
    }
  }
  uVar5 = FUN_005a9910(&DAT_006ef784);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  iVar6 = FUN_005a9910("SuppLogo");
  *(int *)(param_1 + 0xc) = iVar6;
  if (iVar6 != 0) {
    FUN_0059c000("UI_%s_ON",s_DBILSTEIN_00716967 + DAT_00714c30 * 0x44 + 1);
    FUN_005b2d00(*(undefined4 *)(param_1 + 0xc));
  }
  thunk_FUN_01066610(&DAT_00766d28);
  FUN_005a5d80(param_2);
  FUN_004363d0();
  iVar6 = DAT_00766d30;
  if (*(int *)(DAT_00766d30 + 0x34) != 0) {
    iVar3 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar3 == 0) goto LAB_00441249;
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  *(undefined4 *)(iVar6 + 0x58) = 0;
LAB_00441249:
  iVar6 = DAT_00766d38;
  if (DAT_00766d38 != 0) {
    if (*(int *)(DAT_00766d38 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar6 + 0x58) = 0;
      }
    }
  }
  iVar6 = DAT_00766d30;
  puVar7 = (undefined4 *)(DAT_00766d30 + 0x10c);
  DAT_00766d28 = 0;
  puVar2 = (undefined2 *)*puVar7;
  if (puVar2 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
    *puVar2 = 0;
    *(undefined4 *)(iVar6 + 0x110) = *puVar7;
  }
  DAT_00766d54 = 0;
  DAT_00766d40 = 0;
  _DAT_00766d44 = 0;
  return 1;
}

