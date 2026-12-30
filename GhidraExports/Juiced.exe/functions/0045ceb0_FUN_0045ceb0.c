// FUN_0045ceb0 at 0045ceb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045ceb0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBX;
  int iVar6;
  
  if (*(int *)(unaff_EBX + 0xc) != 0) {
    *(undefined4 *)(unaff_EBX + 0xc) = 0;
    FUN_005aeb60();
    iVar6 = *(int *)(unaff_EBX + 0x14);
    iVar1 = *(int *)(iVar6 + 0x34);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar6 + 0x58) = 0;
    }
    iVar2 = SUB_0075dc74;
    *(undefined4 *)(*(int *)(unaff_EBX + 0x14) + 0x58) = 0;
    iVar1 = *(int *)(iVar2 + 0x6c);
    iVar6 = (uint)(*(int *)(iVar1 + 4) != 6) * 2 + 4;
    if ((*(int *)(iVar1 + 0x6c) == 4) || (*(int *)(iVar1 + 0x70) == 2)) {
      iVar6 = 4;
    }
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x6c) + 0x58);
    iVar6 = iVar6 - uVar4;
    if ((int)(uint)(uVar4 < 2) <= iVar6) {
      FUN_004094b0();
      FUN_004092e5();
      return;
    }
    iVar1 = *(int *)(unaff_EBX + 0x14);
    *(undefined4 *)(unaff_EBX + 0x18) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(iVar2 + 100) + 0x6c);
    uVar4 = (*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2) - 1;
    if (iVar6 < iVar2) {
      uVar5 = iVar6 - 1;
      if (uVar4 < uVar5) {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = iVar2 - 1;
      if (uVar4 < uVar5) {
        uVar5 = 0;
      }
    }
    fVar3 = (float)(int)uVar5;
    *(uint *)(iVar1 + 0x13c) = uVar5;
    if ((int)uVar5 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(iVar1 + 0x148) = fVar3;
    if ((((*(int *)(iVar1 + 0x184) != 0) && (-1 < (int)uVar5)) &&
        ((int)uVar5 < *(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2)) &&
       (*(int *)(*(int *)(iVar1 + 0x11c) + uVar5 * 4) != 0)) {
      FUN_005b4de0();
    }
    iVar6 = *(int *)(unaff_EBX + 0x24);
    if (iVar6 != 0) {
      FUN_005b2390();
      iVar6 = *(int *)(iVar6 + 0x108);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
        *(undefined4 *)(iVar6 + 0x18) = 1;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        *(undefined4 *)(iVar6 + 0x20) = 0;
        *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
      }
      FUN_005b4e60();
    }
  }
  iVar6 = *(int *)(unaff_EBX + 0x14);
  if ((iVar6 != 0) && ((*(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) & 0xfffffffcU) != 0)) {
    if ((uint)(*(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) >> 2) <= *(uint *)(iVar6 + 0x13c))
    {
      *(undefined4 *)(iVar6 + 0x13c) = 0;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x11c) + *(int *)(iVar6 + 0x13c) * 4);
    if ((iVar6 != 0) &&
       (iVar1 = *(int *)(*(int *)(unaff_EBX + 0x14) + 0x13c), *(int *)(unaff_EBX + 0x18) != iVar1))
    {
      *(int *)(unaff_EBX + 0x18) = iVar1;
      iVar1 = SUB_0075dc74;
      *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x6c) = (int)ROUND(*(float *)(iVar6 + 0x24));
      *(int *)(*(int *)(iVar1 + 0x6c) + 0x5c) = (int)ROUND(*(float *)(iVar6 + 0x24));
    }
  }
  return;
}

