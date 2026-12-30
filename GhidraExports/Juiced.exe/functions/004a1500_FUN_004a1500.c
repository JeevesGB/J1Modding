// FUN_004a1500 at 004a1500

undefined4 __fastcall FUN_004a1500(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004fb960();
  iVar2 = FUN_005cbe06(&DAT_006f335c,uVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    iVar2 = FUN_005cbe06("ATTACK",uVar1);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 1;
    }
    else {
      iVar2 = FUN_005cbe06("CENTRE",uVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 2;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}

