// FUN_005e36b1 at 005e36b1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_005e36b1(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EBP;
  int iVar6;
  
  *(undefined4 *)(unaff_EBP + -0x70) = param_2;
  *(undefined4 *)(unaff_EBP + -0x6c) = param_2;
  *(int *)(unaff_EBP + -0x84) = param_1;
  uVar5 = (uint)(*(ushort *)(unaff_EBP + -0x7a) >> 3);
  param_1 = param_1 * uVar5;
  *(int *)(unaff_EBP + -0x80) = in_EAX;
  *(int *)(unaff_EBP + -0x8c) = param_1;
  uVar4 = param_1 + 3U & 0xfffffffc;
  *(uint *)(unaff_EBP + -8) = uVar5;
  iVar1 = *(int *)(unaff_EBP + -0x88);
  *(uint *)(unaff_EBP + -0x90) = uVar4;
  iVar2 = in_EAX * uVar4 + iVar1 + 0xe + *(int *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -0xa4) = 0;
  *(undefined4 *)(unaff_EBP + -0xa0) = 0;
  *(undefined4 *)(unaff_EBP + -0x9c) = 0;
  *(undefined2 *)(unaff_EBP + -0x98) = 0;
  iVar6 = (iVar2 + 3U & 0xfffffffc) - iVar2;
  *(int *)(unaff_EBP + -0xa2) = iVar6 + iVar2;
  *(undefined2 *)(unaff_EBP + -0x7c) = 1;
  *(int *)(unaff_EBP + -0x94) = iVar1;
  *(undefined2 *)(unaff_EBP + -0xa4) = 0x4d42;
  *(int *)(unaff_EBP + -0x9a) = iVar1 + 0xe + *(int *)(unaff_EBP + -0x14);
  if (*(int *)(unaff_EBP + 0xc) == 0) {
LAB_005e3756:
    if (*(int *)(unaff_EBP + -0x94) != 0) {
      iVar2 = FUN_005e23a6(unaff_EBP + -0x88,*(undefined4 *)(unaff_EBP + -0x94),unaff_EBP + -0x10);
      if (iVar2 < 0) goto switchD_005e3318_caseD_1c;
    }
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      iVar2 = FUN_005e23a6(unaff_EBP + -0x4a4,*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x10);
      if (iVar2 < 0) goto switchD_005e3318_caseD_1c;
    }
    iVar2 = *(int *)(unaff_EBX + 0x30);
    uVar4 = *(int *)(unaff_EBX + 0x18) * *(int *)(unaff_EBP + -8) +
            *(int *)(unaff_EBX + 0x1c) * iVar2 + *(int *)(unaff_EBX + 4);
    uVar5 = (*(int *)(unaff_EBX + 0x10) * iVar2 - iVar2) + uVar4;
    *(uint *)(unaff_EBP + -8) = uVar4;
    if (uVar4 <= uVar5) {
      do {
        iVar2 = FUN_005e23a6(uVar5,*(undefined4 *)(unaff_EBP + -0x8c),unaff_EBP + -0x10);
        if (iVar2 < 0) goto switchD_005e3318_caseD_1c;
        if (*(uint *)(unaff_EBP + -0x8c) < *(uint *)(unaff_EBP + -0x90)) {
          iVar2 = FUN_005e23a6(unaff_EBP + -0x1c,
                               *(int *)(unaff_EBP + -0x90) - *(uint *)(unaff_EBP + -0x8c),
                               unaff_EBP + -0x10);
          if (iVar2 < 0) goto switchD_005e3318_caseD_1c;
        }
        uVar5 = uVar5 - *(int *)(unaff_EBX + 0x30);
      } while (*(uint *)(unaff_EBP + -8) <= uVar5);
    }
    if (iVar6 != 0) {
      iVar2 = FUN_005e23a6(unaff_EBP + -0x1c,iVar6,unaff_EBP + -0x10);
      if (iVar2 < 0) goto switchD_005e3318_caseD_1c;
    }
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_005e23a6(unaff_EBP + -0xa4,0xe,unaff_EBP + -0x10);
    if (-1 < iVar2) goto LAB_005e3756;
switchD_005e3318_caseD_1c:
    uVar3 = 0x80004005;
  }
  return uVar3;
}

