// FUN_0042d9e0 at 0042d9e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0042d9e0(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_EBX;
  int *piVar8;
  bool bVar9;
  uint uVar10;
  undefined4 *local_38;
  undefined4 *puStack_34;
  undefined4 *puStack_2c;
  
  iVar1 = *(int *)(SUB_0075dc74 + 0x8c);
  iVar3 = FUN_005a9910("CHAMPIONSHIP_MENU");
  bVar9 = DAT_007242ec != 0;
  *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x634) = 0;
  *(undefined4 *)(iVar1 + 0x5120) = 0;
  if (bVar9) {
    DAT_007242ec = 0;
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  uVar4 = FUN_005a9910("ImageBox1");
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  FUN_0059c000("UI_ARCADE_IMAGE%d",*(int *)(iVar1 + 0x5120) + 1);
  FUN_005b2d00(*(undefined4 *)(param_1 + 0x14));
  FUN_005a5d80(param_2);
  FUN_005aeb60();
  *(undefined4 *)(iVar3 + 0x100) = 1;
  uVar10 = 0;
  if (*(int *)(iVar1 + 0x4664) < 1) {
    *(undefined4 *)(unaff_EBX + 0xc) = 0xffffffff;
    return 1;
  }
  piVar8 = (int *)(iVar1 + 4);
  puStack_34 = &DAT_00766000;
  local_38 = &DAT_007663b0;
  puStack_2c = &DAT_00766360;
  do {
    if (piVar8[1] == 0) {
      if (*piVar8 == 0) {
        FUN_005aeea0(iVar3,puStack_34,(float)(int)uVar10,0,0,0xffffffff);
        if (piVar8[0x32] != 0) {
          iVar5 = (*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) + -1;
          if ((iVar5 < 0) || (*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2 <= iVar5)) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = *(undefined4 **)(*(int *)(iVar3 + 0x11c) + iVar5 * 4);
          }
          *puVar6 = 0;
        }
      }
      else if (*(int *)(iVar1 + 0x5134) != 0) {
        FUN_005aeea0(iVar3,local_38,(float)(int)uVar10,0,0,0xffffffff);
        local_38 = local_38 + 4;
      }
    }
    else if (*(int *)(iVar1 + 0x5138) != 0) {
      FUN_005aeea0(iVar3,puStack_2c,(float)(int)uVar10,0,0,0xffffffff);
      puStack_2c = puStack_2c + 4;
    }
    if (DAT_0075dcd0 == uVar10) {
      uVar7 = uVar10;
      if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) - 1U < uVar10) {
        uVar7 = 0;
      }
      fVar2 = (float)(int)uVar7;
      *(uint *)(iVar3 + 0x13c) = uVar7;
      if ((int)uVar7 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      iVar5 = *(int *)(iVar3 + 0x184);
      *(float *)(iVar3 + 0x148) = fVar2;
      if ((((iVar5 != 0) && (-1 < (int)uVar7)) &&
          ((int)uVar7 < *(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2)) &&
         (*(int *)(*(int *)(iVar3 + 0x11c) + uVar7 * 4) != 0)) {
        FUN_005b2390();
        iVar5 = *(int *)(iVar5 + 0x108);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
          *(undefined4 *)(iVar5 + 0x18) = 1;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          *(undefined4 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
    }
    puStack_34 = puStack_34 + 4;
    uVar10 = uVar10 + 1;
    piVar8 = piVar8 + 0x109;
  } while ((int)uVar10 < *(int *)(iVar1 + 0x4664));
  *(undefined4 *)(unaff_EBX + 0xc) = 0xffffffff;
  return 1;
}

