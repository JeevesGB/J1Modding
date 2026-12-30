// FUN_005adbb0 at 005adbb0

undefined4 __fastcall FUN_005adbb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = FUN_004fb960();
  iVar3 = FUN_005cbe06("HORIZONTAL",uVar2);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar1 + 0xe4) = 0;
  }
  else {
    iVar3 = FUN_005cbe06("VERTICAL",uVar2);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar1 + 0xe4) = 1;
      return 1;
    }
  }
  return 1;
}

