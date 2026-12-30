// FUN_0043e7a0 at 0043e7a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0043e7a0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined **ppuVar12;
  undefined1 auStack_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  iVar9 = SUB_0075dc74[0x15];
  iVar1 = *(int *)(DAT_00727c20 + 4);
  uVar4 = FUN_005a9910(&DAT_006efad8);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = FUN_005a9910("COLOURMENU");
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  if ((int)(*(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x20) & 0xfffffffcU) < 1) {
    puVar5 = (undefined4 *)**(undefined4 **)(iVar9 + 0x20);
  }
  else {
    puVar5 = (undefined4 *)**(undefined4 **)(iVar9 + 0x20);
  }
  *(undefined4 *)(param_1 + 0xc) = *puVar5;
  iVar6 = FUN_005a9910("locked");
  iVar2 = DAT_0075dcdc;
  *(int *)(param_1 + 0x1c) = iVar6;
  *(undefined4 *)(iVar6 + 0x58) = 1;
  if (*(char *)(*(int *)(iVar2 + 0x8c) + 0xd) == -1) {
    FUN_0048b890(0);
    FUN_00436270(&PTR_PTR_0071ec68);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 1;
    iVar2 = DAT_0075dcdc;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 0;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x2c);
    thunk_FUN_0105b600();
    thunk_FUN_0105fa60();
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 0;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x2c);
  }
  param_2 = 0;
  FUN_005aeb60();
  uVar10 = 0;
  uVar8 = 0;
  if (0 < (int)(*(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x20) & 0xfffffffcU)) {
    do {
      if (((int)uVar10 < 0) || (*(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x20) >> 2 <= (int)uVar10)
         ) {
        piVar7 = (int *)**(undefined4 **)(iVar9 + 0x20);
      }
      else {
        piVar7 = *(int **)(*(int *)(iVar9 + 0x20) + uVar10 * 4);
      }
      iVar2 = *piVar7;
      if (*(char *)(iVar1 + 0x26b + *(int *)**(undefined4 **)(DAT_0075dcdc + 0x8c) * 10) < '\0') {
        uVar4 = *(undefined4 *)(param_1 + 0x18);
        uVar11 = 0xbf800000;
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0x18);
        uVar11 = 0;
      }
      FUN_005af0f0(uVar4,"ui_neon_off","ui_neon_choose",0,uVar11,0,0,0xffffffff);
      iVar6 = *(int *)(param_1 + 0x18);
      if (((int)uVar10 < 0) ||
         (*(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) >> 2 <= (int)uVar10)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x11c) + uVar10 * 4);
      }
      *(int *)(iVar6 + 0x50) = iVar2;
      if (*(int *)(param_1 + 0xc) == iVar2) {
        param_2 = uVar10;
      }
      uVar10 = uVar10 + 1;
      uVar8 = param_2;
    } while ((int)uVar10 < *(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x20) >> 2);
  }
  iVar9 = *(int *)(param_1 + 0x18);
  if ((*(int *)(iVar9 + 0x120) - *(int *)(iVar9 + 0x11c) >> 2) - 1U < uVar8) {
    uVar8 = 0;
  }
  fVar3 = (float)(int)uVar8;
  *(uint *)(iVar9 + 0x13c) = uVar8;
  if ((int)uVar8 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  iVar1 = *(int *)(iVar9 + 0x184);
  *(float *)(iVar9 + 0x148) = fVar3;
  if ((((iVar1 != 0) && (-1 < (int)uVar8)) &&
      ((int)uVar8 < *(int *)(iVar9 + 0x120) - *(int *)(iVar9 + 0x11c) >> 2)) &&
     (*(int *)(*(int *)(iVar9 + 0x11c) + uVar8 * 4) != 0)) {
    FUN_005b2390();
    iVar9 = *(int *)(iVar1 + 0x108);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(iVar9 + 0x18) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0;
      *(undefined4 *)(iVar9 + 0x20) = 0;
      *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
    }
    FUN_005b4e60();
  }
  DAT_00766d28 = 0;
  FUN_004a3a30(0,auStack_44);
  iVar9 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar9 == 1) {
    ppuVar12 = (undefined **)&DAT_006f3404;
  }
  else {
    ppuVar12 = &PTR_DAT_006f3400;
  }
  FUN_0059c000(ppuVar12,auStack_44);
  iVar9 = DAT_00766d30;
  FUN_0049a580();
  iVar9 = *(int *)(iVar9 + 0x108);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
    *(undefined4 *)(iVar9 + 0x18) = 1;
    *(undefined4 *)(iVar9 + 0x1c) = 0;
    *(undefined4 *)(iVar9 + 0x20) = 0;
    *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
  }
  DAT_00766d54 = 0;
  return 1;
}

