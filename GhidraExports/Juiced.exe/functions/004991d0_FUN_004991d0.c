// FUN_004991d0 at 004991d0

undefined4 __fastcall FUN_004991d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004fb960();
  iVar2 = FUN_005cbe06(&DAT_006f319c,uVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 0;
    return 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 1;
  return 1;
}

