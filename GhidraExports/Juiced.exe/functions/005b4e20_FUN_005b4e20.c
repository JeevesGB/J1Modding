// FUN_005b4e20 at 005b4e20

void __fastcall FUN_005b4e20(int param_1)

{
  int iVar1;
  
  FUN_005b2390();
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  FUN_005b4e60();
  return;
}

