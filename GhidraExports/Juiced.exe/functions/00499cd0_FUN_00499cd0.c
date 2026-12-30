// FUN_00499cd0 at 00499cd0

undefined4 __fastcall FUN_00499cd0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004fb960();
  iVar2 = FUN_005cbe06(uVar1,"prototype");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 3;
    return 1;
  }
  iVar2 = FUN_005cbe06(uVar1,"street");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 1;
  }
  iVar2 = FUN_005cbe06(uVar1,"sports");
  *(uint *)(param_1 + 0x14) = (iVar2 != 0) + 1;
  return 1;
}

