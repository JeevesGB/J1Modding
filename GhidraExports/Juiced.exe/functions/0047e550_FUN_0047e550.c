// FUN_0047e550 at 0047e550

void FUN_0047e550(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_005a9910("H_COL1");
  FUN_005a9910("H_COL2");
  FUN_005a9910("H_COL3");
  FUN_005a9910("H_COL4");
  iVar1 = FUN_005a9910("H_RANK");
  iVar2 = FUN_005a9910("M_COL3");
  FUN_005b2390();
  iVar1 = *(int *)(iVar1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  switch(param_1) {
  case 0:
    FUN_005b15e0();
    FUN_005b15e0();
    FUN_005b15e0();
    FUN_005b15e0();
    return;
  case 1:
    FUN_005b15a0();
    FUN_005b15a0();
    FUN_005b15a0();
    *(undefined4 *)(iVar2 + 0x158) = 1;
    FUN_005b15e0();
    return;
  case 2:
    FUN_005b15a0();
    FUN_005b15a0();
    FUN_005b15a0();
    break;
  case 3:
    FUN_005b15a0();
    FUN_005b15a0();
    FUN_005b15a0();
    *(undefined4 *)(iVar2 + 0x158) = 1;
    FUN_005b1520();
    return;
  case 4:
    FUN_005b15a0();
    FUN_005b15a0();
    FUN_005b15a0();
    break;
  default:
    goto switchD_0047e5f0_default;
  }
  *(undefined4 *)(iVar2 + 0x158) = 0;
  FUN_005b15a0();
switchD_0047e5f0_default:
  return;
}

