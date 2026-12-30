// FUN_0042e0f0 at 0042e0f0

undefined4 FUN_0042e0f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_005a5d80(param_1);
  iVar1 = *(int *)(SUB_0075dc74 + 0x8c);
  iVar2 = FUN_005a9910("Title2");
  if (*(int *)(iVar1 + 0x53cc) != 0) {
    FUN_005b2390();
    iVar3 = *(int *)(iVar2 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
  }
  if (*(int *)(iVar1 + 0x53d0) != 0) {
    FUN_005b2390();
    iVar3 = *(int *)(iVar2 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
  }
  if (*(int *)(iVar1 + 0x53c8) != 0) {
    FUN_005b2390();
    iVar3 = *(int *)(iVar2 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
  }
  if (*(int *)(iVar1 + 0x53d4) != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  iVar2 = FUN_005a9910("Comment");
  *(undefined4 *)(iVar2 + 0x128) = 1;
  iVar3 = *(int *)(iVar1 + 0x5120) * 5 + *(int *)(iVar1 + 0x511c);
  if ((*(int *)(iVar1 + 4 + iVar3 * 0xd4) == 0) && (*(int *)(iVar1 + iVar3 * 0xd4 + 8) == 0)) {
    if (*(int *)(iVar1 + 0x53cc) != 0) {
      FUN_005b15a0();
    }
    if (*(int *)(iVar1 + 0x53d0) != 0) {
      FUN_005b15a0();
    }
    if (*(int *)(iVar1 + 0x53c8) != 0) {
      FUN_005b15a0();
    }
    if (*(int *)(iVar1 + 0x53d4) != 0) {
      FUN_005b15a0();
      return 1;
    }
  }
  else if (*(undefined2 **)(iVar2 + 0x10c) != *(undefined2 **)(iVar2 + 0x110)) {
    **(undefined2 **)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
  }
  return 1;
}

