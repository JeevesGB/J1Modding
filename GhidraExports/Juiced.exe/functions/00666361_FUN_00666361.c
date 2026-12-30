// FUN_00666361 at 00666361

undefined4 __fastcall FUN_00666361(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
      if (*(int *)(iVar1 + 0x38) != -1) {
        iVar2 = *(int *)(iVar1 + 0x38) * 4;
        *(undefined4 *)(iVar1 + 0xc) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2) + 0xc);
        *(undefined4 *)(iVar1 + 0x10) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2) + 0x10);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  return 0;
}

