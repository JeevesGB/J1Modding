// FUN_006a86e7 at 006a86e7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a86e7(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_EDI;
  ushort auStack_28 [16];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar7 = 0;
  uVar3 = 0;
  iVar5 = 1;
  do {
    uVar3 = (*(short *)(param_2 + iVar5 * 2 + -2) + uVar3) * 2;
    auStack_28[iVar5] = uVar3;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  if (-1 < param_1) {
    do {
      uVar6 = (uint)*(ushort *)(unaff_EDI + 2 + iVar7 * 4);
      if (uVar6 != 0) {
        uVar3 = auStack_28[uVar6];
        uVar8 = (uint)uVar3;
        auStack_28[uVar6] = uVar3 + 1;
        uVar1 = 0;
        do {
          uVar2 = uVar1;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
          uVar6 = uVar6 - 1;
          uVar1 = (uVar2 | uVar4) << 1;
        } while (0 < (int)uVar6);
        *(ushort *)(unaff_EDI + iVar7 * 4) = (ushort)uVar2 | (ushort)uVar4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= param_1);
  }
  return;
}

