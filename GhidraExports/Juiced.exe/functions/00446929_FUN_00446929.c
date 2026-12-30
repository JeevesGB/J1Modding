// FUN_00446929 at 00446929

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00446929(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int in_stack_00000014;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  
  FUN_0040abc0();
  FUN_0042e410();
  FUN_0042e410();
  FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
  FUN_0040abc0();
  if (0.0 < _DAT_00766d44) {
    FUN_0040abc0();
    FUN_0042e410();
    FUN_0042e410();
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    FUN_0040abc0();
  }
  FUN_0040abc0();
  if (DAT_00766d40 <= 0.0) {
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_00429880(DAT_0075ee2c);
    FUN_00429e20();
    FUN_005a7f40(1);
  }
  else {
    FUN_00447590(DAT_00766d40);
    uVar3 = FUN_0048e640();
    if ((int)uVar3 != (int)((ulonglong)uVar3 >> 0x20)) {
      FUN_0040abc0();
      FUN_0042e410();
      FUN_0042e410();
      FUN_00447590(DAT_00766d40);
      FUN_0042e410();
      FUN_0040abc0();
    }
    FUN_0042e410();
    FUN_0042e410();
    FUN_0059c000(&DAT_006ee9c4,(int)ROUND(DAT_00766d40));
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_0042e410();
    uVar5 = 0;
    uVar4 = 0;
    FUN_00429e20();
    FUN_005a7f40(1);
    iVar1 = FUN_0048e640();
    uVar6 = 0x446bd3;
    fVar7 = DAT_00766d40;
    iVar2 = FUN_00447590(DAT_00766d40);
    if (iVar1 != iVar2) {
      FUN_00429e20(uVar4,uVar5);
      FUN_005a8190(uVar4,uVar5,uVar6,fVar7);
    }
  }
  if (in_stack_00000014 != 0) {
    FUN_0059ade0();
  }
  DAT_00766d40 = 0.0;
  return 1;
}

