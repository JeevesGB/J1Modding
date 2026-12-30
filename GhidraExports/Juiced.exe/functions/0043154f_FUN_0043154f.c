// FUN_0043154f at 0043154f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043154f(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int in_stack_00000028;
  undefined4 in_stack_000000a4;
  
  *(undefined4 *)(unaff_EBP + 0xd0) = 9;
  FUN_005af740();
  FUN_005af740();
  FUN_005af510(0);
  *(undefined4 *)(*(int *)(unaff_EBP + 0x5c) + 0x58) = 0;
  iVar2 = *(int *)(unaff_EBP + 0x5c);
  iVar1 = *(int *)(iVar2 + 0x34);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
  }
  FUN_005a9aa0(in_stack_000000a4,"ARROW",1);
  if (*(int *)(unaff_EBP + 0x20) == 0) {
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    iVar2 = FUN_005c9ea0();
  }
  else {
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    iVar2 = (int)ROUND(*(float *)(*(int *)(unaff_EBP + 0xdc) + 0x1c)) / 2;
  }
  *(int *)(unaff_EBP + 0x68) = iVar2;
  *(int *)(unaff_EBP + 100) = iVar2;
  FUN_0040abc0();
  iVar2 = *(int *)(unaff_EBP + 0x60);
  FUN_005b2390();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  if (in_stack_00000028 != 0) {
    FUN_0059ade0();
  }
  return;
}

