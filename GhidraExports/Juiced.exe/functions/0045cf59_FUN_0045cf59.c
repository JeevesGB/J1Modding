// FUN_0045cf59 at 0045cf59

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045cf59(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int in_stack_00000018;
  undefined2 *in_stack_0000001c;
  undefined2 *in_stack_00000020;
  
  FUN_0059c000();
  if (in_stack_0000001c != in_stack_00000020) {
    *in_stack_0000001c = 0;
    in_stack_00000020 = in_stack_0000001c;
  }
  FUN_0040abc0();
  FUN_0042e410();
  FUN_005aeea0(*(undefined4 *)(unaff_EBX + 0x14),&stack0x0000001c,(float)in_stack_00000018,0);
  if (in_stack_0000001c != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  iVar2 = SUB_0075dc74;
  if (unaff_EDI <= unaff_EBP) {
    FUN_004094b0();
    FUN_004092e5();
    return;
  }
  iVar1 = *(int *)(unaff_EBX + 0x14);
  *(undefined4 *)(unaff_EBX + 0x18) = 0xffffffff;
  iVar2 = *(int *)(*(int *)(iVar2 + 100) + 0x6c);
  uVar4 = (*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2) - 1;
  if (unaff_EBP < iVar2) {
    uVar5 = unaff_EBP - 1;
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
  iVar2 = *(int *)(unaff_EBX + 0x24);
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    FUN_005b4e60();
  }
  iVar2 = *(int *)(unaff_EBX + 0x14);
  if ((iVar2 != 0) && ((*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) & 0xfffffffcU) != 0)) {
    if ((uint)(*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2) <= *(uint *)(iVar2 + 0x13c))
    {
      *(undefined4 *)(iVar2 + 0x13c) = 0;
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x11c) + *(int *)(iVar2 + 0x13c) * 4);
    if ((iVar2 != 0) &&
       (iVar1 = *(int *)(*(int *)(unaff_EBX + 0x14) + 0x13c), *(int *)(unaff_EBX + 0x18) != iVar1))
    {
      *(int *)(unaff_EBX + 0x18) = iVar1;
      iVar1 = SUB_0075dc74;
      *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x6c) = (int)ROUND(*(float *)(iVar2 + 0x24));
      *(int *)(*(int *)(iVar1 + 0x6c) + 0x5c) = (int)ROUND(*(float *)(iVar2 + 0x24));
    }
  }
  return;
}

