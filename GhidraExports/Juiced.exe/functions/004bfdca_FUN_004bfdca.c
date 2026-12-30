// FUN_004bfdca at 004bfdca

undefined4 __fastcall FUN_004bfdca(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_00000014;
  int in_stack_00000024;
  int in_stack_00000034;
  
  switch(*(undefined4 *)(*(int *)(param_2 + 0x78) + 0x1c)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  default:
switchD_004bfdd9_caseD_8:
    iVar1 = FUN_005a9910(&DAT_006f3c38);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    iVar1 = FUN_005a9910("Leader");
    *(undefined4 *)(iVar1 + 0x58) = 1;
    iVar1 = FUN_005a9910("LEADER_BORDER");
    *(undefined4 *)(iVar1 + 0x58) = 1;
    goto LAB_004bfec4;
  case 9:
    if (*(int *)(*(int *)(param_2 + 0x78) + 0x68) == -1) goto switchD_004bfdd9_caseD_8;
    break;
  case 0xc:
  }
  iVar1 = FUN_005a9910(&DAT_006f3c38);
  FUN_005b2d00(iVar1);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  iVar1 = FUN_005a9910("Leader");
  FUN_005b2d00(iVar1);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  iVar1 = FUN_005a9910("LEADER_BORDER");
  *(undefined4 *)(iVar1 + 0x58) = 0;
LAB_004bfec4:
  iVar2 = FUN_005a9910("Advice");
  FUN_005b2390();
  iVar1 = *(int *)(iVar2 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(iVar2 + 0x128) = 1;
  iVar2 = FUN_005a9910("Topic");
  FUN_005b2390();
  iVar1 = *(int *)(iVar2 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(iVar2 + 0x128) = 1;
  iVar2 = FUN_005a9910(&PTR_DAT_006f3edc);
  FUN_005b2390();
  iVar1 = *(int *)(iVar2 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(iVar2 + 0x128) = 1;
  FUN_005a98c0(&DAT_006f3ed8);
  FUN_005a9870();
  if (in_stack_00000014 != 0) {
    FUN_0059ade0();
  }
  if (in_stack_00000024 != 0) {
    FUN_0059ade0();
  }
  if (in_stack_00000034 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

