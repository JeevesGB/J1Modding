// FUN_00445840 at 00445840

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00445840(void)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float unaff_EBX;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fStack_24;
  int local_20;
  int iStack_1c;
  
  iVar4 = *(int *)(DAT_0075dcdc + 0x8c);
  uVar2 = FUN_005a9910("Condition1");
  local_20 = *(int *)(iVar4 + 0x7c);
  FUN_005b2d00(uVar2);
  iVar3 = FUN_005a9910("CostText1");
  if (fStack_24 == 0.0) {
    FUN_005b2390();
    iStack_1c = iVar4;
  }
  else {
    fVar5 = (float10)FUN_00446140();
    unaff_EBX = (float)CONCAT22(in_FPUControlWord,SUB42(unaff_EBX,0));
    local_20 = (int)ROUND(fVar5);
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    FUN_0049a580();
  }
  iVar4 = *(int *)(iVar3 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  uVar2 = FUN_005a9910("Condition2");
  FUN_005b2d00(uVar2);
  iVar4 = FUN_005a9910("CostText2");
  if (unaff_EBX == 0.0) {
    FUN_005b2390();
    local_20 = iStack_1c;
  }
  else {
    FUN_004460b0();
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    FUN_0049a580();
  }
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  iVar4 = FUN_005a9910("Condition3");
  fVar1 = *(float *)(local_20 + 0x84);
  if (*(char *)(local_20 + 0x10) == -1) {
    *(undefined4 *)(iVar4 + 0x58) = 1;
  }
  else {
    *(undefined4 *)(iVar4 + 0x58) = 0;
    FUN_005b2d00(iVar4);
  }
  iVar4 = FUN_005a9910("CostText3");
  if ((fVar1 * 0.06666667 == 1.0) || (*(char *)(local_20 + 0x10) == -1)) {
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
  }
  else {
    FUN_00446020();
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    FUN_005b1560();
  }
  FUN_00445770();
  return;
}

